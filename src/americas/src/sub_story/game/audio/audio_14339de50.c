#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339de50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_14117e460.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/camera/camera_14549ff00.h"

void sub_14339de50(struct s_14339de50_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v11, v12, v14, v16, v23, v24, v27, v30, v32, v35, v36, v37, v39, v42,
        v43, v46, v47, v49, v54, v55, v59, v62;
    struct s_14339de50_32 *v2;
    struct s_14339de50_33 *v5;
    uint64_t v8, v22, v33, v34, v40, v41, v48, v57;
    struct s_145025b00_1 *v9;
    struct s_14339de50_34 *v10;
    struct s_14339de50_35 *v13;
    struct s_14339de50_36 *v15;
    float v17, v18, v66, v67, v71;
    uint128_t v19, v51, v61, v63, v64, v65, v68, v70;
    void *v20, *v28, *v29, *v31, *v38, *v56, *v58;
    struct s_14339de50_37 *v21;
    struct s_14339de50_38 *v25;
    uint8_t v26, v50, v52, v69;
    struct s_14339de50_39 *v44;
    struct s_14339de50_40 *v45;
    struct s_14339de50_42 *v53;
    struct s_144e40a00_0 *v60;
    uint32_t local_144;
    uint8_t local_140[8];
    uint32_t local_134;
    uint8_t local_130[8];
    uint8_t local_128[95];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe940;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_14339de50_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    v7 = a1->f0xc_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_145025b00_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = (struct s_14339de50_35 *)a1->f0x0_64;
    v14 = a1->f0x30_32;
    v15 = (struct s_14339de50_36 *)sub_141180160(v13->f0x4_32);
    if (v15 == NULL) {
        return;
    }
    v16 = v15->f0x0_32;
    if (v16 == 0) {
        return;
    }
    sub_145025b00(local_a8, v9, v14, 0, 0, 1);
    v17 = v15->f0x24_f32;
    v18 = v17 * v17;
    local_b8 = *(uint128_t *)&local_a8[48];
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_b8, 0,   &v19);
    if (as_f32((uint32_t)v19) >= v18) {
        return;
    }
    v20 = (void *)v5->f0x348_64;
    if (v20 == NULL) {
        sub_145073ad0(1, 1, 0);
    } else {
        v21 = (struct s_14339de50_37 *)VCALL(v20, 11)(v20);
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0 && v21 != NULL) {
            v22 = sub_144da28f0(v21->f0x9c_32);
            v23 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            v24 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v22 != 0) goto L_b19;
        }
    }
    *(uint64_u *)local_128 = 33;
    *(ptr_u *)local_130 = v5;
    sub_14549ff00(local_130, local_128, 1);
    v24 = 0;
    v23 = 0;
L_b19:
    v25 = (struct s_14339de50_38 *)v5->f0x780_64;
    if (v25 == NULL) {
        v26 = 0;
        v27 = 0;
    } else {
        local_144 = v24;
        v28 = (void *)v25->f0x28_64;
        if (v28 == NULL) {
            v27 = 0;
            v26 = 0;
        } else {
            v29 = v28 + 4;
            if (*(uint32_u *)v29 == 7) {
                v30 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_130 = 0x43c9333c;
                if (v30 == 0) {
                    v27 = 0;
                } else {
                    v31 = *(ptr_u *)&g_149fefb00;
                    v32 = v30 - 1;
                    v33 = v32 & 0x43c9333c;
                    for (;;) {
                        v34 = v33 << 3;
                        v35 = *(uint32_u *)(v31 + v34);
                        if (v35 == 0) break;
                        if (v35 != 0x43c9333c) goto continue_14339e082;
                        *(uint32_u *)local_140 = v23;
                        sub_14013dc10(&g_149fefaf8, local_128, local_130);
                        v23 = *(uint32_u *)local_140;
                        v36 = *(uint32_u *)(*(uint64_u *)local_128 + ((uint64_t)*(uint32_u *)&local_128[12] << 3) + 4);
                        if ((int32_t)v36 < 0) {
                            v27 = 0;
                            goto L_b53;
                        }
                        v27 = (__clobbered_r11 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v28 + ((uint64_t)(v36 >> 5) << 2) + 24) >> (v36 & 0x1f)) & 1);
                        goto L_b53;
                    continue_14339e082:
                        v33 = (uint32_t)((v34 + 8) >> 3) & v32;
                    }
                    v27 = 0;
                }
            L_b53:
                if (*(uint32_u *)v29 != 7) {
                    v26 = 0;
                    v24 = local_144;
                    goto L_b31;
                }
                v37 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_130 = 0x9086d130;
                if (v37 == 0) {
                    v26 = 0;
                    v24 = local_144;
                    goto L_b31;
                }
                v38 = *(ptr_u *)&g_149fefb00;
                v39 = v37 - 1;
                v40 = v39 & 0x9086d130;
                for (;;) {
                    v41 = v40 << 3;
                    v42 = *(uint32_u *)(v38 + v41);
                    if (v42 == 0x9086d130) break;
                    if (v42 != 0) goto continue_14339e3cd;
                    v26 = 0;
                    v24 = local_144;
                    goto L_b31;
                continue_14339e3cd:
                    v40 = (uint32_t)((v41 + 8) >> 3) & v39;
                }
                local_134 = v27;
                *(uint32_u *)local_140 = v23;
                sub_14013dc10(&g_149fefaf8, local_128, local_130);
                v43 = *(uint32_u *)(*(uint64_u *)local_128 + ((uint64_t)*(uint32_u *)&local_128[12] << 3) + 4);
                if ((int32_t)v43 < 0) {
                    v26 = 0;
                } else {
                    v26 = (*(uint32_u *)(v28 + ((uint64_t)(v43 >> 5) << 2) + 24) >> (v43 & 0x1f)) & 1;
                }
                v27 = local_134;
                v23 = *(uint32_u *)local_140;
                v24 = local_144;
                goto L_b31;
            }
            v27 = 0;
            v26 = 0;
        }
        v24 = local_144;
    }
L_b31:
    v44 = (struct s_14339de50_39 *)v5->f0x28_64;
    if (v44 != NULL) {
        v45 = (struct s_14339de50_40 *)v44->f0x28_64;
        if (v45 != NULL) {
            if ((v26 | ((*(uint8_t *)(v45->f0x10_64 + 865) & 0x10) == 0)) == 0) {
                v46 = v15->f0x10_32;
                if (v46 != 0) {
                    if ((uint8_t)v27 == 0) {
                        return;
                    }
                    v47 = a1->f0x10_32;
                    local_144 = v24;
                    v48 = (uint64_t)v47 & 0x1ffff;
                    if (v48 == 0x1ffff) {
                        v49 = v46;
                        v50 = v23;
                        v51 = 0;
                        v52 = 0;
                    } else {
                        v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3));
                        if (v53 == NULL) {
                            v49 = v46;
                            v50 = v23;
                            v51 = 0;
                            v52 = 0;
                        } else {
                            v54 = *(uint32_u *)(v53->f0x28_64 + (v48 << 2));
                            if (((v54 >> 17) & 0x3ff) == v47 >> 22) {
                                v55 = v53->f0x30_32;
                                if ((v54 & v55) == v55) {
                                    v56 = (void *)v53->f0x0_64;
                                    if (v56 != NULL) {
                                        v57 = (uint32_t)v48 * v53->f0x8_32;
                                        v50 = v23;
                                        v58 = v56 + v57;
                                        if (*(uint8_t *)(v58 + 48) != 3) {
                                            v49 = v46;
                                            v51 = 0;
                                            v52 = 0;
                                            goto L_b49;
                                        }
                                        v59 = *(uint32_u *)(v58 + 156);
                                        *(ptr_u *)local_140 = v56;
                                        v60 = (struct s_144e40a00_0 *)sub_144e63d10(v59);
                                        if (v60 == NULL) {
                                            v61 = 0;
                                            v62 = v59;
                                        } else {
                                            sub_144e40a00(v60, &local_c8);
                                            v63 = local_c8;
                                            v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                            v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
                                            v67 = as_f32(rsqrtss(as_u32(v66)));
                                            v61 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v66), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v67 * v67 * v66, -0.5f, 0.5f), v67, v67) * v66), 0, 32);
                                            v62 = *(uint32_u *)(*(uint64_u *)local_140 + v57 + 156);
                                        }
                                        v51 = sub_144e8f130(v61, v15->f0x38_32, v15->f0x3c_32);
                                        v52 = (uint8_t)sub_144da28f0(v62);
                                        v49 = v46;
                                        goto L_b49;
                                    }
                                }
                            }
                            v49 = v46;
                            v51 = 0;
                            v50 = v23;
                            v52 = 0;
                        }
                    }
                L_b49:
                    ((void (*)(FD_ANYARGS))sub_141180150)(*(uint64_u *)&g_14ab56e38,   &v68);
                    v69 = local_144;
                    *(uint32_u *)local_128 = v49;
                    *(ptr_u *)&local_128[8] = v9;
                    *(uint32_u *)&local_128[16] = v14;
                    *(uint128_t *)&local_128[32] = *(uint128_t *)((void *)a1 + 32);
                    v70 = (uint128_t)as_u32(v15->f0x30_f32 * 0.017453292f);
                    *(uint128_t *)&local_128[48] = v_shuffle32x4(v70, v70, 0, -1, -1, 4);
                    *(uint32_u *)&local_128[64] = v15->f0x34_32;
                    *(uint32_u *)&local_128[68] = v68;
                    *(uint32_u *)&local_128[80] = v15->f0x40_32;
                    v71 = *(float_u *)&g_14a95e6a4;
                    *(uint32_u *)&local_128[84] = v51;
                    *(uint8_t *)&local_128[92] = v50;
                    *(uint8_t *)&local_128[93] = v52;
                    *(uint8_t *)&local_128[94] = as_f32((uint32_t)v19) > v71 * v71;
                    sub_141180190(local_128, v69 & (v52 ^ 1));
                    return;
                }
            }
        }
    }
    *(uint64_u *)local_128 = 0x1ffff;
    *(ptr_u *)&local_128[8] = v5;
    *(uint64_u *)&local_128[16] = 32;
    *(uint32_u *)&local_128[24] = v16;
    *(ptr_u *)&local_128[32] = v9;
    *(uint32_u *)&local_128[40] = v14;
    *(uint8_t *)&local_128[64] = v23;
    *(uint128_t *)&local_128[48] = *(uint128_t *)((void *)v13 + 96);
    *(uint8_t *)&local_128[65] = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_128[48])) & 7) != 0;
    sub_14339e540(local_128, 0);
    *(uint64_u *)&local_128[16] = 33;
    if ((uint8_t)v24 != 0) {
        sub_14339e540(local_128, 1);
    }
    return;
}

void sub_14339e470(struct s_14339e470_0 *a1, uint8_t a2)
{
    struct s_14339e470_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v5;
    float v6;

    v1 = (struct s_14339e470_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    if (a2 == 0) {
        v2 = a1->f0x18_8;
        sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
        v3 = v1->f0x3bc_32;
        if (v2 != 1) {
            v4 = v3 & 0xffffbfff;
        } else {
            v4 = v3 | 0x4000;
        }
    } else {
        sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
        v5 = v1->f0x3bc_32;
        v1->f0x3bc_32 = v5 | 0x2000;
        if (a1->f0x18_8 != 1) {
            v6 = a1->f0x14_f32;
            v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(50.0f, v6));
            sub_140b6c9d0(v1); return;
        }
        v4 = v5 | 0x10002000;
    }
    v1->f0x3bc_32 = v4;
    v6 = a1->f0x14_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(50.0f, v6));
    sub_140b6c9d0(v1); return;
}

void sub_14339e540(struct s_14339e540_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_14339e540_32 *v2;
    uint8_t v3;
    uint32_t v4, v5;
    uint8_t local_49;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_38[16] = a1->f0x10_64;
    *(uint128_t *)local_38 = *(uint128_u *)a1;
    v2 = (struct s_14339e540_32 *)sub_140058310(local_38, v1, &local_49, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    if (a2 == 0) {
        v3 = a1->f0x40_8;
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        v4 = v2->f0x3bc_32;
        if (v3 != 1) {
            v5 = v4 & 0xffffbfff;
        } else {
            v5 = v4 | 0x4000;
        }
        v2->f0x3bc_32 = v5;
    } else {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        v2->f0x3bd_8 = v2->f0x3bd_8 | 0x20;
    }
    if (a1->f0x41_8 == 1) {
        local_48 = *(uint128_t *)((void *)a1 + 48);
        sub_144e90470(v2, &local_48);
    }
    if (local_49 == 1) {
        sub_140b6c9d0(v2); return;
    }
    return;
}
