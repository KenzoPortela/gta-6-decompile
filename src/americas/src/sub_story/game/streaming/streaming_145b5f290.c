#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5f290.h"
#include "americas/src/sub_story/game/streaming/streaming_14528fa50.h"

uint64_t sub_145b5f290(void *a1)
{
    uint64_t rdi;
    uint64_t v1, v3;
    uint32_t v2;

    v1 = _stricmp(a1, "scarlett");
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 == 0) {
        return v2;
    }
    if ((uint32_t)_stricmp(a1, "xbsx") == 0) {
        return v2;
    }
    if ((uint32_t)_stricmp(a1, "console") == 0) {
        return v2;
    }
    if (__builtin_expect(!!((uint32_t)_stricmp(a1, "tool") == 0), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!((uint32_t)_stricmp(a1, "64bit") == 0), 0)) {
            return sub_14528fa50(122);
        }
        if (__builtin_expect(!!((uint32_t)_stricmp(a1, "32bit") == 0), 0)) {
            v3 = sub_14528fa50(122);
            v2 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        } else {
            v2 = (rdi & 0xffffffffffffff00) | (uint8_t)((uint8_t)sub_145b5f350(a1) == 122);
        }
    }
    return v2;
}

int32_t sub_145b5f350(void *a1)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 122;
    if (a1 == NULL) {
        return v1;
    }
    if ((uint32_t)_stricmp(a1, "scarlett") != 0) {
        if ((uint32_t)_stricmp(a1, "xbs") != 0) {
            if ((uint32_t)_stricmp(a1, "xbsx") != 0) {
                v1 = (uint64_t)((uint32_t)_stricmp(a1, "Gaming.Xbox.Scarlett.x64") == 0) * 5 + 117;
            }
        }
    }
    return v1;
}
