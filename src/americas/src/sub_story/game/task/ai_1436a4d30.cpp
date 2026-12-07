#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a4d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/physics/physics_141248340.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/system/system_14246cd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9c0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286ec80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286f430.h"
#include "americas/src/sub_story/game/peds/peds_14286f490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286f560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286f950.h"
#include "americas/src/sub_story/game/peds/peds_142d33a60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void class_1464ce790::vf63(struct s_1400016d0_33 *a2)
{
    struct s_1436a4d30_32 *v1;
    uint16_t v2;
    struct s_1436a4d30_33 *v3, *v6;
    uint32_t v4;
    uint64_t v5, v8;
    int64_t v7;
    struct s_1436a4d30_34 *v9;
    uint32_t local_42c;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = (struct s_1436a4d30_32 *)sub_141248340(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint16_u *)&g_148efe8f0;
    if (v2 != 0) {
        v3 = ((struct s_1436a4d30_33 *)(*(ptr_u *)&g_148efe8e8));
        v4 = this->f0x980_32;
        v5 = v2;
        v6 = v3;
        v7 = v2;
        do {
            v5 = v5 >> 1;
            v8 = v5 * 464;
            if (*(uint32_u *)(((char *)((void *)v6)) + v8) < v4) {
                v5 = ~v5 + v7;
                v6 = ((struct s_1436a4d30_33 *)(((char *)((void *)v6)) + 464 + v8));
            }
            v7 = v5;
        } while (v7 > 0);
        if ((uint64_t)v6 != (uint64_t)v3 + (uint64_t)v2 * 464 && v6->f0x0_32 == v4) {
            sub_14286f950(((struct s_14007ad60_0 *)(((char *)((void *)v6)) + 16)));
            if (v6->f0x1b6_8 == 1) {
                sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
                *(uint32_u *)&local_428[144] = 0x95936690;
                sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), ((struct s_1401013c0_1 *)(((char *)((void *)v6)) + 80)));
                sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 73, 750, ((uint64_t)(local_428)), 1, 1);
                local_42c = 0xffffffff;
                sub_1452a2530(a2, &local_42c, ((struct s_1401013c0_1 *)(local_288)), 1);
                sub_1452a2430(local_100);
                sub_1452a2430(local_2a0);
            }
        }
    }
    if (*(uint8_t *)&g_148efeccc == 1) {
        sub_14286f430(*(uint32_u *)&g_148efecd0);
    }
    sub_14286f490(((struct s_140001440_32 *)(v1->f0x108_64)), this->f0x980_32);
    v9 = ((struct s_140060340_1 *)(*(ptr_u *)&g_14aac19e0));
    if (v9 != NULL) {
        sub_14246cd60(v9->f0x38_32);
    }
    sub_14286f560(v1, this->f0x980_32);
    sub_142809810(((struct class_1462f9210 *)(v1)));
    return;
}

int32_t class_1464ce790__vf77(uint64_t a1, void *a2)
{
    return sub_140d0cb10(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 0, 0);
}

int32_t class_1464ce790::vf78(void *a2)
{
    struct s_14286ee00_0 *v1;
    uint16_t v2;
    void *v3, *v6, *v9;
    uint32_t v4, v10;
    uint64_t v5, v8;
    int64_t v7;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1452e2c90(((struct s_140100bd0_0 *)(this->f0x1e0_64))) == 0) {
        sub_140d0cb10(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 0, 0);
        v1 = (struct s_14286ee00_0 *)sub_142d33c50(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
        if (v1 == NULL) {
            return 2;
        }
        v2 = *(uint16_u *)&g_148efe8f0;
        if (v2 == 0) {
            return 2;
        }
        v3 = *(ptr_u *)&g_148efe8e8;
        v4 = this->f0x980_32;
        v5 = v2;
        v6 = v3;
        v7 = v2;
        do {
            v5 = v5 >> 1;
            v8 = v5 * 464;
            if (*(uint32_u *)(((char *)(v6)) + v8) < v4) {
                v5 = ~v5 + v7;
                v6 = ((char *)(v6)) + 464 + v8;
            }
            v7 = v5;
        } while (v7 > 0);
        if ((uint64_t)v6 == (uint64_t)v3 + (uint64_t)v2 * 464 || *(uint32_u *)v6 != v4) {
            return 2;
        }
        local_3c = 0;
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v6)) + 80)), &local_38);
        if (*(uint8_t *)&g_148efecb2 == 1) {
            v9 = ((char *)(v6)) + 16;
            if ((uint8_t)sub_14286ee00(v1, v9, &local_3c) != 0) {
                local_28 = local_38;
                if ((uint8_t)sub_14286f0b0(v1, &local_28, ((struct s_14011d5f0_32 *)(v9))) != 0) {
                    return 1;
                }
            }
        }
        v10 = 2;
    } else {
        v10 = (uint32_t)(this->f0x70_32 != 7) + 1;
    }
    return v10;
}
