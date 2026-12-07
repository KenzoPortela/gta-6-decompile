#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/network/network_1417cba00.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b686f0.h"
#include "americas/src/sub_story/game/task/ai_14210f400.h"
#include "americas/src/sub_story/game/audio/audio_14282d910.h"
#include "americas/src/sub_story/game/audio/audio_14282db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440f8e70.h"
#include "americas/src/sub_story/game/camera/camera_1440f9330.h"
#include "americas/src/sub_story/game/renderer/renderer_144765d00.h"
#include "americas/src/sub_story/game/task/ai_1447678f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447679a0.h"
#include "americas/src/sub_story/game/audio/audio_144767a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144767bd0.h"
#include "americas/src/sub_story/game/audio/audio_144767c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d57d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d59e0.h"
#include "americas/src/sub_story/game/scene/scene_14586c490.h"
#include "americas/src/sub_story/game/audio/audio_1458fa2a0.h"
#include "americas/src/sub_story/game/audio/audio_1458fa400.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7fb10.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7fb60.h"
#include "americas/src/sub_story/game/animation/animation_145babd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cd0650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e6dad0.h"
#include "americas/src/sub_story/game/physics/physics_145e6dba0.h"
#include "americas/src/sub_story/game/physics/physics_145e6dbf0.h"

int32_t class_146673230::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_1456d57d0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1456d59e0(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_1447679a0(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 1) {
                return sub_1407638d0(this);
            }
            if (a3 == 2) {
                sub_1456d5780(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1456d5880(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_140763880(struct s_140763880_0 *a1, uint32_t a2)
{
    struct s_14542dfb0_0 *v1;
    uint16_t v2;
    void *v3;

    if (a1->f0x18_64 != 0) {
        v1 = (struct s_14542dfb0_0 *)sub_1453b9a20(a1);
        if (v1 != NULL) {
            v2 = a1->f0x10_16;
            v3 = (void *)a1->f0x8_64;
            a1->f0x10_16 = v2 + 1;
            *(uint32_u *)(((char *)(v3)) + ((uint64_t)v2 << 2)) = a2;
            sub_1453b9a10(v1, a2, a1->f0x18_64); return;
        }
    }
    return;
}

int32_t sub_1407638d0(struct class_146673230 *a1)
{
    void *r14;
    void *r12;
    struct s_1407638d0_32 *v1;
    uint32_t v2, v4, v5, v7, v10, v47, v48, v55, v56, v69, v70, v72, v74;
    struct s_1407638d0_33 *v3;
    void *v6, *v11, *v12, *v20, *v26, *v35, *v44, *v60;
    uint64_t v8, v18, v19, v25, v29, v30, v31, v33, v34, v43, v45, v49, v50, v68, v73;
    struct s_1407638d0_34 *v9;
    v256_t v13, v14, v15, v16, v27, v28, v32, v36, v37, v38, v39, v40, v42, v46;
    int32_t v17;
    uint16_t v21, v22, v23, v24;
    uint128_t v41, v64, v65, v66;
    uint8_t v51, v58, v61, v71;
    struct s_1407638d0_35 *v52;
    struct s_1407638d0_36 *v53;
    float v54, v67;
    struct s_140c24aa0_0 *v57;
    int8_t v59, v62, v63;
    uint8_t local_2b2[1];
    uint8_t local_2b1[17];
    uint32_t local_29c;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[228];
    uint8_t local_148[20];

    v1 = (struct s_1407638d0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ef6160(v1) != 0) {
        v2 = a1->f0x148_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        if ((uint8_t)sub_140625800(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)) != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0xc0_8 & 8) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
        return 0;
    }
    sub_1458fa2a0(a1);
    sub_145e6dba0(a1);
    sub_145e6dbf0(a1);
    if ((uint8_t)sub_141b686f0(((struct class_1463ca1c0 *)(a1))) == 0) {
        if ((uint8_t)sub_145b7fb10(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
            sub_144767a10(a1);
            v7 = a1->f0x178_32;
            if ((((v7 & 0x6000) == 0) | ((int16_t)v7 < 0)) == 0) {
                v8 = sub_144ef6160(v1);
                v9 = (struct s_1407638d0_34 *)sub_1458fa400(((struct class_14632f570 *)(a1->f0x20_64)), a1->f0x68_32);
                if (v9 == NULL) goto L_b51;
                if ((uint8_t)v8 == 0) {
                    v10 = a1->f0x178_32;
                } else {
                    a1->f0x340_32 = 0xdd6ffdad;
                    v11 = ((char *)((void *)a1)) + 528;
                    v12 = ((char *)((void *)v9)) + 336;
                    v13 = *(v256_u *)v11;
                    v14 = *(v256_u *)(((char *)((void *)a1)) + 560);
                    v15 = *(v256_u *)(((char *)((void *)a1)) + 592);
                    *(v256_u *)(((char *)((void *)v9)) + 432) = *(v256_u *)(((char *)((void *)a1)) + 624);
                    *(v256_u *)(((char *)((void *)v9)) + 400) = v15;
                    *(v256_u *)(((char *)((void *)v9)) + 368) = v14;
                    *(v256_u *)v12 = v13;
                    v9->f0x1d0_8 = a1->f0x290_8;
                    v9->f0x1d4_32 = a1->f0x294_32;
                    v16 = *(v256_u *)(((char *)((void *)a1)) + 692);
                    *(v256_u *)(((char *)((void *)v9)) + 472) = *(v256_u *)(((char *)((void *)a1)) + 664);
                    *(v256_u *)(((char *)((void *)v9)) + 500) = v16;
                    if (v12 != v11) {
                        v17 = a1->f0x2e4_32;
                        v9->f0x224_32 = v17;
                        if (v17 != 0) {
                            v18 = (int64_t)v17 << 2;
                            v19 = 0;
                            do {
                                *(uint32_u *)(((char *)((void *)v9)) + v19 + 532) = *(uint32_u *)(((char *)((void *)a1)) + v19 + 724);
                                v19 = v19 + 4;
                            } while (v18 != v19);
                        }
                    }
                    v20 = ((char *)((void *)a1)) + 744;
                    *(ptr_u *)&local_2b1[9] = ((char *)((void *)a1)) + 832;
                    *(ptr_u *)&local_2b1[1] = v20;
                    if ((void *)&v9->f0x228_64 == v20) {
                        r12 = ((char *)((void *)v9)) + 552;
                    } else {
                        v21 = v9->f0x230_16;
                        v22 = a1->f0x2f0_16;
                        if (v21 == v22 || v9->f0x232_16 == 0) {
                            v23 = v21;
                            v24 = v22;
                        } else {
                            v25 = v9->f0x228_64;
                            if (v25 == 0) {
                                v23 = v21;
                                v24 = v22;
                            } else {
                                sub_144d9c130(v25);
                                v23 = v9->f0x230_16;
                                v24 = a1->f0x2f0_16;
                            }
                        }
                        if (v23 != v24) {
                            v9->f0x230_16 = v24;
                            v9->f0x232_16 = v24;
                            if (v24 == 0) {
                                v9->f0x228_64 = 0;
                                r12 = ((char *)((void *)v9)) + 552;
                                goto L_b47;
                            }
                            v26 = (void *)sub_144d9c140(4, (uint32_t)v24 << 2);
                            v27 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                            v28 = v_eq32x8(v27, v27);
                            v29 = (uint64_t)v24 + 0x3fffffffffffffff;
                            v30 = v29 & 0x3fffffffffffffff;
                            v31 = v30 - ((uint32_t)v29 & 7) + 8;
                            v32 = or256(v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v33 = 0;
                            v34 = 0;
                            do {
                                v35 = ((char *)(v26)) + v33;
                                r12 = ((char *)(v35)) + 12;
                                r14 = ((char *)(v35)) + 24;
                                v33 = v33 + 32;
                                v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
                                v37 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)r14, (uint128_t)((uint64_t)v35 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v35 + 16), (uint128_t)((uint64_t)v35 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 8), (uint128_t)(uint64_t)r12, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)((uint64_t)v35 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v28);
                                v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)));
                                v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v28);
                                v41 = (((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38)));
                                v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v26,   v34,   0,   trunc128_256(v42),   0,   extract128_256(v42, 128));
                                v34 = v34 + 8;
                            } while (v31 != v34);
                            v9->f0x228_64 = (uint64_t)v26;
                            v24 = v9->f0x230_16;
                        } else {
                            v26 = (void *)v9->f0x228_64;
                            r12 = ((char *)((void *)v9)) + 552;
                        }
                        if (v24 != 0) {
                            v43 = (uint32_t)v24 << 2;
                            v44 = *(ptr_u *)*(uint64_u *)&local_2b1[1];
                            v45 = 0;
                            do {
                                *(uint32_u *)(((char *)(v26)) + v45) = *(uint32_u *)(((char *)(v44)) + v45);
                                v45 = v45 + 4;
                            } while (v43 != v45);
                        }
                    }
                L_b47:
                    v46 = *(v256_u *)(((char *)((void *)a1)) + 760);
                    *(v256_u *)(((char *)((void *)v9)) + 592) = *(v256_u *)(((char *)((void *)a1)) + 784);
                    *(v256_u *)(((char *)((void *)v9)) + 568) = v46;
                    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v9)) + 624)), ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 816)));
                    memcpy(((char *)((void *)v9)) + 640, ((void *)(*(uint64_u *)&local_2b1[9])), 157);
                    sub_1447678f0(((struct class_1466736f0 *)(v9)));
                    v47 = a1->f0x178_32;
                    if ((int16_t)v47 < 0) {
                        v10 = v47;
                    } else {
                        v48 = v47 | 0x8000;
                        a1->f0x178_32 = v48;
                        v10 = v48;
                    }
                }
            } else {
                v9 = (struct s_1407638d0_34 *)sub_1458fa400(((struct class_14632f570 *)(a1->f0x20_64)), a1->f0x68_32);
                if (v9 == NULL) goto L_b51;
                v10 = v7;
            }
            if ((v10 & 3) == 1) {
                if ((uint8_t)sub_14210f400(((struct class_1463ca1c0 *)(v9)), 0) != 0) {
                    sub_145babd50(a1);
                }
            }
        L_b51:
            if ((uint8_t)sub_144766050(a1) != 0) {
                v49 = sub_14586ca60(((struct class_14632f570 *)(a1->f0x20_64)), a1->f0x68_32);
                sub_145e6dad0(((struct class_1463ca1c0 *)(a1)), (uint8_t)v49, 1, 0);
                if ((a1->f0x178_8 & 1) != 0) {
                    sub_145babd50(a1);
                    if ((a1->f0x160_8 & 4) == 0) {
                        if (a1->f0x6e0_32 != 0) {
                            sub_145b7fb60(a1, ((struct s_141799f00_1 *)(((char *)((void *)a1)) + 1456)), local_2b1, local_2b2);
                        } else {
                            sub_1407d1e30(((struct class_1466e56c0 *)(local_268)));
                            *(uint32_u *)&local_148[16] = 0x501bba54;
                            sub_145b7fb60(a1, ((struct s_141799f00_1 *)(local_268)), local_2b1, local_2b2);
                            sub_1403c9020(((struct s_140008d40_0 *)(local_148)));
                            if (*(uint16_u *)&local_268[226] != 0) {
                                v50 = *(uint64_u *)&local_268[216];
                                if (v50 != 0) {
                                    sub_144d9c130(v50);
                                }
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_144767bd0(a1) != 0) {
                v51 = a1->f0x178_32;
                if ((v51 & 2) == 0) {
                    if ((v51 & 1) != 0) {
                        sub_145babd50(a1);
                    } else if (a1->f0x1f8_f32 >= *(float_u *)&g_149e44d0c) {
                        sub_145b7fa30(a1);
                    }
                }
                if ((uint8_t)sub_1417cba00(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                }
            }
            if (a1->f0x788_32 == 0) {
                return 0;
            }
            v52 = (struct s_1407638d0_35 *)sub_1401e8190(v1->f0x9c_32, 0xe4b1cf68);
            if (v52 != NULL && v52->f0x30_8 == 4) {
                if ((uint8_t)sub_140661910(((void *)(v52->f0x20_64))) != 0) {
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_268)), v52);
                    sub_14282d910(1, ((struct s_1401013c0_1 *)(local_268)), a1->f0x788_32);
                }
            }
            v53 = (struct s_1407638d0_36 *)sub_1401e8190(v1->f0x9c_32, 0xc9843c43);
            if (v53 != NULL && v53->f0x30_8 == 4) {
                if ((uint8_t)sub_140661910(((void *)(v53->f0x20_64))) != 0) {
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_268)), v53);
                    sub_14282d910(1, ((struct s_1401013c0_1 *)(local_268)), a1->f0x788_32);
                }
            }
            v54 = a1->f0xd8_f32;
            v55 = *(uint32_u *)&g_14a943768;
            v56 = v1->f0x9c_32;
            v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            if (v57 == NULL) {
                v58 = a1->f0x78c_8;
                v59 = v58;
                if (v58 == 255) goto L_b81;
                v60 = ((char *)((void *)a1)) + 1932;
                v61 = 1;
                sub_1440f8e70((uint32_t)v59);
            } else {
                local_288 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_288, local_268);
                local_298 = *(uint128_t *)(((char *)((void *)v57)) + 112);
                sub_144dc3790(&local_298, &local_278);
                v62 = a1->f0x78c_8;
                v63 = v62;
                v64 = v_fsub32x4(*(uint128_t *)local_268, local_278);
                v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
                v61 = 14400.0f > v67;
                if (v62 == -1) {
                    if (14400.0f > v67) goto L_b81;
                    return 0;
                }
                v68 = ((uint64_t)(sub_140c24aa0(v57)));
                if (!(10000.0f > v67)) {
                    v60 = ((char *)((void *)a1)) + 1932;
                    sub_1440f8e70((uint32_t)v63);
                } else if (v68 != 0) {
                    v60 = ((char *)((void *)a1)) + 1932;
                    sub_1440f8e70((uint32_t)v63);
                } else {
                    sub_1440f9330(((struct s_14003d350_38 *)(v1)), (uint32_t)v62);
                    v60 = ((char *)((void *)a1)) + 1932;
                }
            }
            sub_144767c00(local_268, *(uint8_t *)v60);
            if (*(uint32_u *)local_268 != v56) {
                sub_145cd0650(1, a1->f0x788_32);
            } else {
                if (v61 != 0) {
                    return 0;
                }
                sub_145cd0650(1, a1->f0x788_32);
                sub_14199e930(a1->f0x78c_8);
            }
            a1->f0x78c_8 = 255;
            return 0;
        }
    }
    if ((a1->f0x178_8 & 0x20) == 0) {
        sub_145b7fa30(a1);
        return 0;
    }
    v69 = a1->f0x780_32;
    v70 = *(uint32_u *)&g_14abbef44;
    v71 = (uint8_t)sub_1417cba00(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((v71 & ((a1->f0x161_8 & 8) == 0)) != 0 || v69 == 0 || v70 - v69 < 6) {
        return 0;
    }
    if ((a1->f0x178_8 & 1) != 0) {
        sub_145babd50(a1);
    }
    if (v71 != 0) {
        return 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    return 0;
L_b81:
    v72 = v55 - (uint32_t)f32_to_i64_trunc(v54 * 1000.0f);
    v73 = sub_144766620(v72);
    if ((uint8_t)v73 == 255) {
        return 0;
    }
    v74 = a1->f0x788_32;
    sub_1447667d0(&local_29c, (uint8_t)v73);
    sub_14282db50(local_29c, v74);
    sub_145cd0650(0, a1->f0x788_32);
    a1->f0x78c_8 = v73;
    sub_1447667a0((uint8_t)v73, v72, v56);
    return 0;
}
