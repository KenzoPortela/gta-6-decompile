#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142b45f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_1412e0310.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142b45f10(struct s_142b45f10_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10, v12, v16, v18, v19, v20;
    struct s_142b45f10_33 *v2;
    void *v5, *v7, *v11, *v13, *v21;
    struct s_142b45f10_34 *v8;
    uint64_t v14, v15, v22;
    struct s_142b45f10_38 *v17;
    uint8_t local_88[96];

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = a1->f0x4_32;
                    v7 = v5 + v3 * v2->f0x8_32;
                    if (v6 != 0x1ffff) {
                        v8 = *(ptr_u *)&g_14abb6918;
                        v9 = v6 & 0x1ffff;
                        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                        if ((~v10 & v8->f0x30_32) == 0) {
                            if ((v10 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                                v11 = (void *)v8->f0x0_64;
                                if (v11 != NULL) {
                                    v12 = *(uint32_u *)(v7 + 156);
                                    v13 = v11 + v9 * v8->f0x8_32;
                                    if (sub_144de6230(v12) == (uint64_t)v13) {
                                        if (a1->f0xc_32 != 0) {
                                            *(v256_u *)local_88 = v256(0, 0, 0, 0);
                                            *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
                                            *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
                                            *(uint64_u *)&local_88[16] = 0;
                                            *(uint64_u *)&local_88[24] = 0x3f80000000000000;
                                            *(uint64_u *)&local_88[48] = 0;
                                            *(uint64_u *)&local_88[56] = 0x3f80000000000000;
                                            *(uint32_u *)&local_88[80] = 0xffffffff;
                                            *(uint8_t *)&local_88[84] = 1;
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                            v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                                            v15 = *(uint64_u *)v14;
                                            if (v15 == 0) {
                                                *(uint32_u *)&local_88[88] = 0;
                                            }
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                                v15 = *(uint64_u *)v14;
                                            }
                                            if (v15 == 0) {
                                                *(uint32_u *)&local_88[92] = 0;
                                            }
                                            sub_1419fefb0(v7, v13, a1->f0xc_32, a1->f0x10_32, local_88);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    sub_1412e05c0(v7, 0);
                }
            }
        }
    }
    v16 = a1->f0x8_32;
    if (v16 == 0x1ffff) {
        return (uint64_t)a1;
    }
    v17 = *(ptr_u *)&g_14ab56668;
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((v16 ^ v19) > 0x1ffff || (v20 = v17->f0x30_32, (v19 & v20) != v20)) {
        a1 = (struct s_142b45f10_0 *)(uint64_t)v18;
    } else {
        v21 = (void *)v17->f0x0_64;
        if (v21 == NULL) {
            a1 = (struct s_142b45f10_0 *)(uint64_t)v18;
        } else {
            a1 = (struct s_142b45f10_0 *)(uint64_t)(v18 * v17->f0x8_32);
            v22 = (uint64_t)v21 + (uint64_t)a1 + 560;
            *(uint64_u *)v22 = *(uint64_u *)v22 & 0xfffffffdffffffff;
        }
    }
    return (uint64_t)a1;
}
