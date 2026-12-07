#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aeef0.h"

int32_t sub_1455aeef0(uint32_t a1, void *a2, int32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4;
    bool v6;
    int32_t v7, v8;

    if (a3 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    v2 = (uint32_t)(a3 - 1);
    for (;;) {
        v3 = (uint32_t)(v1 + v2) >> 1;
        v4 = a2 + ((uint64_t)v3 << 3);
        v5 = *(uint32_u *)v4;
        if (v5 == a1) break;
        v6 = v5 < a1;
        v7 = v6 ? (uint32_t)v2 : v3 - 1;
        v8 = v6 ? v3 + 1 : (uint32_t)v1;
        if (v8 > v7) {
            return 0xffffffff;
        }
        v1 = (uint32_t)v8;
        v2 = (uint32_t)v7;
    }
    return *(uint32_u *)(v4 + 4);
}
