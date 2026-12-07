#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140be1df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_14011d0a0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/network/network_140307090.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/scene/scene_140ecece0.h"
#include "americas/src/sub_story/game/stats/stats_141cb2f90.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f308b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451256d0.h"
#include "americas/src/sub_story/game/scene/scene_145149b20.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void *sub_140be1df0(struct s_140be1df0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v16, v27, v35;
    uint64_t v2, v3, v8, v11, v12, v13, v14, v17, v30, v31, v32, v33, v36, v43, v50;
    struct s_140be1df0_32 *v5;
    bool v6, v7, v15, v34;
    struct s_140be1df0_33 *v9;
    struct s_140be1df0_34 *v10;
    void *v18, *v19, *v20, *v21, *v23, *v28, *v37, *v38, *v39;
    uint8_t v22, v24, v25, v26;
    struct s_140be1df0_35 *v29;
    uint128_t v40, v41, v42, v44, v45, v46, v48;
    float v47;
    uint16_t v49;
    uint8_t local_a8;
    uint8_t local_9c[20];
    uint8_t local_88[64];
    uint8_t local_48[24];

    v1 = a1->f0x4c_32;
    *(uint32_u *)local_9c = v1;
    if ((~v1 & 0x3fffff) != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x50_64;
        if (v3 == 0) {
            return NULL;
        }
        sub_1400bf810(v3, local_9c, 0);
        v4 = *(uint32_u *)local_9c;
        if ((~v4 & 0x3fffff) == 0) {
            return NULL;
        }
        v2 = v4;
    }
    v5 = (struct s_140be1df0_32 *)sub_144e929d0(v2);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = a2 != 0;
    if (!v6) {
        v7 = (~a1->f0x44_32 & 0x3fffff) != 0;
        v8 = sub_1403070e0(a1->f0x40_8);
        if ((uint8_t)sub_143b00bf0(a1->f0x8c_16, (uint8_t)v8, v7) == 0) {
            return NULL;
        }
        if (a1->f0x8c_16 == 13) {
            v9 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14aad4590));
            if ((int32_t)(f32_to_i32_trunc((float)(int64_t)(uint64_t)v9->f0xc_32 * 0.9f) - v9->f0x10_32) < 1) {
                return NULL;
            }
        }
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe2e8));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_14633e180 *)((struct class_14633e180 *)v19))->ctor(a1->f0x60_32);
            sub_143f308c0(((struct s_143f308c0_0 *)(*(uint64_u *)&g_1499aad30)), ((struct class_14633e180 *)(v19)));
            v20 = ((char *)(v19)) + 257;
            v21 = ((char *)(v19)) + 256;
            v22 = *(uint8_t *)v21 & 0xdf;
            *(uint8_t *)v20 = (*(uint8_t *)v20 & 0x7f) | ((a1->f0x84_32 != -1) << 7);
            *(uint8_t *)v21 = v22 | ((a1->f0x91_8 << 3) & 0x20);
            v23 = ((char *)(v19)) + 258;
            v24 = (*(uint8_t *)v23 & 0xfe) | ((v5->f0x50_8 >> 1) & 1);
            *(uint8_t *)v23 = v24;
            v25 = (v24 & 0xef) | ((a1->f0x92_8 << 2) & 0x10);
            *(uint8_t *)v23 = v25;
            v26 = (v25 & 0xf7) | ((a1->f0x92_8 << 2) & 8);
            *(uint8_t *)v23 = v26;
            *(uint8_t *)v23 = (v26 & 0xbf) | ((a1->f0x91_8 << 2) & 0x40);
            v27 = a1->f0x64_32;
            if (v27 != 0) {
                sub_141cb2f90(v19, v27);
            }
            if (sub_144e8f430(((char *)((void *)v5)) + 16, *(uint32_u *)&g_14999ee14) != 0) {
                v28 = (void *)sub_144e3bfa0(v19);
                if (sub_144e8f430(v28, *(uint32_u *)&g_14999edd4) == 0) {
                    v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999edc0));
                    v30 = v29->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v30 == 0x1fffe) break;
                        v31 = (uint64_t)(uint32_t)v30 << 2;
                        v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
                        v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
                        v34 = v30 == v33;
                        if (v30 == v33) {
                            v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                            v36 = v29->f0x28_64 + v31;
                            *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
                            v37 = (void *)v29->f0x0_64;
                            if (v37 == NULL) break;
                            v38 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
                            if (v29->f0x18_64 != 0) {
                                sub_14004c030(v29, v38);
                            }
                            v39 = ((char *)(v38)) + 8;
                            *(uint64_u *)v39 = 0;
                            *(ptr_u *)v38 = (void *)&g_146504de0;
                            *(uint8_t *)v39 = a1->f0x8e_8;
                            *(uint8_t *)(((char *)(v38)) + 9) = a1->f0x8f_8;
                            *(uint8_t *)(((char *)(v38)) + 10) = a1->f0x90_8;
                            sub_145290d80(sub_144e3bfa0(v19), v38);
                            goto L_140be20dc;
                        }
                        v30 = v34 ? v30 : v33;
                    }
                    __trap("bp");
                }
            }
        L_140be20dc:
            v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(uint128_t *)local_88 = *(uint128_t *)a1;
            v41 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v42 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40), v41));
            v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
            v44 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), ((uint128_t)v43 << 64) | v43, 0, 1, 2, 4);
            v45 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 16), 4, 5, 6, 3);
            v46 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32), 4, 5, 6, 3);
            *(uint128_t *)&local_88[48] = v44;
            *(uint128_t *)&local_88[16] = v45;
            *(uint128_t *)&local_88[32] = v46;
            v47 = a1->f0x68_f32 + -1.0f;
            *(float_u *)&local_88[28] = v47;
            *(float_u *)&local_88[44] = v47;
            if ((a1->f0x92_8 & 8) != 0) {
                v48 = v5->f0x38_32;
                *(uint128_t *)&local_9c[4] = v_fsub32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v48, v48, 0, 0, 0, 0));
                *(uint128_t *)&local_88[48] = v_shuffle32x4(v44, *(uint128_u *)&local_9c[4], 0, 1, 6, 3);
            }
            local_a8 = 0;
            sub_14011d0a0(v19, local_88, 0, 0);
            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v19))->vf9(*(uint32_u *)local_9c);
            v49 = a1->f0x8c_16;
            *(uint16_u *)(((char *)(v19)) + 194) = v49;
            if (v6) {
                return v19;
            }
            v50 = sub_1403070e0(a1->f0x40_8);
            *(uint16_u *)local_48 = v49;
            *(uint64_u *)&local_48[4] = 0x100000000;
            *(uint32_u *)&local_48[12] = 256;
            *(uint8_t *)&local_48[17] = v50;
            *(uint16_u *)&local_48[18] = 0;
            *(uint32_u *)&local_48[20] = 0x3fffff;
            *(uint8_t *)&local_48[16] = (~a1->f0x44_32 & 0x3fffff) != 0;
            sub_140ecece0(((struct s_140ecece0_0 *)(*(uint64_u *)&g_14ab56e30 + 5440)), ((struct s_140ecece0_1 *)(local_48)));
            return v19;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}
