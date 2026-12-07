#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/scene/scene_144eda060.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14010fb80(uint64_t a1, struct s_14010fb80_1 *a2)
{
    uint64_t v1, v5, v20;
    void *v2, *v9, *v11, *v22;
    uint32_t v3, v4, v7, v8, v12, v18, v19, v21;
    struct s_14010fb80_35 *v6;
    struct s_14010fb80_33 *v10, *v13, *v14;
    struct s_14010fb80_34 *v15;
    struct s_145224ba0_1 *v16;
    uint8_t v17;
    uint128_t local_48;

    if ((a2->f0x195_8 & 2) == 0) {
        v1 = a1 & 0xfffffffffffffff0;
        if (v1 == 0) {
            return;
        }
        v2 = (void *)(v1 + 156);
        v3 = *(uint32_u *)v2;
        if ((uint8_t)sub_144eda060(v3) == 0) {
            return;
        }
        v4 = a2->f0x28_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) == v8) {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 != NULL) {
                            v10 = (struct s_14010fb80_33 *)a2->f0x188_64;
                            v11 = v9 + (uint32_t)v5 * v6->f0x8_32;
                            if (v10 == NULL) {
                                v10 = (struct s_14010fb80_33 *)sub_141551060();
                                if (v10 != NULL) {
                                    v10->f0x0_64 = 0xffffffffffffffff;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                        v10->f0x8_32 = 0;
                                    }
                                    v10->f0xc_64 = 0x1ffff0001ffff;
                                    v10->f0x14_32 = 0x1ffff;
                                    v10->f0x18_8 = v10->f0x18_8 & 0xfc;
                                }
                                a2->f0x188_64 = (uint64_t)v10;
                                v12 = *(uint32_u *)v2;
                            } else {
                                v12 = v3;
                            }
                            sub_14048b180(v10, v11, v12, 12);
                            v13 = (struct s_14010fb80_33 *)a2->f0x188_64;
                            if (v13 == NULL) {
                                v13 = (struct s_14010fb80_33 *)sub_141551060();
                                if (v13 != NULL) {
                                    v13->f0x0_64 = 0xffffffffffffffff;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                        v13->f0x8_32 = 0;
                                    }
                                    v13->f0xc_64 = 0x1ffff0001ffff;
                                    v13->f0x14_32 = 0x1ffff;
                                    v13->f0x18_8 = v13->f0x18_8 & 0xfc;
                                }
                                a2->f0x188_64 = (uint64_t)v13;
                            }
                            sub_14062ea80(v13, 6);
                            a2->f0x195_8 = a2->f0x195_8 | 2;
                        }
                    }
                }
            }
        }
    }
    v14 = (struct s_14010fb80_33 *)a2->f0x188_64;
    if (v14 == NULL) {
        sub_145118560(a2); return;
    }
    if ((v14->f0x18_8 & 1) != 0) {
        return;
    }
    v15 = (struct s_14010fb80_34 *)sub_144ed0b20(v14->f0xc_32);
    if (v15 == NULL) {
        sub_145118560(a2); return;
    }
    v16 = (struct s_145224ba0_1 *)VCALL(v15, 2)(v15);
    if (v16 == NULL) {
        sub_145118560(a2); return;
    }
    v17 = v15->f0x204_8;
    if (v17 == 2) {
        return;
    }
    v18 = v15->f0x54_32;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v20 = sub_144fd53c0();
        v21 = (uint32_t)sub_144dc06d0(v18, (uint32_t)v20);
        v19 = v21 < 0x240c8400 ? v21 : 0;
    }
    if (v17 == 1) {
        sub_145224ba0(a2, v16, 0); return;
    }
    if (v19 <= a2->f0x1d4_32) {
        v22 = (void *)v15 + 16;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v22)) & 7) == 0) {
            return;
        }
        local_48 = *(uint128_t *)v22;
        sub_145338810(a2, &local_48);
        return;
    }
    sub_145118560(a2); return;
}
