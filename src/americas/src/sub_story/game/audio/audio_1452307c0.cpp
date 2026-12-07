#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452307c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/physics/physics_14010e490.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/peds/peds_140395a40.h"
#include "americas/src/sub_story/game/peds/peds_140395ac0.h"
#include "americas/src/sub_story/game/peds/peds_140395ae0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/peds/peds_140395d10.h"
#include "americas/src/sub_story/game/peds/peds_140395d30.h"
#include "americas/src/sub_story/game/peds/peds_140395e80.h"
#include "americas/src/sub_story/game/peds/peds_140395f80.h"
#include "americas/src/sub_story/game/peds/peds_140396090.h"
#include "americas/src/sub_story/game/vfx/vfx_140396140.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/vfx/vfx_140396e40.h"
#include "americas/src/sub_story/game/vfx/vfx_140397090.h"
#include "americas/src/sub_story/game/vfx/vfx_1403970b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140397100.h"
#include "americas/src/sub_story/game/vfx/vfx_140397120.h"
#include "americas/src/sub_story/game/camera/camera_14338fd10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/network/network_1452327c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452307c0(struct s_1452307c0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_20[16];

    v1 = sub_145230800(a3);
    if (v1 != 0) {
        *(ptr_u *)local_20 = a2;
        *(uint64_u *)&local_20[8] = v1;
        sub_145230810(((struct s_145230810_0 *)(local_20)));
    }
    a1->f0x255_8 = a1->f0x255_8 & 0xb1;
    return;
}

uint64_t sub_145230800(uint32_t a1)
{
    return sub_140395a40(a1);
}

void sub_145230810(struct s_145230810_0 *a1)
{
    uint64_t r13;
    struct s_145230810_33 *v1;
    uint64_t v2, v3, v22, v30, v31, v34, v36, v39, v40, v42, v49, v50, v51, v54, v55, v56, v57, v61, v62,
        v63, v66, v67, v68, v77, v81, v85, v89, v93, v99, v103, v107, v110, v111;
    struct s_145230810_34 *v4;
    uint32_t v5, v21, v23, v24, v25, v26, v27, v28, v38, v47, v52, v59, v64, v69, v71, v76, v79, v80,
        v83, v84, v87, v88, v91, v92, v95, v96, v98, v101, v102, v105, v106, v109;
    struct s_145230810_35 *v6;
    uint8_t v7, v9, v11, v44, v45, v72, v73, v74, v75;
    struct s_145230810_36 *v8;
    struct s_145230810_37 *v10;
    float v12, v13, v14, v43;
    void *v15, *v17, *v18, *v19, *v32, *v35, *v48, *v53, *v60, *v65, *v108, *v112, *v113, *v114, *v115,
        *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127;
    uint128_t v16, v41, v46, v58, v70, v78, v82, v86, v90, v94, v97, v100, v104;
    struct s_145230810_38 *v20;
    struct s_140395ba0_0 *v29;
    struct s_145230810_39 *v33;
    int64_t v37;
    uint8_t local_469;
    uint8_t local_468[16];
    uint8_t local_458[16];
    uint8_t local_448[64];
    uint8_t local_408[72];
    uint32_t local_3c0;
    uint32_t local_3bc;
    uint8_t local_3b8[64];
    uint8_t local_370[40];
    uint8_t local_338[96];
    uint8_t local_2d8[48];
    uint8_t local_2a8[48];
    uint8_t local_278[48];
    uint8_t local_248[48];
    uint128_t local_218;
    uint32_t local_208;
    uint8_t local_1f8[80];
    uint8_t local_1a8[80];
    uint8_t local_158[80];
    uint8_t local_108[96];

    v1 = (struct s_145230810_33 *)a1->f0x0_64;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_370))->ctor_101();
    if (__builtin_expect(!!((uint8_t)sub_144f60150(((struct class_1462e6510 *)(v1))) == 0), 0)) {
        sub_145231bd0(a1);
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e681a0(v1->f0x9c_32, ((struct s_144e68240_1 *)(local_370))) == 0), 1)) {
        sub_145231bd0(a1);
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452322e0(((struct s_1400016d0_33 *)(a1->f0x0_64))) == 0), 1)) {
        return;
    }
    *(uint128_t *)local_448 = 0;
    for (;;) {
        sub_140395d10(((void *)(*(uint64_u *)&local_370[32])), &local_3bc);
        v2 = a1->f0x0_64;
        sub_14525a3b0(v1);
        v3 = sub_140395ab0(local_3bc);
        v4 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_370[32]));
        *(uint64_u *)&local_408[56] = v3;
        sub_140019da0(v4->f0x8_32, &local_3c0);
        *(uint128_t *)local_1a8 = 0;
        *(uint128_t *)local_338 = 0;
        *(uint128_t *)local_158 = 0;
        *(uint128_t *)local_1f8 = 0;
        *(uint128_t *)local_108 = 0;
        *(uint32_u *)local_1a8 = 0x1ffff;
        *(uint32_u *)local_338 = 0x1ffff;
        *(uint32_u *)&local_1a8[24] = 0;
        *(uint128_u *)&local_1a8[8] = 0;
        *(uint32_u *)&local_338[24] = 0;
        *(uint32_u *)local_158 = 0x1ffff;
        *(uint128_u *)&local_338[8] = 0;
        *(uint32_u *)local_1f8 = 0x1ffff;
        *(uint32_u *)&local_158[24] = 0;
        *(uint32_u *)local_108 = 0x1ffff;
        *(uint128_u *)&local_158[8] = 0;
        *(uint32_u *)local_248 = 0;
        *(uint32_u *)local_278 = 0;
        *(uint32_u *)local_2a8 = 0;
        *(uint32_u *)local_2d8 = 0;
        *(uint32_u *)&local_1f8[24] = 0;
        *(uint128_u *)&local_1f8[8] = 0;
        *(uint32_u *)&local_108[24] = 0;
        v5 = v1->f0x9c_32;
        *(uint128_u *)&local_108[8] = 0;
        v6 = (struct s_145230810_35 *)sub_1450572a0(v5);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = (v6->f0x10_8 & 4) >> 2;
        }
        *(uint64_u *)&local_448[40] = v2;
        v8 = (struct s_145230810_36 *)((void * (*)(FD_ANYARGS))sub_144db7a10)(v5, 0);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = (v8->f0x222_8 & 8) >> 3;
        }
        v10 = (struct s_145230810_37 *)((void * (*)(FD_ANYARGS))sub_14502b780)(v5, 0);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = v10->f0x38_8;
        }
        sub_140395ac0(v4, local_3b8);
        if (v10->f0x74_32 != *(uint32_u *)local_3b8) {
            v12 = v10->f0x3c_f32;
            sub_140395ac0(((void *)(*(uint64_u *)&local_370[32])), local_3b8);
            if (v10->f0xb4_32 != *(uint32_u *)local_3b8) {
                v13 = v10->f0x7c_f32;
                sub_140395ac0(((void *)(*(uint64_u *)&local_370[32])), local_3b8);
                if (v10->f0xf4_32 != *(uint32_u *)local_3b8) {
                    v14 = v10->f0xbc_f32;
                    sub_140395ac0(((void *)(*(uint64_u *)&local_370[32])), local_3b8);
                    if (v10->f0x134_32 == *(uint32_u *)local_3b8) {
                        v15 = ((char *)((void *)v10)) + 252;
                        v16 = *(uint32_u *)v15;
                    } else {
                        v16 = (uint128_t)as_u32(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, v12), v13), v14), v10->f0xfc_f32));
                    }
                } else {
                    v17 = ((char *)((void *)v10)) + 188;
                    v16 = *(uint32_u *)v17;
                }
            } else {
                v18 = ((char *)((void *)v10)) + 124;
                v16 = *(uint32_u *)v18;
            }
        } else {
            v19 = ((char *)((void *)v10)) + 60;
            v16 = *(uint32_u *)v19;
        }
        v20 = ((struct s_145230810_38 *)(*(ptr_u *)&local_408[56]));
        if ((v11 & v7) == 1) {
            v10->f0x38_8 = 0;
            v21 = (uint32_t)sub_14338fd10(((struct s_1400016d0_33 *)(*(uint64_u *)&local_448[40])), v20->f0xc_32, ((struct s_140395ba0_2 *)(local_248)));
            v22 = 0;
            v23 = 0;
            v24 = 0;
            r13 = 0;
            v25 = 0;
            v26 = 0;
            v27 = 0;
            v28 = 0;
        } else {
            if ((v7 | v9) == 1) {
                v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_448[40]));
                v30 = sub_140395f80(v29, ((struct s_140001550_33 *)(v20)), ((struct s_140395f80_2 *)(local_1a8)));
                if (__builtin_expect(!!((uint8_t)v30 == 0), 1)) {
                    v31 = sub_140396900(v29, v20->f0x20_32, ((struct s_140396510_2 *)(local_108)), v16);
                    if ((uint8_t)v31 != 0) {
                        *(uint32_u *)&local_458[4] = (v31 & 0xffffffffffffff00) | 1;
                        r13 = 0;
                        goto L_b92;
                    }
                }
                r13 = (uint32_t)sub_140396510(v29, v20->f0x0_32, ((struct s_140396510_2 *)(local_338)), v16);
                *(uint32_u *)&local_458[4] = 0;
            L_b92:
                v24 = (uint32_t)sub_140396140(v29, ((struct s_140050480_35 *)(v20)), ((struct s_140396140_2 *)(local_1f8)), v16);
                v23 = (uint32_t)sub_140395e80(v29, ((struct s_140003730_35 *)(v20)), ((struct s_140395e80_2 *)(local_2a8)), v16);
                v22 = sub_140395ba0(v29, ((struct s_140057c80_38 *)(v20)), ((struct s_140395ba0_2 *)(local_2d8)), v16);
                v25 = v30;
                v26 = *(uint32_u *)&local_458[4];
                v27 = 0;
            } else {
                if ((uint8_t)sub_140396e40(((struct s_1400016d0_33 *)(*(uint64_u *)&local_448[40])), ((struct s_140014c20_0 *)(v20)), ((struct s_140396e40_2 *)(local_158)), v16) != 0) {
                    v22 = 0;
                    v23 = 0;
                    v24 = 0;
                    r13 = 0;
                    v25 = 0;
                    v26 = 0;
                    v27 = 0;
                    v21 = 0;
                    v28 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    goto L_b21;
                }
                v27 = (uint32_t)sub_140396090(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_140396090_1 *)(a1->f0x8_64)), ((struct s_140396090_2 *)(local_278)));
                v22 = 0;
                v23 = 0;
                v24 = 0;
                r13 = 0;
                v25 = 0;
                v26 = 0;
            }
            v21 = 0;
            v28 = 0;
        }
    L_b21:
        if (__builtin_expect(!!((uint8_t)v22 != 0 || (uint8_t)v23 != 0 || (uint8_t)v24 != 0 || (uint8_t)r13 != 0 || (uint8_t)v25 != 0 || (uint8_t)v26 != 0 || (uint8_t)v27 != 0 || (uint8_t)v21 != 0 || (uint8_t)v28 != 0), 1)) {
            *(uint32_u *)&local_458[8] = v27;
            v32 = *(ptr_u *)&local_370[32];
            *(uint32_u *)&local_458[4] = v26;
            *(uint32_u *)&local_448[32] = v25;
            *(uint32_u *)&local_448[36] = v28;
            *(uint32_u *)&local_448[28] = v21;
            *(uint32_u *)&local_468[4] = v22;
            *(uint32_u *)&local_408[64] = v23;
            *(uint32_u *)&local_408[68] = v24;
            v33 = (struct s_145230810_39 *)sub_140397090(v32);
            v34 = sub_1403970b0(((void *)(*(uint64_u *)&local_370[32])));
            v35 = *(ptr_u *)&local_370[32];
            *(uint8_t *)&local_468[11] = v34;
            sub_140397100(v35, local_458);
            if ((int32_t)v33->f0x4_32 >= 1) {
                v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                *(uint32_u *)&local_458[12] = r13;
                *(ptr_u *)&local_448[40] = v33;
                *(uint64_u *)&local_448[56] = v36 + 5192;
                *(uint64_u *)&local_408[56] = local_3c0;
                v37 = 0;
                do {
                    v38 = *(uint32_u *)(v33->f0x8_64 + (v37 << 2));
                    *(uint32_u *)local_468 = v38;
                    v39 = sub_14010e490(v1, v38);
                    sub_145025b00(local_3b8, v1, (uint32_t)v39, 0, 0, 1);
                    if ((uint32_t)v39 == -1) goto continue_b33;
                    v40 = (uint32_t)(*(uint64_u *)&local_408[56] + v37);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_3b8)) & 7) == 0) {
                        sub_1452324e0(v1, v40);
                    } else {
                        v41 = *(uint128_t *)&local_3b8[48];
                        *(uint32_u *)&local_468[12] = v39;
                        local_218 = v41;
                        v42 = sub_140395ae0(v1, &local_218, &local_208);
                        v43 = as_f32(local_208);
                        *(uint64_u *)&local_448[48] = v40;
                        v44 = v43 > 0.0f;
                        local_469 = v44;
                        if (((uint8_t)r13 & (uint8_t)v42) != 1) {
                            v45 = *(uint8_t *)&local_458[12];
                            local_469 = (uint8_t)v42 & v44;
                            if (v45 == 0) goto L_b50;
                            v46 = v_zext8to32x4(*(uint32_u *)local_458);
                            *(uint64_u *)&local_338[16] = *(uint64_u *)&local_448[48] + 0xa07dee1f;
                            *(uint32_u *)&local_338[40] = *(uint32_u *)&local_468[12];
                            *(uint8_t *)&local_338[68] = local_469;
                            *(uint8_t *)&local_338[70] = 0;
                            *(uint128_t *)&local_338[80] = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v46));
                            sub_140397120(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                            v47 = *(uint32_u *)&local_408[12];
                            v48 = *(ptr_u *)local_408;
                            v49 = v47 & 0xf;
                            v50 = v47 >> 4;
                            if (*(uint8_t *)&local_408[16] == 1) {
                                v51 = v50 * 144 + (uint64_t)v48 + (v49 << 3);
                                *(uint32_u *)(v51 + 16) = v38;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)*(uint64_u *)&local_448[56] == 0) {
                                    *(uint32_u *)(v51 + 20) = 0;
                                }
                            }
                            if ((*(uint8_t *)(((char *)(v48)) + v50 * 144 + (v49 << 3) + 20) & 1) != 0) goto L_b50;
                            sub_140397120(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                            v52 = *(uint32_u *)&local_408[12];
                            v53 = *(ptr_u *)local_408;
                            v54 = v52 & 0xf;
                            v55 = v52 >> 4;
                            if (*(uint8_t *)&local_408[16] == 1) {
                                v56 = v55 * 144 + (uint64_t)v53 + (v54 << 3);
                                *(uint32_u *)(v56 + 16) = v38;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)*(uint64_u *)&local_448[56] == 0) {
                                    *(uint32_u *)(v56 + 20) = 0;
                                }
                            }
                            v57 = (uint64_t)v53 + v55 * 144 + (v54 << 3) + 20;
                        } else {
                            v58 = v_zext8to32x4(*(uint32_u *)local_458);
                            *(uint64_u *)&local_338[16] = v40 + 0xa07dee1f;
                            *(uint32_u *)&local_338[40] = *(uint32_u *)&local_468[12];
                            *(uint8_t *)&local_338[68] = v44;
                            *(uint8_t *)&local_338[70] = 0;
                            *(uint128_t *)&local_338[80] = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v58));
                            sub_140397120(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                            v59 = *(uint32_u *)&local_408[12];
                            v60 = *(ptr_u *)local_408;
                            v61 = v59 & 0xf;
                            v62 = v59 >> 4;
                            if (*(uint8_t *)&local_408[16] == 1) {
                                v63 = v62 * 144 + (uint64_t)v60 + (v61 << 3);
                                *(uint32_u *)(v63 + 16) = v38;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)*(uint64_u *)&local_448[56] == 0) {
                                    *(uint32_u *)(v63 + 20) = 0;
                                }
                            }
                            if ((*(uint8_t *)(((char *)(v60)) + v62 * 144 + (v61 << 3) + 20) & 1) != 0) goto L_b50;
                            sub_140397120(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                            v64 = *(uint32_u *)&local_408[12];
                            v65 = *(ptr_u *)local_408;
                            v66 = v64 & 0xf;
                            v67 = v64 >> 4;
                            if (*(uint8_t *)&local_408[16] == 1) {
                                v68 = v67 * 144 + (uint64_t)v65 + (v66 << 3);
                                *(uint32_u *)(v68 + 16) = v38;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)*(uint64_u *)&local_448[56] == 0) {
                                    *(uint32_u *)(v68 + 20) = 0;
                                }
                            }
                            v57 = (uint64_t)v65 + v67 * 144 + (v66 << 3) + 20;
                        }
                        *(uint8_t *)v57 = *(uint8_t *)v57 | 1;
                        sub_140395d30(((struct s_140395d30_0 *)(local_338)));
                    L_b50:
                        v69 = *(uint32_u *)&local_458[4];
                        r13 = *(uint32_u *)&local_458[12];
                        if ((uint8_t)*(uint32_u *)&local_448[32] != 0) {
                            v70 = v_zext8to32x4(*(uint32_u *)local_458);
                            *(uint64_u *)&local_1a8[16] = *(uint64_u *)&local_448[48] + 0xe5e86e2d;
                            *(uint32_u *)&local_1a8[40] = *(uint32_u *)&local_468[12];
                            *(uint8_t *)&local_1a8[48] = local_469;
                            *(uint8_t *)&local_1a8[49] = 0;
                            *(uint128_t *)&local_1a8[64] = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v70));
                            sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                            v71 = *(uint32_u *)&local_408[12];
                            if ((*(uint8_t *)((uint64_t)(v71 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v71 & 0xf) << 3) + 20) & 2) != 0) {
                                v72 = *(uint32_u *)&local_448[36];
                                v73 = *(uint32_u *)&local_448[28];
                                v74 = *(uint32_u *)&local_458[8];
                                v75 = *(uint32_u *)&local_468[4];
                            } else {
                                sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                                v76 = *(uint32_u *)&local_408[12];
                                v77 = (uint64_t)(v76 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v76 & 0xf) << 3) + 20;
                                *(uint8_t *)v77 = *(uint8_t *)v77 | 2;
                                sub_14338fdf0(((struct s_14338fdf0_0 *)(local_1a8)));
                                v72 = *(uint32_u *)&local_448[36];
                                v73 = *(uint32_u *)&local_448[28];
                                v74 = *(uint32_u *)&local_458[8];
                                v75 = *(uint32_u *)&local_468[4];
                            }
                        } else {
                            v72 = *(uint32_u *)&local_448[36];
                            v73 = *(uint32_u *)&local_448[28];
                            v74 = *(uint32_u *)&local_458[8];
                            v75 = *(uint32_u *)&local_468[4];
                        }
                        if (v72 != 0) {
                            v78 = v_zext8to32x4(*(uint32_u *)local_458);
                            *(uint64_u *)&local_158[16] = *(uint64_u *)&local_448[48] + 0xe6b6bb69;
                            *(uint32_u *)&local_158[40] = *(uint32_u *)&local_468[12];
                            *(uint8_t *)&local_158[60] = local_469;
                            *(uint8_t *)&local_158[61] = 0;
                            *(uint128_t *)&local_158[64] = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v78));
                            sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                            v79 = *(uint32_u *)&local_408[12];
                            if ((*(uint8_t *)((uint64_t)(v79 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v79 & 0xf) << 3) + 20) & 4) != 0) {
                                v73 = *(uint32_u *)&local_448[28];
                                v74 = *(uint32_u *)&local_458[8];
                                v75 = *(uint32_u *)&local_468[4];
                            } else {
                                sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                                v80 = *(uint32_u *)&local_408[12];
                                v81 = (uint64_t)(v80 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v80 & 0xf) << 3) + 20;
                                *(uint8_t *)v81 = *(uint8_t *)v81 | 4;
                                sub_14338fec0(((struct s_14338fec0_0 *)(local_158)));
                                v73 = *(uint32_u *)&local_448[28];
                                v74 = *(uint32_u *)&local_458[8];
                                v75 = *(uint32_u *)&local_468[4];
                            }
                        }
                        if (v73 != 0) {
                            v82 = v_zext8to32x4(*(uint32_u *)local_458);
                            *(uint32_u *)&local_248[16] = *(uint32_u *)&local_468[12];
                            *(uint8_t *)&local_248[24] = local_469;
                            *(uint8_t *)&local_248[25] = 0;
                            *(uint128_t *)&local_248[32] = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v82));
                            sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                            v83 = *(uint32_u *)&local_408[12];
                            if ((*(uint8_t *)((uint64_t)(v83 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v83 & 0xf) << 3) + 20) & 8) != 0) {
                                v74 = *(uint32_u *)&local_458[8];
                                v75 = *(uint32_u *)&local_468[4];
                            } else {
                                sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                                v84 = *(uint32_u *)&local_408[12];
                                v85 = (uint64_t)(v84 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v84 & 0xf) << 3) + 20;
                                *(uint8_t *)v85 = *(uint8_t *)v85 | 8;
                                sub_14338ffb0(((struct s_14338ffb0_0 *)(local_248)));
                                v74 = *(uint32_u *)&local_458[8];
                                v75 = *(uint32_u *)&local_468[4];
                            }
                        }
                        if (v74 != 0) {
                            v86 = v_zext8to32x4(*(uint32_u *)local_458);
                            *(uint32_u *)&local_278[16] = *(uint32_u *)&local_468[12];
                            *(uint8_t *)&local_278[20] = local_469;
                            *(uint8_t *)&local_278[21] = 0;
                            *(uint128_t *)&local_278[32] = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v86));
                            sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                            v87 = *(uint32_u *)&local_408[12];
                            if ((*(uint8_t *)((uint64_t)(v87 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v87 & 0xf) << 3) + 20) & 0x10) != 0) {
                                v75 = *(uint32_u *)&local_468[4];
                            } else {
                                sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                                v88 = *(uint32_u *)&local_408[12];
                                v89 = (uint64_t)(v88 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v88 & 0xf) << 3) + 20;
                                *(uint8_t *)v89 = *(uint8_t *)v89 | 0x10;
                                sub_143390030(((struct s_143390030_0 *)(local_278)));
                                v75 = *(uint32_u *)&local_468[4];
                            }
                        }
                        if (*(uint8_t *)&local_408[68] != 0) {
                            v90 = v_zext8to32x4(*(uint32_u *)local_458);
                            *(uint64_u *)&local_1f8[16] = *(uint64_u *)&local_448[48] + 0x9f4dac5d;
                            *(uint32_u *)&local_1f8[40] = *(uint32_u *)&local_468[12];
                            *(uint8_t *)&local_1f8[52] = local_469;
                            *(uint8_t *)&local_1f8[53] = 0;
                            *(uint128_t *)&local_1f8[64] = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v90));
                            sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                            v91 = *(uint32_u *)&local_408[12];
                            if ((*(uint8_t *)((uint64_t)(v91 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v91 & 0xf) << 3) + 20) & 0x20) != 0) {
                                v75 = *(uint32_u *)&local_468[4];
                            } else {
                                sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                                v92 = *(uint32_u *)&local_408[12];
                                v93 = (uint64_t)(v92 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v92 & 0xf) << 3) + 20;
                                *(uint8_t *)v93 = *(uint8_t *)v93 | 0x20;
                                sub_1433900a0(((struct s_1433900a0_0 *)(local_1f8)));
                                v75 = *(uint32_u *)&local_468[4];
                            }
                        }
                        if (*(uint8_t *)&local_408[64] != 0) {
                            v94 = v_zext8to32x4(*(uint32_u *)local_458);
                            *(uint32_u *)&local_2a8[16] = *(uint32_u *)&local_468[12];
                            *(uint8_t *)&local_2a8[28] = local_469;
                            *(uint8_t *)&local_2a8[29] = *(uint8_t *)&local_468[11];
                            *(uint128_t *)&local_2a8[32] = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v94));
                            sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                            v95 = *(uint32_u *)&local_408[12];
                            if ((*(uint8_t *)((uint64_t)(v95 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v95 & 0xf) << 3) + 20) & 0x40) != 0) {
                                v75 = *(uint32_u *)&local_468[4];
                            } else {
                                if ((uint8_t)sub_143390170(((struct s_143390170_0 *)(local_2a8))) != 0) {
                                    sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                                    v96 = *(uint32_u *)&local_408[12];
                                    if ((*(uint8_t *)((uint64_t)(v96 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v96 & 0xf) << 3) + 20) & 0x40) == 0) {
                                        v97 = *(uint128_t *)&local_3b8[48];
                                        *(ptr_u *)local_408 = v1;
                                        *(uint128_t *)&local_408[16] = v97;
                                        *(uint32_u *)&local_408[32] = 0x3e19999a;
                                        sub_143390210(((struct s_14007a7f0_2 *)(local_408)));
                                    }
                                }
                                sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                                v98 = *(uint32_u *)&local_408[12];
                                v69 = *(uint32_u *)&local_458[4];
                                r13 = *(uint32_u *)&local_458[12];
                                v99 = (uint64_t)(v98 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v98 & 0xf) << 3) + 20;
                                *(uint8_t *)v99 = *(uint8_t *)v99 | 0x40;
                                v75 = *(uint32_u *)&local_468[4];
                            }
                        }
                        if (v75 != 0) {
                            v100 = v_zext8to32x4(*(uint32_u *)local_458);
                            *(uint32_u *)&local_2d8[16] = *(uint32_u *)&local_468[12];
                            *(uint8_t *)&local_2d8[24] = local_469;
                            *(uint8_t *)&local_2d8[25] = *(uint8_t *)&local_468[11];
                            *(uint128_t *)&local_2d8[32] = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v100));
                            sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                            v101 = *(uint32_u *)&local_408[12];
                            v69 = v69;
                            if (*(int8_t *)((uint64_t)(v101 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v101 & 0xf) << 3) + 20) >= 0) {
                                sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                                v102 = *(uint32_u *)&local_408[12];
                                v103 = (uint64_t)(v102 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v102 & 0xf) << 3) + 20;
                                *(uint8_t *)v103 = *(uint8_t *)v103 | 0x80;
                                sub_1433903b0(((struct s_14338ffb0_0 *)(local_2d8)));
                            }
                        }
                        if ((uint8_t)v69 != 0) {
                            v104 = v_zext8to32x4(*(uint32_u *)local_458);
                            *(uint64_u *)&local_108[16] = *(uint64_u *)&local_448[48] + 0xbdb7c103;
                            *(uint32_u *)&local_108[40] = *(uint32_u *)&local_468[12];
                            *(uint8_t *)&local_108[68] = local_469;
                            *(uint8_t *)&local_108[70] = 0;
                            *(uint128_t *)&local_108[80] = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v104));
                            sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                            v105 = *(uint32_u *)&local_408[12];
                            if ((*(uint8_t *)((uint64_t)(v105 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v105 & 0xf) << 3) + 21) & 1) == 0) {
                                sub_14338fd60(((struct s_140003fc0_0 *)(local_448)), ((struct s_1400155c0_1 *)(local_408)), local_468);
                                v106 = *(uint32_u *)&local_408[12];
                                v107 = (uint64_t)(v106 >> 4) * 144 + *(uint64_u *)local_408 + ((uint64_t)(v106 & 0xf) << 3) + 21;
                                *(uint8_t *)v107 = *(uint8_t *)v107 | 1;
                                sub_143390430(((struct s_140395d30_0 *)(local_108)));
                            }
                        }
                    }
                    v33 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_448[40]));
                continue_b33:
                    v37 = v37 + 1;
                } while (v37 < (int32_t)v33->f0x4_32);
            }
        }
        if ((uint8_t)sub_144e681a0(v1->f0x9c_32, ((struct s_144e68240_1 *)(local_370))) != 0) continue;
        v108 = *(ptr_u *)&local_448[8];
        v109 = *(uint32_u *)local_448;
        if (v109 != 0) {
            v110 = ((uint64_t)v109 << 4) + ((uint64_t)v109 << 7);
            v111 = 0;
            for (;;) {
                v112 = ((char *)(v108)) + v111;
                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                    *(uint8_t *)v112 = 128;
                }
                v113 = ((char *)(v112)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                    *(uint8_t *)v113 = 128;
                }
                v114 = ((char *)(v112)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                    *(uint8_t *)v114 = 128;
                }
                v115 = ((char *)(v112)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                    *(uint8_t *)v115 = 128;
                }
                v116 = ((char *)(v112)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                    *(uint8_t *)v116 = 128;
                }
                v117 = ((char *)(v112)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                    *(uint8_t *)v117 = 128;
                }
                v118 = ((char *)(v112)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                    *(uint8_t *)v118 = 128;
                }
                v119 = ((char *)(v112)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                    *(uint8_t *)v119 = 128;
                }
                v120 = ((char *)(v112)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                    *(uint8_t *)v120 = 128;
                }
                v121 = ((char *)(v112)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                    *(uint8_t *)v121 = 128;
                }
                v122 = ((char *)(v112)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                    *(uint8_t *)v122 = 128;
                }
                v123 = ((char *)(v112)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                    *(uint8_t *)v123 = 128;
                }
                v124 = ((char *)(v112)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                    *(uint8_t *)v124 = 128;
                }
                v125 = ((char *)(v112)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                    *(uint8_t *)v125 = 128;
                }
                v126 = ((char *)(v112)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                    *(uint8_t *)v126 = 128;
                }
                v127 = ((char *)(v112)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                    *(uint8_t *)v127 = 128;
                }
                v111 = v111 + 144;
                if (v110 == v111) break;
            }
        }
        if (v108 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v108)));
        return;
    }
}

struct class_1463e2020 *class_1463e2020::ctor_101()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x6bc76230;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 50;
    return this;
}

void sub_145231bd0(struct s_145231bd0_0 *a1)
{
    uint64_t r14;
    struct s_145231bd0_32 *v1;
    uint32_t v2, v10, v11, v12, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v33, v34;
    struct s_145231bd0_33 *v3;
    uint8_t v4, v8, v20, v28;
    struct s_145231bd0_34 *v5;
    uint64_t v6, v9, v13, v16, v17, v18, v19;
    struct s_145231bd0_35 *v7;
    struct s_145231bd0_36 *v14;
    uint128_t v15, v32;
    uint8_t local_385;
    uint8_t local_384[28];
    uint128_t local_368;
    uint32_t local_358;
    uint8_t local_348[96];
    uint8_t local_2e8[80];
    uint8_t local_298[80];
    uint8_t local_248[80];
    uint8_t local_1f8[64];
    uint8_t local_1b8[96];
    uint8_t local_158[48];
    uint8_t local_128[48];
    uint8_t local_f8[48];
    uint8_t local_c8[48];
    uint8_t local_98[36];

    v1 = (struct s_145231bd0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_1452322e0(v1) == 0), 1)) {
        return;
    }
    *(uint128_t *)local_248 = 0;
    *(uint32_u *)local_248 = 0x1ffff;
    *(uint128_t *)local_298 = 0;
    *(uint32_u *)local_298 = 0x1ffff;
    *(uint128_t *)local_348 = 0;
    *(uint32_u *)local_348 = 0x1ffff;
    *(uint32_u *)local_2e8 = 0x1ffff;
    *(uint128_t *)local_2e8 = 0;
    *(uint32_u *)local_1b8 = 0x1ffff;
    *(uint128_t *)local_1b8 = 0;
    *(uint32_u *)&local_248[24] = 0;
    *(uint128_u *)&local_248[8] = 0;
    *(uint32_u *)local_c8 = 0;
    *(uint32_u *)local_f8 = 0;
    *(uint32_u *)&local_298[24] = 0;
    *(uint128_u *)&local_298[8] = 0;
    *(uint32_u *)&local_348[24] = 0;
    *(uint128_u *)&local_348[8] = 0;
    *(uint32_u *)&local_2e8[24] = 0;
    *(uint128_u *)&local_2e8[8] = 0;
    *(uint32_u *)local_128 = 0;
    *(uint32_u *)local_158 = 0;
    *(uint32_u *)&local_1b8[24] = 0;
    *(uint128_u *)&local_1b8[8] = 0;
    v2 = v1->f0x9c_32;
    v3 = (struct s_145231bd0_33 *)sub_1450572a0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0x10_8 & 4) >> 2;
    }
    v5 = (struct s_145231bd0_34 *)sub_144db7a10(v2);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
    } else {
        v6 = (r14 & 0xffffffffffffff00) | ((v5->f0x222_8 & 8) >> 3);
    }
    v7 = (struct s_145231bd0_35 *)sub_14502b780(v2);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x38_8;
    }
    if ((v8 & v4) == 1) {
        v7->f0x38_8 = 0;
        *(uint32_u *)&local_384[12] = (uint32_t)sub_14338fd10(v1, *(uint32_u *)(a1->f0x8_64 + 12), ((struct s_140395ba0_2 *)(local_c8)));
        *(uint32_u *)&local_384[4] = 0;
        *(uint32_u *)&local_384[16] = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
    } else {
        v14 = (struct s_145231bd0_36 *)a1->f0x8_64;
        v15 = (uint128_t)as_u32(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, v7->f0x3c_f32), v7->f0x7c_f32), v7->f0xbc_f32), v7->f0xfc_f32));
        if ((v4 | (uint8_t)v6) != 1) {
            v16 = sub_140396e40(v1, ((struct s_140014c20_0 *)(v14)), ((struct s_140396e40_2 *)(local_248)), v15);
            if ((uint8_t)v16 != 0) {
                *(uint32_u *)&local_384[4] = 0;
                *(uint32_u *)&local_384[16] = 0;
                *(uint32_u *)&local_384[12] = 0;
                *(uint32_u *)&local_384[8] = (v16 & 0xffffffffffffff00) | 1;
                v9 = 0;
                v10 = 0;
                v11 = 0;
                v12 = 0;
                v13 = 0;
                goto L_b16;
            }
            *(uint32_u *)&local_384[16] = (uint32_t)sub_140396090(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_140396090_1 *)(a1->f0x8_64)), ((struct s_140396090_2 *)(local_f8)));
            *(uint32_u *)&local_384[4] = 0;
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            v13 = 0;
        } else {
            v17 = sub_140395f80(v1, ((struct s_140001550_33 *)(v14)), ((struct s_140395f80_2 *)(local_298)));
            if (__builtin_expect(!!((uint8_t)v17 == 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_140396900(((struct s_1400016d0_33 *)(a1->f0x0_64)), *(uint32_u *)(a1->f0x8_64 + 32), ((struct s_140396510_2 *)(local_1b8)), v15) != 0), 0)) {
                    *(uint32_u *)&local_384[4] = 0;
                    v12 = (v6 & 0xffffffffffffff00) | 1;
                    goto L_b13;
                }
            }
            *(uint32_u *)&local_384[4] = (uint32_t)sub_140396510(((struct s_1400016d0_33 *)(a1->f0x0_64)), *(uint32_u *)a1->f0x8_64, ((struct s_140396510_2 *)(local_348)), v15);
            v12 = 0;
        L_b13:
            v11 = (uint32_t)sub_140396140(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_140050480_35 *)(a1->f0x8_64)), ((struct s_140396140_2 *)(local_2e8)), v15);
            v10 = (uint32_t)sub_140395e80(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_140003730_35 *)(a1->f0x8_64)), ((struct s_140395e80_2 *)(local_128)), v15);
            v9 = sub_140395ba0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_140057c80_38 *)(a1->f0x8_64)), ((struct s_140395ba0_2 *)(local_158)), v15);
            *(uint32_u *)&local_384[16] = 0;
            v13 = (uint32_t)v17;
        }
        *(uint32_u *)&local_384[12] = 0;
    }
    *(uint32_u *)&local_384[8] = 0;
L_b16:
    *(uint32_u *)&local_384[24] = v9;
    if ((uint8_t)v9 == 0 && (uint8_t)v10 == 0 && (uint8_t)v11 == 0 && *(uint8_t *)&local_384[4] == 0 && (uint8_t)v12 == 0 && (uint8_t)v13 == 0 && *(uint8_t *)&local_384[16] == 0 && *(uint8_t *)&local_384[12] == 0 && *(uint8_t *)&local_384[8] == 0) {
        return;
    }
    *(uint32_u *)&local_384[20] = v10;
    v18 = 0;
    do {
        sub_1452322a0(((struct class_1462e6510 *)(v1)), (uint32_t)(v18 + 104), local_1f8, local_384);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1f8)) & 7) != 0) {
            local_368 = *(uint128_t *)&local_1f8[48];
            v19 = sub_140395ae0(v1, &local_368, &local_358);
            v20 = as_f32(local_358) > 0.0f;
            if ((*(uint8_t *)&local_384[4] & (uint8_t)v19) == 0) {
                v21 = ((uint64_t)(uint32_t)v19 & 0xffffffffffffff00) | ((uint8_t)v19 & v20);
                if (*(uint8_t *)&local_384[4] == 0) goto L_b32;
            } else {
                v21 = (v13 & 0xffffffffffffff00) | v20;
            }
            v22 = *(uint32_u *)local_384;
            *(uint64_u *)&local_348[16] = v18 + 0xa07dee1f;
            *(uint32_u *)&local_348[40] = v22;
            *(uint8_t *)&local_348[68] = v21;
            *(uint8_t *)&local_348[70] = 0;
            *(uint128_t *)&local_348[80] = 0;
            sub_140395d30(((struct s_140395d30_0 *)(local_348)));
            v21 = v21;
        L_b32:
            v23 = v13;
            if ((uint8_t)v13 != 0) {
                v24 = *(uint32_u *)local_384;
                *(uint64_u *)&local_298[16] = v18 + 0xe5e86e2d;
                *(uint32_u *)&local_298[40] = v24;
                *(uint8_t *)&local_298[48] = v21;
                *(uint8_t *)&local_298[49] = 0;
                *(uint128_t *)&local_298[64] = 0;
                sub_14338fdf0(((struct s_14338fdf0_0 *)(local_298)));
                v21 = v21;
            }
            v25 = v12;
            if (__builtin_expect(!!(*(uint8_t *)&local_384[8] != 0), 0)) {
                v26 = *(uint32_u *)local_384;
                *(uint64_u *)&local_248[16] = v18 + 0xe6b6bb69;
                *(uint32_u *)&local_248[40] = v26;
                *(uint8_t *)&local_248[60] = v21;
                *(uint8_t *)&local_248[61] = 0;
                *(uint128_t *)&local_248[64] = 0;
                sub_14338fec0(((struct s_14338fec0_0 *)(local_248)));
                v21 = v21;
            }
            v27 = v11;
            if (*(uint8_t *)&local_384[12] != 0) {
                *(uint32_u *)&local_c8[16] = *(uint32_u *)local_384;
                *(uint8_t *)&local_c8[24] = v21;
                *(uint8_t *)&local_c8[25] = 0;
                *(uint128_t *)&local_c8[32] = 0;
                sub_14338ffb0(((struct s_14338ffb0_0 *)(local_c8)));
                v21 = v21;
            }
            v28 = *(uint32_u *)&local_384[20];
            if (*(uint8_t *)&local_384[16] != 0) {
                v29 = *(uint32_u *)local_384;
                local_385 = v21;
                *(uint32_u *)&local_f8[16] = v29;
                *(uint8_t *)&local_f8[20] = v21;
                *(uint8_t *)&local_f8[21] = 0;
                *(uint128_t *)&local_f8[32] = 0;
                sub_143390030(((struct s_143390030_0 *)(local_f8)));
                v21 = (__clobbered_rdx & 0xffffffffffffff00) | local_385;
            }
            if ((uint8_t)v11 != 0) {
                v30 = *(uint32_u *)local_384;
                local_385 = v21;
                *(uint64_u *)&local_2e8[16] = v18 + 0x9f4dac5d;
                *(uint32_u *)&local_2e8[40] = v30;
                *(uint8_t *)&local_2e8[52] = v21;
                *(uint8_t *)&local_2e8[53] = 0;
                *(uint128_t *)&local_2e8[64] = 0;
                sub_1433900a0(((struct s_1433900a0_0 *)(local_2e8)));
                v21 = (__clobbered_rdx & 0xffffffffffffff00) | local_385;
            }
            if (v28 != 0) {
                v31 = *(uint32_u *)local_384;
                local_385 = v21;
                *(uint32_u *)&local_128[16] = v31;
                *(uint8_t *)&local_128[28] = v21;
                *(uint8_t *)&local_128[29] = 0;
                *(uint128_t *)&local_128[32] = 0;
                if ((uint8_t)sub_143390170(((struct s_143390170_0 *)(local_128))) == 0) {
                    v21 = (__clobbered_rdx & 0xffffffffffffff00) | local_385;
                } else {
                    v32 = *(uint128_t *)&local_1f8[48];
                    *(ptr_u *)local_98 = v1;
                    *(uint128_t *)&local_98[16] = v32;
                    *(uint32_u *)&local_98[32] = 0x3e19999a;
                    sub_143390210(((struct s_14007a7f0_2 *)(local_98)));
                    v21 = (__clobbered_rdx & 0xffffffffffffff00) | local_385;
                }
            }
            if (*(uint8_t *)&local_384[24] != 0) {
                v33 = *(uint32_u *)local_384;
                local_385 = v21;
                *(uint32_u *)&local_158[16] = v33;
                *(uint8_t *)&local_158[24] = v21;
                *(uint8_t *)&local_158[25] = 0;
                *(uint128_t *)&local_158[32] = 0;
                sub_1433903b0(((struct s_14338ffb0_0 *)(local_158)));
                v21 = (__clobbered_rdx & 0xffffffffffffff00) | local_385;
            }
            if ((uint8_t)v12 == 0) {
                v11 = v27;
                v12 = v25;
                v13 = v23;
            } else {
                v34 = *(uint32_u *)local_384;
                *(uint64_u *)&local_1b8[16] = v18 + 0xbdb7c103;
                *(uint32_u *)&local_1b8[40] = v34;
                *(uint8_t *)&local_1b8[68] = v21;
                *(uint8_t *)&local_1b8[70] = 0;
                *(uint128_t *)&local_1b8[80] = 0;
                sub_143390430(((struct s_140395d30_0 *)(local_1b8)));
                v11 = v27;
                v12 = v25;
                v13 = v23;
            }
        } else {
            sub_1452324e0(v1, v18);
        }
        v18 = v18 + 1;
    } while (v18 != 16);
    return;
}

void sub_1452322a0(struct s_1452322a0_0 *a1, int32_t a2, void *a3, void *a4)
{
    int16_t v1;

    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((int64_t)a2 << 1));
    *(uint32_u *)a4 = v1;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        VCALL(a1, 29)(a1, (uint32_t)v1, a3, a4); return;
    }
    *(uint128_t *)a3 = 0;
    return;
}

int8_t sub_1452322e0(struct s_1452322e0_0 *a1)
{
    uint8_t v1;
    struct s_1452322e0_32 *v2;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v23;
    struct s_1452322e0_33 *v5;
    void *v12, *v16;
    uint128_t v13, v17;
    struct s_1452322e0_35 *v22;
    struct s_1452322e0_36 *v24;
    struct s_1452322e0_37 *v25;
    struct s_1452322e0_38 *v26;
    uint64_t v27;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x30_8;
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
    if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)), 0)) {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_38, &local_28);
        local_48 = local_28;
        if ((uint8_t)sub_144e75770(&local_48, 0.2f, 30.0f) == 0) {
            if ((uint8_t)(a1->f0xfa_8 - 12) > 2) {
                return 0;
            }
        }
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_1452322e0_33 *)sub_144fe37f0(v4);
    if (v5 != NULL) {
        v6 = v5->f0x30_32;
        if (v6 != 0) {
            v7 = v6 - 1;
            v8 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
            v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (void *)v5->f0x38_64;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & v7;
                v16 = ((char *)(v12)) + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) != v8) goto continue_1452323c9;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) goto break_b13;
                        v22 = ((struct s_14036c0e0_0 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v12)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3))));
                        if (v22 == NULL || v22->f0xc0_8 == 0) goto break_b13;
                        return 0;
                    continue_1452323c9:
                        v23 = (v19 - 1) & v19;
                        v19 = v23;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
        }
    }
break_b13:
    v24 = (struct s_1452322e0_36 *)sub_14502b780(v4);
    if (v24 != NULL && (v24->f0x254_8 & 4) != 0) {
        return 0;
    }
    v25 = (struct s_1452322e0_37 *)sub_144db7a10(v4);
    if (v25 != NULL && (v25->f0x222_8 & 1) != 0) {
        return 0;
    }
    v26 = (struct s_1452322e0_38 *)sub_144da0df0(v4);
    if (__builtin_expect(!!(v26 == NULL), 1)) {
        return 0;
    }
    if ((v26->f0x28_8 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1453b65a0(a1, 22) != 0) {
        return 0;
    }
    v27 = ((int8_t (*)(FD_ANYARGS))sub_144dd09f0)(v4, 22);
    return (uint8_t)v27 ^ 1;
}

void sub_1452324e0(struct s_1452324e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v15;
    bool v2;
    uint32_t v3, v6, v7, v10, v11, v14, v16, v19, v20, v23;
    uint8_t v4, v8, v12, v17, v21;
    struct s_1452324e0_32 *v5;
    struct s_1452324e0_33 *v9;
    struct s_1452324e0_34 *v13;
    struct s_1452324e0_35 *v18;
    struct s_1452324e0_36 *v22;
    uint8_t local_b0[24];
    uint8_t local_98[24];
    uint8_t local_80[24];
    uint8_t local_68[24];
    uint8_t local_50[24];

    v1 = a2 + 0xa07dee1f;
    v2 = a1 == NULL;
    if (__builtin_expect(!!(v2), 0)) {
        *(uint64_u *)&local_80[8] = 0;
        *(uint64_u *)local_80 = 0x1ffff;
        *(uint64_u *)&local_80[16] = v1;
        sub_1452327c0(((struct s_140395c70_0 *)(sub_1452327e0(((struct s_140008d40_0 *)(local_80))))), 1);
        *(uint64_u *)local_98 = 0x1ffff;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[16] = a2 + 0xe5e86e2d;
        sub_1452327c0(((struct s_140395c70_0 *)(sub_1452327e0(((struct s_140008d40_0 *)(local_98))))), 1);
        v3 = 0x1ffff;
    } else {
        v4 = a1->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
        *(uint128_u *)local_80 = 0;
        *(uint32_u *)local_80 = v7;
        *(uint64_u *)&local_80[16] = v1;
        sub_1452327c0(((struct s_140395c70_0 *)(((void * (*)(FD_ANYARGS))sub_1452327e0)(local_80, __noarg))), 1);
        v8 = a1->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)local_98 = v11;
        *(uint128_u *)local_98 = 0;
        *(uint64_u *)&local_98[16] = a2 + 0xe5e86e2d;
        sub_1452327c0(((struct s_140395c70_0 *)(((void * (*)(FD_ANYARGS))sub_1452327e0)(local_98, __noarg, __noarg))), 1);
        v12 = a1->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    *(uint128_u *)local_50 = 0;
    *(uint32_u *)local_50 = v3;
    *(uint64_u *)&local_50[16] = a2 + 0xe6b6bb69;
    sub_1452327c0(((struct s_140395c70_0 *)(sub_1452327e0(((struct s_140008d40_0 *)(local_50))))), 1);
    v15 = a2 + 0x9f4dac5d;
    if (__builtin_expect(!!(v2), 0)) {
        *(uint64_u *)local_b0 = 0x1ffff;
        *(uint64_u *)&local_b0[8] = 0;
        *(uint64_u *)&local_b0[16] = v15;
        sub_1452327c0(((struct s_140395c70_0 *)(sub_1452327e0(((struct s_140008d40_0 *)(local_b0))))), 1);
        v16 = 0x1ffff;
    } else {
        v17 = a1->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)a1 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v20 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
        *(uint128_u *)local_b0 = 0;
        *(uint32_u *)local_b0 = v20;
        *(uint64_u *)&local_b0[16] = v15;
        sub_1452327c0(((struct s_140395c70_0 *)(((void * (*)(FD_ANYARGS))sub_1452327e0)(local_b0, __noarg))), 1);
        v21 = a1->f0x30_8;
        v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
        v23 = (uint32_t)(((uint64_t)a1 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    }
    *(uint128_u *)local_68 = 0;
    *(uint32_u *)local_68 = v16;
    *(uint64_u *)&local_68[16] = a2 + 0xbdb7c103;
    sub_1452327c0(((struct s_140395c70_0 *)(sub_1452327e0(((struct s_140008d40_0 *)(local_68))))), 1); return;
}
