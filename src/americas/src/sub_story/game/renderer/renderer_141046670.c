#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141046670.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"

void sub_141046670(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141046670_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v7;
    void *v6, *v8;
    int32_t v10;

    v1 = (struct s_141046670_32 *)sub_1452b66e0(a3);
    if (v1 == NULL) {
        v2 = 0x7fff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1->f0x4_32;
    if (v3 == 0) {
        v2 = 0x7fff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = v1->f0x8_64;
    if (__builtin_expect(!!((~a2 & 0x7fff) == 0), 0)) {
        v2 = *(uint32_u *)v4;
        *(uint32_u *)a1 = v2;
        return;
    }
    v5 = (uint64_t)v3 << 2;
    v6 = (void *)(v4 + v5);
    v7 = 0;
    for (;;) {
        v8 = (void *)(v4 + v7);
        v9 = *(uint32_u *)v8;
        if (v9 == a2) break;
        v7 = v7 + 4;
        if (v5 == v7) {
            v8 = v6;
            break;
        }
    }
    v10 = v9 == a2 ? (uint32_t)(((uint64_t)v8 - v4) >> 2) : 0xffffffff;
    if (__builtin_expect(!!((uint32_t)v10 == v3 - 1), 1)) {
        v2 = 0x7fff;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (__builtin_expect(!!(v10 > -1), 0)) {
        v4 = v4 + ((uint64_t)(uint32_t)v10 << 2) + 4;
    }
    v2 = *(uint32_u *)v4;
    *(uint32_u *)a1 = v2;
    return;
}
