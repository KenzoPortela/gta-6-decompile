#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1421264b0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1421264b0(struct s_1421264b0_0 *a1, struct s_1400746e0_0 *a2)
{
    uint64_t v1;
    struct s_1421264b0_32 *v2;
    uint8_t local_38[8];
    uint8_t local_30[8];

    v1 = sub_14014b540(a2, 0xf612b4ca);
    v2 = (struct s_1421264b0_32 *)a1->f0x48_64;
    if ((uint8_t)v1 == 0) {
        if (v2 == NULL) {
            a1->f0x48_64 = 0;
            return;
        }
    } else {
        if (v2 == NULL) {
            v2 = (struct s_1421264b0_32 *)sub_144f97130(80);
            if (v2 != NULL) {
                *(v256_u *)&v2->f0x30_32 = v256(0, 0, 0, 0);
                *(v256_u *)&v2->f0x20_32 = v256(0, 0, 0, 0);
                *(v256_u *)v2 = v256(0, 0, 0, 0);
            }
            a1->f0x48_64 = (uint64_t)v2;
        }
        sub_14006e840(a2, local_30, 0xfb61fbb5);
        sub_14006e840(a2, local_38, 0xf612b4ca);
        if (*(uint8_t *)local_30 == 1 && (*(uint8_t *)local_38 & 1) != 0) {
            v2->f0x4_32 = *(uint32_u *)&local_30[4];
            v2->f0x2c_32 = *(uint32_u *)&local_38[4];
            sub_14006e840(a2, local_30, 0x3363e579);
            sub_14006e840(a2, local_38, 0x7de9a111);
            if (*(uint8_t *)local_30 == 1 && (*(uint8_t *)local_38 & 1) != 0) {
                v2->f0x8_32 = *(uint32_u *)&local_30[4];
                v2->f0x30_32 = *(uint32_u *)&local_38[4];
                sub_14006e840(a2, local_30, 0x52ea8fa);
                sub_14006e840(a2, local_38, 0xe811c15);
                if (*(uint8_t *)local_30 == 1 && (*(uint8_t *)local_38 & 1) != 0) {
                    v2->f0xc_32 = *(uint32_u *)&local_30[4];
                    v2->f0x34_32 = *(uint32_u *)&local_38[4];
                    sub_14006e840(a2, local_30, 0xa49bbd43);
                    sub_14006e840(a2, local_38, 0x8ae5e210);
                    if (*(uint8_t *)local_30 == 1 && (*(uint8_t *)local_38 & 1) != 0) {
                        v2->f0x10_32 = *(uint32_u *)&local_30[4];
                        v2->f0x38_32 = *(uint32_u *)&local_38[4];
                        v2->f0x0_32 = (uint32_t)sub_144da5a50(a2, v2->f0x4_32);
                        v2->f0x28_32 = 0xffffffff;
                        sub_14006e840(a2, local_30, 0xb13045dc);
                        sub_14006e840(a2, local_38, 0x998ce12d);
                        if (*(uint8_t *)local_30 == 1 && (*(uint8_t *)local_38 & 1) != 0) {
                            v2->f0x18_32 = *(uint32_u *)&local_30[4];
                            v2->f0x40_32 = *(uint32_u *)&local_38[4];
                            sub_14006e840(a2, local_30, 0x295d8f8);
                            sub_14006e840(a2, local_38, 0x9dd9e49a);
                            if (*(uint8_t *)local_30 == 1 && (*(uint8_t *)local_38 & 1) != 0) {
                                v2->f0x1c_32 = *(uint32_u *)&local_30[4];
                                v2->f0x44_32 = *(uint32_u *)&local_38[4];
                                sub_14006e840(a2, local_30, 0xb409b89d);
                                sub_14006e840(a2, local_38, 0x3c766f14);
                                if (*(uint8_t *)local_30 == 1 && (*(uint8_t *)local_38 & 1) != 0) {
                                    v2->f0x20_32 = *(uint32_u *)&local_30[4];
                                    v2->f0x48_32 = *(uint32_u *)&local_38[4];
                                    sub_14006e840(a2, local_30, 0xb35aba83);
                                    sub_14006e840(a2, local_38, 0x6b140709);
                                    if (*(uint8_t *)local_30 == 1 && (*(uint8_t *)local_38 & 1) != 0) {
                                        v2->f0x24_32 = *(uint32_u *)&local_30[4];
                                        v2->f0x4c_32 = *(uint32_u *)&local_38[4];
                                        v2->f0x14_32 = (uint32_t)sub_144da5a50(a2, v2->f0x18_32);
                                        v2->f0x3c_32 = 0xffffffff;
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v2 = (struct s_1421264b0_32 *)a1->f0x48_64;
        if (v2 == NULL) {
            a1->f0x48_64 = 0;
            return;
        }
    }
    sub_144d9c130(v2);
    a1->f0x48_64 = 0;
    return;
}
