#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

uint64_t sub_14005b270(struct s_14005b270_0 *a1)
{
    uint8_t v1, v6, v9, v11, v22, v26, v27, v28, v29, v30, v36;
    void *v2, *v15;
    uint32_t v3, v14, v24, v25, v38, v43;
    struct s_14005b270_32 *v4;
    uint64_t v5, v34;
    float v7, v19, v20, v31, v33, v37, v40, v41, v42;
    struct s_14005b270_35 *v8;
    struct s_14005b270_33 *v10, *v32;
    uint128_t v12, v13, v16, v18, v35;
    bool v17, v39;
    struct s_14005b270_34 *v21, *v23;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint8_t local_6d8[12];
    uint8_t local_6c8[296];
    uint8_t local_598[24];

    v1 = a1->f0x10_8;
    a1->f0x10_8 = v1 & 0xbf;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = *(uint32_u *)(v2 + 156);
    v4 = (struct s_14005b270_32 *)sub_144dd1230(v3);
    if (v4 == NULL) {
        a1->f0x10_8 = v1 & 0x9f;
        v5 = (uint64_t)v4;
    } else {
        if ((v4->f0x10_8 & 1) == 0) {
            v6 = v1 & 0x9f;
            v5 = (uint64_t)v4;
            a1->f0x10_8 = v6;
        } else {
            v7 = v4->f0x44_f32;
            if (v7 != 1.0f) {
                if (*(uint8_t *)(v2 + 48) == 3) {
                    v8 = (struct s_14005b270_35 *)sub_144e63d10(v3);
                    if (v8 == NULL) {
                        v5 = 0;
                    } else {
                        v5 = ((uint64_t)v8 & 0xffffffffffffff00) | ((v8->f0x234_8 >> 1) & 0x20);
                    }
                    v9 = (v1 & 0x9f) | (uint8_t)v5;
                    a1->f0x10_8 = v9;
                } else {
                    v10 = *(ptr_u *)(v2 + 56);
                    if (v10 == NULL) {
                        v11 = v1 & 0x9f;
                        v5 = (uint64_t)v4;
                        a1->f0x10_8 = v11;
                    } else {
                        v12 = *(uint128_t *)((void *)a1 + 128);
                        v13 = *(uint128_t *)((void *)a1 + 144);
                        v14 = v4->f0x14_32;
                        v15 = (void *)a1->f0xa0_64;
                        if (v15 == NULL) {
                            v16 = 0;
                        } else {
                            v16 = *(uint128_t *)(v15 + 80);
                        }
                        v17 = v14 == 1;
                        sub_144e43930(v10, local_598);
                        v5 = VCALL(v10, 7)(v10, *(uint64_u *)local_598, 0, 0, 0,   &v18);
                        v19 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) + as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)) + as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
                        if (v14 == 2) {
                            v20 = -7.3500004f;
                        } else {
                            v20 = *(float_u *)(g_1461738a0 + ((uint64_t)v17 << 2));
                            v5 = (uint64_t)g_1461738a0;
                        }
                        if (!(f32_fma(v20, as_f32((uint32_t)v18), v19) > 0.0f)) {
                            a1->f0x10_8 = a1->f0x10_8 & 0xdf;
                        } else {
                            sub_144ee9d60(local_598, v2);
                            v21 = (struct s_14005b270_34 *)sub_144ee9de0(*(uint64_u *)local_598, *(uint32_u *)&local_598[20]);
                            v22 = 32;
                            if ((uint8_t)(uint64_t)v21 != 0) {
                                ((void (*)(FD_ANYARGS))sub_140acc3f0)(local_598, local_6c8, 1,   &v23);
                                if (*(uint32_u *)&local_6c8[272] == 0) {
                                    sub_1451f5440(local_6c8);
                                } else {
                                    v24 = *(uint32_u *)&local_6c8[276];
                                    if (v24 == 0) {
                                        sub_1451f5440(local_6c8);
                                    } else {
                                        v23 = (struct s_14005b270_34 *)sub_14507deb0(v24);
                                        if (v23 == NULL) {
                                            sub_1451f5440(local_6c8);
                                        } else {
                                            if (v23->f0x156_8 == 3) {
                                                v25 = *(uint32_u *)&local_6c8[292];
                                                local_6e8 = *(uint128_t *)&local_6c8[64];
                                                sub_140aa8120(&local_6e8, v25, local_6d8);
                                                v26 = !(*(float_u *)&local_6d8[8] > 0.5f) << 5;
                                                sub_1451f5440(local_6c8);
                                                v27 = (a1->f0x10_8 & 0xdf) | v26;
                                                a1->f0x10_8 = v27;
                                                v5 = ((uint64_t)v23 & 0xffffffffffffff00) | v27;
                                                goto L_b14;
                                            }
                                            sub_1451f5440(local_6c8);
                                        }
                                    }
                                }
                                v28 = (a1->f0x10_8 & 0xdf) | v22;
                                a1->f0x10_8 = v28;
                                v5 = ((uint64_t)v23 & 0xffffffffffffff00) | v28;
                            } else {
                                v29 = (a1->f0x10_8 & 0xdf) | v22;
                                a1->f0x10_8 = v29;
                                v5 = ((uint64_t)v21 & 0xffffffffffffff00) | v29;
                            }
                        }
                    }
                }
            } else {
                v30 = v1 & 0x9f;
                v5 = (uint64_t)v4;
                a1->f0x10_8 = v30;
            }
        }
    L_b14:
        if (*(uint8_t *)(v2 + 48) != 4) {
            return v5;
        }
        v31 = v4->f0x44_f32;
        if (v31 == 1.0f) {
            v32 = *(ptr_u *)(v2 + 56);
            if (v32 != NULL) {
                v33 = a1->f0x88_f32;
                sub_144e43930(v32, local_598);
                v34 = VCALL(v32, 7)(v32, *(uint64_u *)local_598, 0, 0, 0,   &v35);
                v36 = (as_f32((uint32_t)v35) * 9.702001f > v33) << 6;
                a1->f0x10_8 = (a1->f0x10_8 & 0xbf) | v36;
                v5 = (v34 & 0xffffffffffffff00) | v36;
            }
        }
        if ((v4->f0x10_8 & 1) == 0) {
            return v5;
        }
        v37 = v4->f0x18_f32;
        v38 = v4->f0x14_32;
        v39 = v38 == 0;
        if (v39) {
            v40 = -100000000.0f;
        } else {
            v40 = v37;
        }
        if (v39) {
            v41 = -100000000.0f;
        } else {
            v41 = as_f32(v4->f0x1c_32);
        }
        if (!(v41 >= v40)) {
            return v5;
        }
        local_6f8 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_6f8, local_598);
        v42 = *(float_u *)&local_598[8];
        if (v38 == 0) {
            v37 = -100000000.0f;
        }
        if (0.1f > v42 - a1->f0xe0_f32 - v37) {
            v43 = *(uint32_u *)&g_14abbef40;
            a1->f0x1c_32 = v43;
            v5 = v43;
        }
    }
    return v5;
}
