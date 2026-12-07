#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/audio/audio_1417acb90.h"

void *sub_14520aef0(uint32_t a1)
{
    int32_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    uint32_t v5, v7;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14aa282ec;
    if (v1 < 1) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14aa282f8;
    v3 = (uint32_t)(v1 - 1);
    v4 = 0;
    do {
        v5 = (uint32_t)(v3 + v4) >> 1;
        v6 = v2 + ((uint64_t)v5 << 4);
        v7 = *(uint32_u *)(v6 + 8);
        if (__builtin_expect(!!(v7 < a1), 0)) {
            v4 = v5 + 1;
        } else {
            if (__builtin_expect(!!(v7 <= a1), 1)) {
                return *(ptr_u *)v6;
            }
            v3 = v5 - 1;
        }
    } while ((int32_t)v4 <= (int32_t)v3);
    return NULL;
}
