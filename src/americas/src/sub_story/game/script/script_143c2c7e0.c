#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2c7e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"

int32_t sub_143c2c7e0(struct s_143c2c7e0_0 *a1)
{
    uint64_t v1, v2, v3, v6, v8;
    struct s_143c2c7e0_32 *v4, *v5;
    uint32_t v7;
    bool v9;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = sub_140350170(local_18);
    if (v3 == 0) {
        return 0;
    }
    sub_141a9b770(local_18, &g_14ab4e8d0, 1);
    v4 = *(ptr_u *)&g_14ab4e8f8;
    if (v4 != NULL) {
        v5 = NULL;
        do {
            v6 = v4->f0x20_64;
            if (v6 < v3 || (v6 <= v3 && (int32_t)v4->f0x28_32 <= -2)) {
                v4 = (struct s_143c2c7e0_32 *)(v4->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v5 = v4;
                v4 = (struct s_143c2c7e0_32 *)v4->f0x10_64;
            }
        } while (v4 != NULL);
        if (v5 == NULL) {
            v7 = 0;
        } else {
            v8 = v5->f0x20_64;
            v9 = v8 < v3;
            if (v8 > v3) {
                v7 = 0;
            } else {
                v7 = (v3 & 0xffffffffffffff00) | (((int32_t)v5->f0x28_32 < 0) | v9);
            }
        }
    } else {
        v7 = 0;
    }
    if (*(uint8_t *)&local_18[8] != 1) {
        return v7;
    }
    sub_1402c59f0(*(uint64_u *)local_18);
    return v7;
}
