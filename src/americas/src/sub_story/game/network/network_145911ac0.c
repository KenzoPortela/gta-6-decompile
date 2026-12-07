#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145911ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

void sub_145911ac0(struct s_145911ac0_0 *a1, struct s_145911ac0_1 *a2, struct s_145911ac0_2 *a3)
{
    uint64_t r13;
    struct s_145911ac0_32 *v1;
    uint32_t v2, v6, v7, v9, v14, v16, v25, v28, v30, v34, v37, v38, v40, v46, v51, v54, v55, v65, v71;
    uint64_t v3, v20, v35, v48, v50, v52, v62, v63, v64, v66, v67, v68, v69, v70, v72, v73;
    struct s_145911ac0_2 *v4;
    float v5, v8, v10, v21, v23, v33, v41, v44, v47, v56, v57, v74, v77;
    uint128_t v11, v13, v15, v17, v18, v19, v26, v27, v31, v42, v43, v45, v49, v58, v59, v60, v61, v78,
        v79;
    struct s_145911ac0_1 *v12, *v39;
    void *v22;
    struct s_145911ac0_33 *v24;
    struct s_145911ac0_34 *v29;
    struct s_144e2d5a0_0 *v32;
    struct s_145911ac0_38 *v36;
    struct s_145911ac0_37 *v53;
    uint8_t v75;
    bool v76;
    uint8_t local_5b8[96];
    uint8_t local_558[16];
    uint8_t local_548[32];
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[1008];
    uint128_t local_f8;

    v1 = (struct s_145911ac0_32 *)a1->f0x1d30_64;
    v2 = a3->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v5 = 0.0f;
        } else {
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v5 = 0.0f;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7 || v4->f0x0_64 == 0) {
                    v5 = 0.0f;
                } else {
                    v5 = v1->f0x16c_f32;
                }
            }
        }
    } else {
        v5 = 0.0f;
    }
    v8 = v1->f0x130_f32;
    if (a2 == NULL) {
        v9 = ((uint32_t)a1->f0x838_16 >> 12) & 1;
        v10 = 0.0f;
    } else {
        v10 = as_f32(a2->f0x8c_32);
        if (__builtin_expect(!!((a1->f0x838_32 >> 12) & 1), 0)) {
            v11 = *(uint128_t *)((void *)a2 + 16);
            v9 = (r13 & 0xffffffffffffff00) | 1;
            *(uint128_t *)local_558 = v11;
            goto L_b7;
        }
        v9 = 0;
    }
    if (__builtin_expect(!!((uint32_t)v3 != 0x1ffff), 0)) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v13 = *(uint128_t *)&a3->f0x30_32;
            *(uint128_t *)local_558 = v13;
        } else {
            v14 = *(uint32_u *)(v12->f0x28_64 + (v3 << 2));
            if (((v14 >> 17) & 0x3ff) != v2 >> 22) {
                v15 = *(uint128_t *)&a3->f0x30_32;
                *(uint128_t *)local_558 = v15;
            } else {
                v16 = v12->f0x30_32;
                if ((v14 & v16) != v16) {
                    v17 = *(uint128_t *)&a3->f0x30_32;
                    *(uint128_t *)local_558 = v17;
                } else if (v12->f0x0_64 == 0) {
                    v18 = *(uint128_t *)&a3->f0x30_32;
                    *(uint128_t *)local_558 = v18;
                } else {
                    *(uint128_t *)local_4f8 = *(uint128_t *)((void *)a3 + 96);
                    sub_1417b1710(v2, a3->f0x330_64, local_558, local_4f8);
                }
            }
        }
    } else {
        v19 = *(uint128_t *)&a3->f0x30_32;
        *(uint128_t *)local_558 = v19;
    }
L_b7:
    v20 = a1->f0x828_64;
    v21 = v5 + v8;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        v22 = (void *)&g_14a9e88e8;
        v20 = 0;
    } else {
        v22 = (void *)(sub_144e63d10(*(uint32_u *)(v20 + 156)) + 2344);
    }
    v23 = *(float_u *)&local_558[8];
    v24 = *(ptr_u *)v22;
    v25 = v1->f0x188_32;
    v26 = (uint128_t)as_u32(v21 + v1->f0x12c_f32);
    v27 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), u128(0x3f800000, 0x0), *(uint128_u *)local_558);
    if (v20 == 0) {
        v28 = v25 + 1;
    } else {
        v29 = (struct s_145911ac0_34 *)sub_144d9f7c0(*(uint32_u *)(v20 + 156));
        v30 = v29->f0x1550_32;
        local_f8 = *(uint128_t *)((void *)v29 + 5440);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v30, 1,   &v31);
        v32 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v29);
        sub_141083180(v29->f0x8_64, local_4f8, v32, v31);
        v33 = *(float_u *)&local_4f8[4];
        if (__builtin_expect(!!(v33 >= 0.101f), 1)) {
            v28 = v25 + 1;
        } else if (!(0.101f > v33)) {
            v28 = v25;
        } else {
            v34 = a3->f0x328_32;
            v35 = (uint64_t)v34 & 0x1ffff;
            if (v35 != 0x1ffff) {
                v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
                if (v36 == NULL) {
                    v28 = v25;
                } else {
                    v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                    if (((v37 >> 17) & 0x3ff) != v34 >> 22) {
                        v28 = v25;
                    } else {
                        v38 = v36->f0x30_32;
                        if ((v37 & v38) != v38) {
                            v28 = v25;
                        } else {
                            v39 = (struct s_145911ac0_1 *)v36->f0x0_64;
                            if (v39 == NULL) {
                                v28 = v25;
                            } else {
                                v28 = v25 + (*(uint8_t *)((void *)v39 + (uint32_t)v35 * v36->f0x8_32 + 48) == 2);
                            }
                        }
                    }
                }
            } else {
                v28 = v25;
            }
        }
    }
    if (v28 > 2) {
        v40 = 2;
    } else {
        v40 = v28;
    }
    v41 = v1->f0x168_f32;
    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
        v42 = (uint128_t)as_u32(v41 * 0.8f);
    } else {
        v42 = (uint128_t)as_u32(v41);
    }
    *(v256_u *)&local_4f8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_4f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[40] = 0xffff;
    *(v256_u *)&local_4f8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[104] = 0xffff;
    *(v256_u *)&local_4f8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[168] = 0xffff;
    *(v256_u *)&local_4f8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[232] = 0xffff;
    *(v256_u *)&local_4f8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[296] = 0xffff;
    *(v256_u *)&local_4f8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[360] = 0xffff;
    *(v256_u *)&local_4f8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[424] = 0xffff;
    *(v256_u *)&local_4f8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[488] = 0xffff;
    *(v256_u *)&local_4f8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[552] = 0xffff;
    *(v256_u *)&local_4f8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[616] = 0xffff;
    *(v256_u *)&local_4f8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[680] = 0xffff;
    *(v256_u *)&local_4f8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[744] = 0xffff;
    *(v256_u *)&local_4f8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[808] = 0xffff;
    *(v256_u *)&local_4f8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[872] = 0xffff;
    *(v256_u *)&local_4f8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[936] = 0xffff;
    *(v256_u *)&local_4f8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[1000] = 0xffff;
    if (v40 == 0) {
        v43 = 0x4528c000;
        v44 = 2700.0f;
        v45 = 0x4528c000;
    } else {
        v46 = v28 - 1;
        *(uint32_u *)&local_5b8[84] = v9;
        *(ptr_u *)&local_5b8[88] = (void *)a3 + 368;
        *(uint64_u *)&local_548[16] = v40;
        *(uint64_u *)&local_548[24] = v46;
        v47 = v10 + 1.0f + v23;
        v48 = 0;
        v49 = 0x4528c000;
        v43 = 0x4528c000;
        v50 = (uint64_t)local_4f8;
        for (;;) {
            v51 = a3->f0x328_32;
            v52 = (uint64_t)v51 & 0x1ffff;
            if (__builtin_expect(!!(v52 != 0x1ffff), 0)) {
                v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3));
                if (v53 == NULL) {
                    local_528 = *(uint128_t *)*(uint64_u *)&local_5b8[88];
                } else {
                    v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
                    if (((v54 >> 17) & 0x3ff) != v51 >> 22) {
                        local_528 = *(uint128_t *)*(uint64_u *)&local_5b8[88];
                    } else {
                        v55 = v53->f0x30_32;
                        if ((v54 & v55) != v55) {
                            local_528 = *(uint128_t *)*(uint64_u *)&local_5b8[88];
                        } else if (v53->f0x0_64 == 0) {
                            local_528 = *(uint128_t *)*(uint64_u *)&local_5b8[88];
                        } else {
                            local_508 = *(uint128_t *)*(uint64_u *)&local_5b8[88];
                            sub_141b40fc0(v51, a3->f0x330_64, &local_528, &local_508);
                        }
                    }
                }
            } else {
                local_528 = *(uint128_t *)*(uint64_u *)&local_5b8[88];
            }
            v56 = (float)(int32_t)v48;
            v57 = v47 + v24->f0x28_f32;
            v58 = (uint128_t)as_u32((v56 + v56) * v1->f0x168_f32);
            v59 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), local_528, v27);
            v60 = insert128(0x3dcccccd, as_u32(0.1f + as_f32((uint32_t)v_shuffle64x2(v59, v59, 1, 2))), 0, 32);
            v61 = VCALL(v24, 5)(v24);
            if (__builtin_expect(!!(v48 != *(uint64_u *)&local_548[24]), 0)) {
                v20 = 0;
            } else {
                v20 = (v20 & 0xffffffffffffff00) | (uint8_t)(v46 > v1->f0x188_32 - 1);
            }
            *(uint64_u *)local_548 = v59;
            local_518 = v_shuffle32x4(v59, v60, 0, 1, 4, 3);
            *(float_u *)&local_548[8] = v57 + as_f32((uint32_t)v61);
            *(uint32_u *)&local_548[12] = v_shuffle32x4(v59, v59, 3, 3, 7, 7);
            if (__builtin_expect(!!((uint32_t)sub_141c1fff0(a1, &local_518, local_548, v42, local_5b8 + (v48 << 9) + 192, 8, 2, 0) != 0), 0)) {
                *(ptr_u *)&local_5b8[72] = a1;
                if ((uint8_t)v20 == 0) {
                    v62 = 0;
                    for (;;) {
                        v63 = v50 + v62;
                        v64 = v63 + 32;
                        v65 = *(uint32_u *)v64;
                        v66 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v65 << 4);
                        if (*(uint16_u *)(v66 + 8) != (uint16_t)(v65 >> 16)) goto continue_b37;
                        if (*(uint64_u *)v66 == 0) goto continue_b37;
                        if ((uint8_t)sub_145912560(v65) == 0) {
                            if ((uint8_t)sub_141c22960(v63, 1) != 0) {
                                a1 = *(ptr_u *)&local_5b8[72];
                                goto continue_b37;
                            }
                            if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)&local_5b8[72] + 7520) & 0x10) == 0), 0)) {
                                v49 = insert128(v49, as_u32(f32_min_x86(as_f32((uint32_t)v49), *(float_u *)(v63 + 8))), 0, 32);
                                a1 = *(ptr_u *)&local_5b8[72];
                                goto continue_b37;
                            }
                            v67 = sub_14540d1f0(*(uint32_u *)v64);
                            if (v67 == 0) {
                                v49 = insert128(v49, as_u32(f32_min_x86(as_f32((uint32_t)v49), *(float_u *)(v63 + 8))), 0, 32);
                            } else {
                                if (*(uint8_t *)(v67 + 48) == 3) {
                                    a1 = *(ptr_u *)&local_5b8[72];
                                    goto continue_b37;
                                }
                                v49 = insert128(v49, as_u32(f32_min_x86(as_f32((uint32_t)v49), *(float_u *)(v63 + 8))), 0, 32);
                            }
                        }
                        a1 = *(ptr_u *)&local_5b8[72];
                    continue_b37:
                        v20 = v62 + 64;
                        if (v62 != 448) {
                            v62 = v20;
                        } else {
                            break;
                        }
                    }
                } else {
                    v68 = 0;
                    for (;;) {
                        v69 = v50 + v68;
                        v70 = v69 + 32;
                        v71 = *(uint32_u *)v70;
                        v72 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v71 << 4);
                        if (*(uint16_u *)(v72 + 8) != (uint16_t)(v71 >> 16)) goto continue_b26;
                        if (*(uint64_u *)v72 == 0) goto continue_b26;
                        if ((uint8_t)sub_145912560(v71) != 0) {
                            a1 = *(ptr_u *)&local_5b8[72];
                        } else if ((uint8_t)sub_141c22960(v69, 1) != 0) {
                            a1 = *(ptr_u *)&local_5b8[72];
                        } else {
                            if ((*(uint8_t *)(*(uint64_u *)&local_5b8[72] + 7520) & 0x10) != 0) {
                                v73 = sub_14540d1f0(*(uint32_u *)v70);
                                if (v73 != 0 && *(uint8_t *)(v73 + 48) == 3) {
                                    a1 = *(ptr_u *)&local_5b8[72];
                                    goto continue_b26;
                                }
                            }
                            v74 = *(float_u *)(v69 + 8);
                            if (__builtin_expect(!!(!(v74 >= as_f32((uint32_t)v49))), 0)) {
                                a1 = *(ptr_u *)&local_5b8[72];
                                if (as_f32((uint32_t)v43) > v74) {
                                    v43 = (uint128_t)as_u32(v74);
                                }
                            } else {
                                a1 = *(ptr_u *)&local_5b8[72];
                            }
                        }
                    continue_b26:
                        v20 = v68 + 64;
                        if (v68 != 448) {
                            v68 = v20;
                        } else {
                            break;
                        }
                    }
                }
            }
            v48 = v48 + 1;
            v50 = v50 + 512;
            if (v48 == *(uint64_u *)&local_548[16]) break;
        }
        v75 = *(uint32_u *)&local_5b8[84];
        v76 = f32_unordered(as_f32((uint32_t)v49), 2700.0f);
        if (f32_lessgreater(as_f32((uint32_t)v49), 2700.0f) || v76) {
            v77 = as_f32((uint32_t)v49) - v23;
            v78 = insert128(v49, as_u32(v77), 0, 32);
            if ((uint8_t)(v24->f0xc_8 - 1) < 2) {
                v45 = insert128(v49, as_u32(v77 + 0.1f), 0, 32);
            } else {
                v45 = v78;
            }
            if (__builtin_expect(!!(v75 != 0), 1)) {
                v44 = as_f32((uint32_t)v49);
            } else {
                v44 = as_f32((uint32_t)v49);
                v45 = v78;
            }
        } else {
            v44 = 2700.0f;
            v45 = 0x4528c000;
        }
    }
    v79 = insert128(v43, as_u32(f32_min_x86(as_f32((uint32_t)v43), v44) - v23), 0, 32);
    sub_145912500(a3, v45);
    sub_145912530(a3, v79);
    return;
}

void sub_145912500(struct s_145912500_0 *a1, uint128_t a2)
{
    a1->f0x2e4_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a2))), 0, 32));
    return;
}

void sub_145912530(struct s_145912530_0 *a1, uint128_t a2)
{
    a1->f0x2f0_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a2))), 0, 32));
    return;
}

int8_t sub_145912560(uint32_t a1)
{
    uint64_t v1, v3;
    struct s_145912560_33 *v2;
    uint8_t v4;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)), 1)) {
        return 0;
    }
    if (*(uint64_u *)v1 == 0) {
        return 0;
    }
    v2 = (struct s_145912560_33 *)sub_140aaaec0(a1);
    if (v2 != NULL && v2->f0x30_8 == 3) {
        v3 = sub_144e23920(v2->f0x9c_32);
        v4 = 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
    }
    return 0;
}
