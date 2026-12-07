#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213f4d0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int32_t sub_14213f4d0(struct class_1466d89c0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v2;
    uint32_t v3, v4;
    struct s_14213f4d0_33 *v5;
    struct s_14213f4d0_34 *v6;
    struct s_14213f4d0_35 *v7;
    uint8_t local_b8[92];

    v1 = a1->f0x10_64 + 156;
    v2 = sub_1401ef030(*(uint32_u *)v1, 0, 0);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    if (a1->f0xd8_f32 > 2.0f) {
        return v3;
    }
    v4 = *(uint32_u *)v1;
    v5 = (struct s_14213f4d0_33 *)sub_144dd79f0(v4);
    if (v5 != NULL) {
        v6 = (struct s_14213f4d0_34 *)v5->f0x11e8_64;
        if (v6 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
            if ((uint8_t)sub_145156580(v6->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v6->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0) {
                return v3;
            }
        }
        if ((uint8_t)sub_140fe2040(v5, 6) == 0) {
            if ((uint8_t)sub_140fe2040(v5, 2) == 0) {
                return v3;
            }
        }
        if ((uint32_t)sub_144dc06c0(v5->f0x1624_32) < 100) {
            return v3;
        }
    }
    v7 = (struct s_14213f4d0_35 *)sub_144da10f0(v4);
    if (v7 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v7->f0x660_64)), 256) != 0) {
            return v3;
        }
    }
    return 0;
}
