#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142564920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/audio/audio_1411d4910.h"
#include "americas/src/sub_story/game/scene/scene_141345990.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/network/network_14190f1b0.h"
#include "americas/src/sub_story/game/task/ai_1419f1d30.h"
#include "americas/src/sub_story/game/streaming/streaming_141a86040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432edc20.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142564920(struct s_142564920_0 *a1, uint32_t a2, uint32_t a3, struct s_142564920_3 *a4)
{
    uint32_t v1, v5, v6, v10, v15, v16, v18, v21, v22, v26, v27, v28, v30, v32;
    uint64_t v2, v23, v25;
    struct s_142564920_33 *v3;
    struct s_142564920_34 *v4;
    struct s_142564920_43 *v7;
    struct s_142564920_35 *v8;
    int32_t v9;
    void *v11, *v17;
    struct s_141345990_2 *v12, *v13;
    struct s_142564920_36 *v14;
    struct s_1419f1d30_0 *v19;
    struct s_142564920_40 *v20;
    struct s_142564920_42 *v24;
    uint8_t v29;
    struct s_142564920_51 *v31;
    struct s_142564920_52 *v33;
    uint32_t local_dc;
    uint8_t local_d8[44];
    uint8_t local_a8[44];
    uint8_t local_70[48];

    v1 = a4->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_142564920_34 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    v7 = (struct s_142564920_43 *)sub_14190f1b0(a2);
    if ((uint8_t)(uint64_t)v7 == 0) {
        return (uint64_t)v7;
    }
    if (v4 != NULL) {
        if (v4->f0x30_8 == 4) {
            v8 = (struct s_142564920_35 *)sub_140ae0d70(a1, v4, 0);
            v9 = v8->f0x20_32;
            if (v9 != -1) {
                if (a2 == 4) {
                    v10 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)) + 156);
                    v11 = (void *)sub_1451cada0(v10);
                    if (v11 != NULL) {
                        v12 = (struct s_141345990_2 *)v8->f0x8_64;
                        sub_141a86040(a1, v12 != NULL ? (uint64_t)v12 : (uint64_t)&g_14ab6c9c8, v11, 0);
                    }
                } else if (a2 == 0) {
                    v13 = (struct s_141345990_2 *)v8->f0x8_64;
                    v14 = (struct s_142564920_36 *)sub_141345990(a1->f0x124_32, a1->f0x128_64, v13 != NULL ? (uint64_t)v13 : (uint64_t)&g_14ab6c9c8);
                    v15 = v14->f0x30_32;
                    if (v15 != a3) {
                        v14->f0x2c_32 = v15;
                        v14->f0x38_64 = v8->f0x18_64;
                        v14->f0x30_32 = v8->f0x10_32;
                    }
                    *(ptr_u *)((void *)a1 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v9 << 2)) * 40 + 48) = v14;
                    v16 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)) + 156);
                    v17 = (void *)sub_1451cada0(v16);
                    if (v17 != NULL) {
                        sub_1411d4910(v17, (uint32_t)v9, v14);
                        v18 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)) + 156);
                        v19 = (struct s_1419f1d30_0 *)sub_1450e1520(v18);
                        if (v19 != NULL) {
                            v20 = (struct s_142564920_40 *)v8->f0x0_64;
                            if (v20 != NULL) {
                                sub_1419f1d30(v19, v20->f0x18_32);
                            }
                        }
                    }
                }
            }
            v21 = v4->f0x9c_32;
            if (sub_144eaa5a0(v21) != 0) {
                if (a2 != 0) {
                    v22 = 1;
                } else {
                    v22 = ~v4->f0x34_32 & 1;
                }
                v23 = sub_14523f870(v21);
                sub_1432edec0(a3, sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)), v23, v22);
            }
        }
    }
    v24 = (struct s_142564920_42 *)sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8));
    v7 = (struct s_142564920_43 *)sub_144eda820(v24->f0x9c_32);
    if ((v7 != NULL && (v7->f0x14_8 & 0x20) != 0) || (a4->f0x34_8 & 0x20) != 0) {
        return (uint64_t)v7;
    }
    sub_144f3ef00(local_70, v24);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_dc = 0xfffffffe;
    sub_1405487b0(local_70, local_d8, 0xac227af4, &local_dc, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(uint64_u *)&local_d8[16];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v26 = *(uint32_u *)&local_d8[24];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v27 = v26;
                v28 = *(uint32_u *)&local_d8[40];
                *(uint128_t *)local_a8 = *(uint128_u *)local_d8;
                *(uint64_u *)&local_a8[16] = v25;
                goto L_b32;
            }
            sub_1455db994();
            v28 = *(uint32_u *)&local_d8[40];
            v29 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint128_t *)local_a8 = *(uint128_u *)local_d8;
            if (v29 != 0) {
                v30 = v26;
                *(uint64_u *)&local_a8[16] = v25;
                *(uint32_u *)&local_a8[24] = v30;
                goto L_b33;
            }
            sub_1455db994();
            v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint64_u *)&local_a8[16] = v25;
            if (v31->f0x8_8 != 0) {
                v32 = v26;
                *(uint32_u *)&local_a8[24] = v32;
                goto L_b33;
            }
            sub_1455db994();
            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_a8[24] = v26;
            if (v33->f0x8_8 != 0) goto L_b33;
            sub_1455db994();
            goto L_b33;
        }
        v27 = *(uint32_u *)&local_d8[24];
        v28 = *(uint32_u *)&local_d8[40];
        *(uint128_t *)local_a8 = *(uint128_u *)local_d8;
    } else {
        v25 = *(uint64_u *)&local_d8[16];
        v27 = *(uint32_u *)&local_d8[24];
        v28 = *(uint32_u *)&local_d8[40];
        *(uint128_t *)local_a8 = *(uint128_u *)local_d8;
    }
    *(uint64_u *)&local_a8[16] = v25;
L_b32:
    *(uint32_u *)&local_a8[24] = v27;
L_b33:
    *(uint32_u *)&local_a8[28] = 32;
    *(ptr_u *)&local_a8[32] = v4;
    *(uint32_u *)&local_a8[40] = v28;
    v7 = (struct s_142564920_43 *)sub_140c70250(local_a8);
    if ((uint8_t)(uint64_t)v7 != 0) {
        v7 = (struct s_142564920_43 *)sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 952), a1->f0x0_64);
    }
    return (uint64_t)v7;
}
