#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2c710.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"

uint64_t sub_143c2c710(struct s_143c2c710_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v9;
    struct s_143c2c710_32 *v5, *v6, *v8;
    uint8_t v10;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = sub_140350170(local_18);
    if (v4 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    sub_141a9b770(local_18, &g_14ab4e8d0, 1);
    v5 = *(ptr_u *)&g_14ab4e8f8;
    if (v5 != NULL) {
        v6 = NULL;
        do {
            v7 = v5->f0x20_64;
            if (v7 < v4 || (v7 <= v4 && (int32_t)v5->f0x28_32 <= -2)) {
                v5 = (struct s_143c2c710_32 *)(v5->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v6 = v5;
                v5 = (struct s_143c2c710_32 *)v5->f0x10_64;
            }
        } while (v5 != NULL);
        if (v6 == NULL) {
            v8 = NULL;
        } else {
            v9 = v6->f0x20_64;
            if (v4 < v9) {
                v8 = NULL;
            } else {
                v8 = (struct s_143c2c710_32 *)(v4 > v9 ? (uint64_t)v6 : ((int32_t)v6->f0x28_32 < 0 ? (uint64_t)v6 : 0));
            }
        }
    } else {
        v4 = __clobbered_rcx;
        v8 = NULL;
    }
    if (*(uint8_t *)&local_18[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_18);
        v4 = __clobbered_rcx;
    }
    if (v8 != NULL) {
        v10 = v8->f0x2e9_8;
        v3 = ((uint64_t)(uint32_t)((v4 & 0xffffffffffffff00) | v10) & 0xffffffffffffff00) | (((v10 & 0x40) >> 6) | v10);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
