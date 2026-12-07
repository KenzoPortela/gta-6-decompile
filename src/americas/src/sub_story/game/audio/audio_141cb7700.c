#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cb7700.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/audio/audio_144922870.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/peds/peds_1450490c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/animation/animation_145510df0.h"
#include "americas/src/sub_story/game/peds/peds_1459d4210.h"

uint64_t sub_141cb7700(struct s_141cb7700_0 *a1, struct s_141cb7700_1 *a2)
{
    uint64_t rbp;
    struct s_141cb7700_32 *v1;
    uint64_t v2, v7, v8, v9, v13, v14, v19, v22, v38, v40, v41;
    struct s_141cb7700_33 *v3;
    void *v4, *v10, *v12, *v17, *v18, *v20, *v27, *v29, *v32, *v43;
    struct s_141cb7700_35 *v5;
    struct s_141cb7700_36 *v6;
    struct s_141cb7700_37 *v11, *v21;
    uint32_t v15, v16, v23, v24, v25, v26, v33, v47, v48;
    v256_t v28, v30, v31, v34, v35, v36, v37;
    float v39;
    uint128_t v42;
    struct s_141cb7700_41 *v44;
    struct s_141cb7700_42 *v45;
    uint8_t v46;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[12];
    uint8_t local_128[20];
    uint8_t local_108[17];
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_141cb7700_32 *)a1->f0x28_64;
    v2 = a2->f0x3b50_64;
    local_148 = a1->f0x20_64;
    v3 = (struct s_141cb7700_33 *)v1->f0x38_64;
    local_140 = v2;
    v4 = (void *)v3->f0x98_64;
    v5 = (struct s_141cb7700_35 *)sub_144f62370(*(uint64_u *)(*(uint64_u *)(v4 + ((uint64_t)*(uint8_t *)(v4 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
    if (v5->f0x84_8 == 1) {
        if (a1->f0x258_8 == 0) {
            a1->f0x258_8 = 1;
            a1->f0x25c_64 = 0x7f7fffff00000000;
        }
        if (a1->f0x270_8 == 0) {
            a1->f0x270_8 = 1;
            a1->f0x274_64 = 0x7f7fffff00000000;
        }
        if (a1->f0x27c_8 == 0) {
            a1->f0x27c_8 = 1;
            a1->f0x280_64 = 0x7f7fffff00000000;
        }
        if (a1->f0x264_8 == 0) {
            a1->f0x264_8 = 1;
            a1->f0x268_64 = 0x7f7fffff00000000;
        }
        if (a1->f0x288_8 == 0) {
            a1->f0x288_8 = 1;
            a1->f0x28c_64 = 0x7f7fffff00000000;
        }
        if (a1->f0x294_8 == 0) {
            a1->f0x294_8 = 1;
            a1->f0x298_64 = 0x7f7fffff00000000;
        }
    }
    v6 = (struct s_141cb7700_36 *)a1->f0x208_64;
    if (v6->f0x20_16 == 0) {
        return (uint64_t)v6;
    }
    v7 = 112;
    v8 = 0;
    for (;;) {
        v9 = v6->f0x18_64 + v7;
        v10 = (void *)(v9 - 40);
        sub_1451e9550(local_f0, *(uint64_u *)v10);
        if ((uint8_t)sub_1450490c0(local_140, local_f0) != 0) {
            v11 = (struct s_141cb7700_37 *)a2->f0x3b50_64;
            v12 = (void *)(v9 - 48);
            v13 = VCALL(v11, 4)(v11, *(uint32_u *)v12);
            if ((uint32_t)v13 == -1 || *(uint32_u *)v10 == 0) {
                *(uint128_t *)local_128 = 0;
                *(uint32_u *)&local_128[16] = 0xffffffff;
                v14 = 0;
                v15 = 0xffffffff;
            } else {
                sub_1451e9550(local_108, *(uint64_u *)v10);
                sub_145510df0(local_128, v11, (uint32_t)v13, *(uint64_u *)local_108);
                v14 = *(uint64_u *)local_128;
                v15 = *(uint32_u *)&local_128[16];
                rbp = (uint32_t)v13;
            }
            *(uint64_u *)local_108 = v14;
            *(uint32_u *)&local_108[8] = v15;
            sub_140193ed0(local_108, local_138);
            v16 = (rbp & 0xffffffffffffff00) | 255;
            if (*(uint64_u *)local_138 == 0) {
                v17 = NULL;
            } else if ((int16_t)sub_1451e8ce0(local_138) < 0) {
                v17 = NULL;
            } else {
                v18 = *(ptr_u *)local_138;
                v19 = VCALL(v18, 49)(v18, *(uint32_u *)&local_138[8]);
                if ((uint8_t)v19 == 255) {
                    v17 = NULL;
                } else {
                    v20 = *(ptr_u *)local_138;
                    VCALL(v20, 9)(v20, local_108, (uint32_t)v19);
                    v17 = *(ptr_u *)&local_108[8];
                    v16 = (rbp & 0xffffffffffffff00) | *(uint8_t *)&local_108[16];
                }
            }
            v21 = (struct s_141cb7700_37 *)a2->f0x3b50_64;
            if (v21 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v21, 1))(v21)   == 2) {
                    if ((uint8_t)sub_141cb7f10(*(uint64_u *)(*(uint64_u *)(a2->f0x3b50_64 + 0x3b30) + 8)) == 0 && v17 != NULL) {
                        v22 = v16;
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 51))(v17, v22)   == 0) {
                            if (a1->f0x258_8 == 0) {
                                v23 = *(uint32_u *)(local_148 + 332);
                                a1->f0x258_8 = 1;
                                a1->f0x25c_32 = 0;
                                a1->f0x260_32 = v23;
                            }
                        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 51))(v17, v22)   == 2) {
                            if (a1->f0x270_8 == 0) {
                                v24 = *(uint32_u *)(local_148 + 332);
                                a1->f0x270_8 = 1;
                                a1->f0x274_32 = 0;
                                a1->f0x278_32 = v24;
                            }
                        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 51))(v17, v22)   != 3) {
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 51))(v17, v22)   == 1) {
                                if (a1->f0x264_8 == 0) {
                                    v25 = *(uint32_u *)(local_148 + 332);
                                    a1->f0x264_8 = 1;
                                    a1->f0x268_32 = 0;
                                    a1->f0x26c_32 = v25;
                                }
                            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 51))(v17, v22)   == 4) {
                                if (a1->f0x288_8 == 0) {
                                    a1->f0x288_8 = 1;
                                    a1->f0x28c_64 = 0x7f7fffff00000000;
                                }
                                if ((uint8_t)sub_1459d4210(local_140, 0) != 0) {
                                    if (a1->f0x294_8 == 0) {
                                        a1->f0x294_8 = 1;
                                        a1->f0x298_64 = 0x7f7fffff00000000;
                                    }
                                }
                            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 51))(v17, v22)   == 5) {
                                if (a1->f0x294_8 == 0) {
                                    a1->f0x294_8 = 1;
                                    a1->f0x298_64 = 0x7f7fffff00000000;
                                }
                                if ((uint8_t)sub_1459d4210(local_140, 1) != 0) {
                                    if (a1->f0x288_8 == 0) {
                                        a1->f0x288_8 = 1;
                                        a1->f0x28c_64 = 0x7f7fffff00000000;
                                    }
                                }
                            }
                        } else if (a1->f0x27c_8 == 0) {
                            v26 = *(uint32_u *)(local_148 + 332);
                            a1->f0x27c_8 = 1;
                            a1->f0x280_32 = 0;
                            a1->f0x284_32 = v26;
                        }
                    }
                }
            }
            if (v8 == (uint32_t)*(uint16_u *)(a1->f0x208_64 + 32) - 1) {
                v27 = (void *)(v9 - 112);
                v28 = *(v256_u *)v27;
                v29 = (void *)(v9 - 80);
                v30 = *(v256_u *)v29;
                v31 = *(v256_u *)v12;
                v32 = (void *)(v9 - 16);
                *(v256_u *)((void *)a1 + 464) = *(v256_u *)v32;
                *(v256_u *)((void *)a1 + 432) = v31;
                *(v256_u *)((void *)a1 + 400) = v30;
                *(v256_u *)((void *)a1 + 368) = v28;
                v33 = a1->f0x2a8_32;
                if (((uint8_t)v33 & 4) == 0) {
                    v34 = *(v256_u *)v27;
                    v35 = *(v256_u *)v29;
                    v36 = *(v256_u *)v12;
                    v37 = *(v256_u *)v32;
                    *(v256_u *)((void *)a1 + 336) = v37;
                    *(v256_u *)((void *)a1 + 304) = v36;
                    *(v256_u *)((void *)a1 + 272) = v35;
                    *(v256_u *)((void *)a1 + 240) = v34;
                    a1->f0x2a8_32 = v33 | 4;
                    a1->f0xac_8 = 0;
                    if (v17 != NULL) {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 51))(v17, v16, trunc128_256(v36), trunc128_256(v37))   == 0) goto L_b25;
                    }
                    a1->f0xac_8 = 1;
                    v38 = a1->f0xe0_64;
                    v39 = a1->f0xb0_f32;
                    v40 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
                    v41 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
                    a1->f0x90_f32 = f32_fma((float)(int32_t)((uint32_t)v40 & 0x7fffff), (a1->f0xb4_f32 - v39) * 1.1920929e-7f, v39);
                    a1->f0xe0_64 = v41;
                    a1->f0xd0_f32 = f32_fma(8.34465e-8f, (float)(int32_t)((uint32_t)v41 & 0x7fffff), 0.2f);
                }
            }
        L_b25:
            v42 = a1->f0x2a4_64;
            a1->f0x2a4_64 = v_shuffle32x4(v42 | 2, v42 & u128(0xfffffbfffffffbff, 0xfffffbfffffffbff), 0, 5, 2, 3);
            a1->f0x230_32 = a1->f0x48_32;
            v43 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v44 = (struct s_141cb7700_41 *)sub_144f62370(*(uint64_u *)(*(uint64_u *)(v43 + ((uint64_t)*(uint8_t *)(v43 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
            v45 = (struct s_141cb7700_42 *)v44->f0x90_64;
            if (v45 == NULL) {
                a1->f0x2a6_8 = a1->f0x2a6_8 | 2;
                rbp = v16;
            } else {
                if (*(uint8_t *)(a1->f0x208_64 + 40) == 1) {
                    v46 = *(uint8_t *)v9;
                    v47 = *(uint32_u *)(v9 - 16);
                    v48 = *(uint32_u *)(v9 - 4);
                    local_d8 = *(uint128_t *)(v9 - 96);
                    local_e8 = *(uint128_t *)(v9 - 64);
                    sub_144922870((void *)v45 + 560, local_128, &local_e8, &local_d8, v48, v47, v46);
                }
                if (v45->f0x2fc_f32 > 0.0f) {
                    if (v45->f0x306_8 != 1) {
                        rbp = v16;
                    } else {
                        a1->f0x2a6_8 = a1->f0x2a6_8 | 2;
                        rbp = v16;
                    }
                } else {
                    a1->f0x2a6_8 = a1->f0x2a6_8 | 2;
                    rbp = v16;
                }
            }
        }
        v6 = (struct s_141cb7700_36 *)a1->f0x208_64;
        v8 = v8 + 1;
        v7 = v7 + 128;
        if (v8 >= v6->f0x20_16) break;
    }
    return (uint64_t)v6;
}

uint64_t sub_141cb7f10(struct s_144efb860_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144f62370(a1);
    return VCALL(v1, 39)(v1);
}
