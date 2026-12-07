#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1451706b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140069cd0.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/task/ai_1409ad2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a05900.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad1e0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_1416d4220.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/script/script_145171180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14646dd30::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v3;
    struct s_1451706b0_32 *v2;
    uint64_t v4, v10, v12, v14, v17, v18;
    void *v5;
    uint8_t v6, v8, v11, v15, v16;
    float v7;
    uint128_t v9, v13;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    if ((this->f0x2fc_8 & 2) != 0) {
        this->f0x10_32 = a3;
    } else {
        v1 = this->f0x10_32;
        ((struct class_14646d530 *)((struct class_14646d530 *)this))->vf2(a2, a3, a4);
        v2 = (struct s_1451706b0_32 *)a2->f0x110_64;
        if (v2 != NULL && v2->f0x150_8 == 1) {
            this->f0x2d1_16 = 3855;
        }
        v3 = a2->f0x128_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            v5 = (void *)sub_144e333d0((uint32_t)v4, 4, 1, 1);
            memcpy(v5, ((void *)(a2->f0x120_64)), v4);
            this->f0x2e0_64 = (uint64_t)v5;
            this->f0x2ec_32 = v3 << 5;
            this->f0x2e8_32 = v3 & 0x7ffffff;
        }
        *(uint64_u *)local_98 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_98[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_98[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_98[24] = 0xff7fffffff7fffff;
        sub_144f412b0(a2, local_98);
        v6 = this->f0x2fc_8;
        if ((v6 & 4) != 0) {
            v7 = this->f0x2f8_f32 + *(float_u *)&g_14abbef4c;
            this->f0x2f8_f32 = v7;
            if (!(v7 >= 10.0f)) {
                v8 = v6;
            } else {
                v9 = *(uint128_t *)&local_98[16];
                *(uint128_t *)local_58 = *(uint128_t *)local_98;
                *(uint128_t *)&local_58[16] = v9;
                v10 = sub_145170960(local_58, 0);
                v11 = (this->f0x2fc_8 & 0xfb) | ((uint8_t)v10 << 2);
                this->f0x2fc_8 = v11;
                this->f0x2f8_32 = 0;
                v8 = v11;
            }
        } else {
            v12 = sub_144ee1290();
            v13 = *(uint128_t *)&local_98[16];
            *(uint128_t *)local_78 = *(uint128_t *)local_98;
            *(uint128_t *)&local_78[16] = v13;
            v14 = sub_145170960(local_78, v1 == (uint32_t)v12 - 1);
            v15 = this->f0x2fc_8;
            if ((uint8_t)v14 != 0) {
                v16 = v15 | 4;
                this->f0x2fc_8 = v16;
                v17 = *(uint64_u *)&g_14ab4e7c0;
                v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v18;
                this->f0x2f8_f32 = (float)(int32_t)((uint32_t)v18 & 0x7fffff) * 1.1920929e-6f;
                v8 = v16;
            } else {
                v8 = v15;
            }
        }
        if ((v8 & 4) != 0) {
            sub_1451708c0();
            *(uint8_t *)&g_1491653f4 = 1;
        }
    }
    return;
}

void sub_1451708c0(void)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            v4 = 88;
            *(uint8_t *)(g_1491884b1 + *(int32_u *)(g_14a210cb8 + v4)) = 1;
            return;
        }
    }
    v4 = 92;
    *(uint8_t *)(g_1491884b1 + *(int32_u *)(g_14a210cb8 + v4)) = 1;
    return;
}

int32_t sub_145170960(void *a1, uint8_t a2)
{
    float v1, v2;
    struct s_145170960_33 *v3;
    uint128_t v4, v6, v7, v8, v9, v33, v34, v35, v36, v37, v38, v39, v74, v75, v77, v78, v79, v80, v81;
    void *v5, *v30, *v43, *v44;
    uint64_t v10, v11, v13, v17, v31, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v76, v82, v84, v87, v90,
        v100;
    struct s_145170960_34 *v12, *v83;
    uint32_t v14, v15, v18, v21, v22, v72, v73, v85, v86, v88, v94, v95, v97, v98;
    bool v16, v19, v24, v28, v40, v89, v93, v96, v102;
    int64_t v20, v23, v25, v26, v27, v42, v91, v92, v99, v101;
    int32_t v29, v41;
    struct s_145170960_35 *v32;
    uint64_t local_80;

    v1 = *(float_u *)&g_14ab563b0;
    v2 = v1 * v1;
    v3 = (struct s_145170960_33 *)sub_145171180();
    v4 = *(uint128_t *)a1;
    v5 = ((char *)(a1)) + 16;
    v6 = *(uint128_t *)v5;
    v7 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v4, v6), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v6, v4), *(uint128_u *)(v3->f0x80_64 + 240)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v2) {
        v10 = 0;
    } else {
        v11 = *(uint64_u *)&g_14ab509a8;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v12 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v12->f0x1440_8 = 1;
            v13 = sub_1400063f0();
            v12->f0x1438_64 = v13;
        } else {
            v13 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v13 != v11) {
            v14 = *(uint32_u *)&g_14ab50990;
            for (;;) {
            continue_b9:
                if ((v14 & 0x1ff0000) == 0) {
                    v15 = atomic_cas32((uint64_t)&g_14ab50990, v14, v14 + 1);
                    v16 = v14 == v15;
                    if (v16) break;
                    v14 = v16 ? (uint64_t)v14 : (uint64_t)v15;
                } else {
                    v17 = v14;
                    v18 = atomic_cas32((uint64_t)&g_14ab50990, v14, v14 + 256);
                    v19 = v14 == v18;
                    if (v14 != v18) {
                        v14 = v19 ? v17 : (uint64_t)v18;
                        continue;
                    }
                    v20 = *(uint64_u *)&g_14ab50998;
                    v21 = ((uint32_t)*(uint64_u *)&g_14ab50998 >> 7) & 0xffffff;
                    v22 = v21;
                    while (v22 != 0) {
                        if (v20 < 4294967296) {
                            pause();
                            v20 = *(uint64_u *)&g_14ab50998;
                        } else {
                            v23 = atomic_cas64((uint64_t)&g_14ab50998, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                            v24 = v20 == v23;
                            v25 = v24 ? v20 : v23;
                            if (v20 == v25) {
                                v14 = v17;
                                goto continue_b9;
                            }
                            v20 = v25;
                        }
                        v22 = v22 - 1;
                    }
                    v26 = *(uint64_u *)&g_14ab50998;
                    do {
                        local_80 = v26;
                        for (; v26 <= 4294967295; v26 = local_80) {
                            if ((uint8_t)sub_140006180(&g_14ab50998, 1, &local_80) != 0) {
                                v14 = v17;
                                goto continue_b9;
                            }
                        }
                        v27 = atomic_cas64((uint64_t)&g_14ab50998, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                        v28 = v26 == v27;
                        v26 = v28 ? v26 : v27;
                    } while (local_80 != (uint64_t)v26);
                    v14 = v17;
                }
            }
        }
        if (a2 == 0) {
            v29 = *(uint32_u *)&g_14ab509c0;
            if (v29 < 1) {
                v10 = 0;
            } else {
                v30 = *(ptr_u *)&g_14ab509b8;
                v31 = 0;
                for (;;) {
                    v32 = ((struct s_145170960_35 *)(*(ptr_u *)(((char *)(v30)) + (v31 << 3))));
                    if (v32 != NULL) break;
                    v31 = v31 + 1;
                    if ((uint64_t)v29 == v31) {
                        v10 = 0;
                        goto L_b30;
                    }
                }
                v33 = *(uint128_t *)a1;
                v34 = *(uint128_t *)v5;
                v10 = 0;
                for (;;) {
                    v35 = *(uint128_t *)(v32->f0x10_64 + 32);
                    v36 = v_fmul32x4(v35, v35);
                    v37 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v35, v_fmul32x4(v_fadd32x4(v34, v33), u128(0x3f0000003f000000, 0x3f0000003f000000))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_fsub32x4(v34, v33), u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v_shuffle32x4(v36, v36, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    v10 = (v10 & 0xffffffffffffff00) | (uint8_t)v40;
                    if (v40) break;
                    v32 = (struct s_145170960_35 *)v32->f0x18_64;
                    if (v32 != NULL) goto continue_b80;
                    v41 = v31 + 1;
                    if (v41 >= v29) goto continue_b80;
                    v42 = (int64_t)v41 + 1;
                    for (;;) {
                        v32 = ((struct s_145170960_35 *)(*(ptr_u *)(((char *)(v30)) + (v42 << 3) - 8)));
                        if (((v32 == NULL) & (v42 < v29)) != 0) {
                            v42 = v42 + 1;
                        } else {
                            break;
                        }
                    }
                    v31 = v42 - 1;
                continue_b80:
                    if (v32 == NULL) break;
                }
            }
        } else {
            v43 = *(ptr_u *)&g_14ab4e860;
            v44 = *(ptr_u *)&g_14ab4e868;
            if (v43 == NULL) {
                v45 = *(uint64_u *)g_14ab50930;
                for (;;) {
                    v46 = ctz64(v45);
                    if (v46 >= 64) break;
                    v45 = v45 & ~((uint64_t)1 << (v46 & 0x3f));
                }
                v47 = *(uint64_u *)&g_14ab50938;
                v48 = ctz64(v47);
                if (v48 < 64) {
                    for (;;) {
                        v47 = v47 & ~((uint64_t)1 << (v48 & 0x3f));
                        v48 = ctz64(v47);
                        if (v48 > 63) break;
                    }
                }
                v49 = *(uint64_u *)&g_14ab50940;
                v50 = ctz64(v49);
                if (v50 < 64) {
                    for (;;) {
                        v49 = v49 & ~((uint64_t)1 << (v50 & 0x3f));
                        v50 = ctz64(v49);
                        if (v50 > 63) break;
                    }
                }
                v51 = *(uint64_u *)&g_14ab50948;
                v52 = ctz64(v51);
                if (v52 < 64) {
                    for (;;) {
                        v51 = v51 & ~((uint64_t)1 << (v52 & 0x3f));
                        v52 = ctz64(v51);
                        if (v52 > 63) break;
                    }
                }
                v53 = *(uint64_u *)&g_14ab50950;
                v54 = ctz64(v53);
                if (v54 < 64) {
                    for (;;) {
                        v53 = v53 & ~((uint64_t)1 << (v54 & 0x3f));
                        v54 = ctz64(v53);
                        if (v54 > 63) break;
                    }
                }
                v55 = *(uint64_u *)&g_14ab50958;
                v56 = ctz64(v55);
                if (v56 < 64) {
                    for (;;) {
                        v55 = v55 & ~((uint64_t)1 << (v56 & 0x3f));
                        v56 = ctz64(v55);
                        if (v56 > 63) break;
                    }
                }
                v57 = *(uint64_u *)&g_14ab50960;
                v58 = ctz64(v57);
                if (v58 < 64) {
                    for (;;) {
                        v57 = v57 & ~((uint64_t)1 << (v58 & 0x3f));
                        v58 = ctz64(v57);
                        if (v58 > 63) break;
                    }
                }
                v59 = *(uint64_u *)&g_14ab50968;
                v60 = ctz64(v59);
                if (v60 < 64) {
                    for (;;) {
                        v59 = v59 & ~((uint64_t)1 << (v60 & 0x3f));
                        v60 = ctz64(v59);
                        if (v60 > 63) break;
                    }
                }
                v61 = *(uint64_u *)&g_14ab50970;
                v62 = ctz64(v61);
                if (v62 < 64) {
                    for (;;) {
                        v61 = v61 & ~((uint64_t)1 << (v62 & 0x3f));
                        v62 = ctz64(v61);
                        if (v62 > 63) break;
                    }
                }
                v63 = *(uint64_u *)&g_14ab50978;
                v64 = ctz64(v63);
                if (v64 < 64) {
                    for (;;) {
                        v63 = v63 & ~((uint64_t)1 << (v64 & 0x3f));
                        v64 = ctz64(v63);
                        if (v64 > 63) break;
                    }
                }
                v65 = *(uint64_u *)&g_14ab50980;
                v66 = ctz64(v65);
                if (v66 < 64) {
                    for (;;) {
                        v65 = v65 & ~((uint64_t)1 << (v66 & 0x3f));
                        v66 = ctz64(v65);
                        if (v66 > 63) break;
                    }
                }
                v67 = *(uint64_u *)&g_14ab50988;
                v68 = ctz64(v67);
                if (v68 > 63) {
                    v10 = 0;
                } else {
                    for (;;) {
                        v67 = v67 & ~((uint64_t)1 << (v68 & 0x3f));
                        v68 = ctz64(v67);
                        if (v68 > 63) {
                            v10 = 0;
                            break;
                        }
                    }
                }
            } else {
                v69 = 0;
                do {
                    v70 = *(uint64_u *)(g_14ab50930 + (v69 << 3));
                    v71 = ctz64(v70);
                    if (v71 >= 64) goto continue_b28;
                    v72 = (uint32_t)v69 << 6;
                    for (;;) {
                        v73 = v72 | (uint32_t)v71;
                        if ((*(uint32_u *)(((char *)(v44)) + ((uint64_t)(v73 >> 5) << 2)) >> ((uint32_t)v71 & 0x1f)) & 1) {
                            v74 = *(uint128_t *)a1;
                            v75 = *(uint128_t *)v5;
                            v76 = (uint64_t)v73 * 112;
                            v77 = *(uint128_t *)(((char *)(v43)) + v76 + 32);
                            v78 = v_fmul32x4(v77, v77);
                            v79 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v74, v75), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v75, v74), v77) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)), v_shuffle32x4(v78, v78, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v10 = (v76 & 0xffffffffffffff00) | 1;
                                goto L_b30;
                            }
                        }
                        v70 = v70 & ~((uint64_t)1 << (v71 & 0x3f));
                        v71 = ctz64(v70);
                        if (v71 > 63) break;
                    }
                continue_b28:
                    v69 = v69 + 1;
                } while (v69 != 12);
                v10 = 0;
            }
        }
    L_b30:
        v82 = *(uint64_u *)&g_14ab509a8;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v83 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v83->f0x1440_8 = 1;
            v84 = sub_1400063f0();
            v83->f0x1438_64 = v84;
        } else {
            v84 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v84 == v82) {
            return v10;
        }
        v85 = atomic_add32((uint64_t)&g_14ab50990, 0xffffffff);
        v86 = v85 - 1;
        if ((uint8_t)v86 != 0) {
            return v10;
        }
        if ((v86 & 0xff0000) != 0) {
            v87 = v86;
            for (;;) {
                if (((uint32_t)v87 & 0xff0000) == 0) {
                    return v10;
                }
                v88 = atomic_cas32((uint64_t)&g_14ab50990, (uint32_t)v87, (uint32_t)(v87 - 0x10000));
                v89 = (uint32_t)v87 == v88;
                v90 = v89 ? (uint64_t)(uint32_t)v87 : (uint64_t)v88;
                if ((uint32_t)v87 != v88) {
                    v87 = v90;
                } else {
                    v91 = *(uint64_u *)&g_14ab509a0;
                    for (;;) {
                        local_80 = v91;
                        for (;;) {
                            if (v91 > -1) {
                                v92 = atomic_cas64((uint64_t)&g_14ab509a0, (uint64_t)v91, (uint64_t)(v91 + 4294967296));
                                v93 = v91 == v92;
                                v91 = v93 ? v91 : v92;
                                if (local_80 == (uint64_t)v91) goto break_b106;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14ab509a0, 1, &local_80) != 0) goto break_b106;
                            v91 = local_80;
                        }
                    }
                }
            break_b106:
                if (v89) {
                    return v10;
                }
            }
        }
        if ((v86 & 0xff00) == 0) {
            return v10;
        }
        v94 = *(uint32_u *)&g_14ab50990;
        for (;;) {
            v95 = atomic_cas32((uint64_t)&g_14ab50990, v94, v94 & 0xffff00ff);
            v96 = v94 == v95;
            v97 = v96 ? (uint64_t)v94 : (uint64_t)v95;
            if (v94 != v95) {
                v94 = v97;
            } else {
                break;
            }
        }
        v98 = (v97 >> 8) & 0xff;
        if (v98 == 0) {
            return v10;
        }
        v99 = *(uint64_u *)&g_14ab50998;
        v100 = (uint64_t)v98 << 32;
        local_80 = v99;
        for (;;) {
            if (v99 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14ab50998, v98, &local_80) != 0) break;
                v99 = local_80;
            } else {
                v101 = atomic_cas64((uint64_t)&g_14ab50998, (uint64_t)v99, v99 + v100);
                v102 = v99 == v101;
                v99 = v102 ? v99 : v101;
                if (local_80 == (uint64_t)v99) break;
                local_80 = v99;
            }
        }
    }
    return v10;
}
