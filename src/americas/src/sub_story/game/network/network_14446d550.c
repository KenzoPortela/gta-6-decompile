#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14446d550.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"

int8_t sub_14446d550(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7;
    void *v3, *v5;
    uint32_t local_c;

    if (a1 == 0) {
        return 0;
    }
    sub_140311360(&local_c, a1);
    v1 = local_c;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v2 == -1) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14ab3ce78;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return 0;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (__builtin_expect(!!(v7 != -1), 0)) {
        if ((~v7 & 0x3fffff) != 0) {
            return 1;
        }
    }
    return 0;
}
