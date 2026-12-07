#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143eb72a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b090.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/control/control_143e81a90.h"
#include "americas/src/sub_story/game/task/ai_143e974a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_143eb72a0(void *a1)
{
    uint64_t v1, v2, v3, v7, v9, v15;
    void *v4, *v13, *v16, *v17;
    uint32_t v5, v6, v8, v11, v14;
    struct s_143eb7d20_0 *v10;
    uint8_t v12;
    uint8_t local_50[17];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f77a8)));
    v1 = 0;
    v2 = 0;
    for (;;) {
        sub_143eb7640(((uint64_t)(local_50)), a1);
        v3 = *(uint32_u *)&local_50[12];
        v4 = *(ptr_u *)local_50;
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint128_u *)(((char *)(v4)) + v3 * 24 + 8) = 0;
        }
        if (v1 >= *(uint32_u *)(((char *)(v4)) + v3 * 24 + 12)) {
            v5 = *(uint32_u *)&g_1498f7808;
            if (v5 == 0) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f77a8)))));
            }
            v6 = *(uint32_u *)a1;
            if (v6 == 0) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f77a8)))));
            }
            v7 = *(uint64_u *)&g_1498f7810;
            v8 = v5 - 1;
            v9 = v6 & v8;
            v10 = (struct s_143eb7d20_0 *)(v7 + v9 * 24);
            v11 = *(uint32_u *)v10;
            v12 = v11 != 0;
            if (((v11 == v6) | (v11 == 0)) == 0) {
                v13 = (void *)(v7 + 24);
                for (;;) {
                    v9 = ((uint32_t)(((uint64_t)v13 + v9 * 24 - v7) >> 3) * 0xaaaaaaab) & v8;
                    v10 = (struct s_143eb7d20_0 *)(v7 + v9 * 24);
                    v14 = *(uint32_u *)v10;
                    v12 = v14 != 0;
                    if (v14 == 0) break;
                    if (v14 == v6) break;
                }
            }
            if (v12 != 0) {
                sub_143eb7d20(v10);
            }
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f77a8)))));
        }
        sub_143eb7640(((uint64_t)(local_50)), a1);
        v15 = *(uint32_u *)&local_50[12];
        v16 = *(ptr_u *)local_50;
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint128_u *)(((char *)(v16)) + v15 * 24 + 8) = 0;
        }
        v17 = (void *)(*(uint64_u *)(((char *)(v16)) + v15 * 24 + 16) + v2);
        if (*(uint8_t *)(((char *)(v17)) + 8) != 0) goto continue_143eb7354;
        if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v17))) != 0) goto continue_143eb7354;
        if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v17))) == 0) {
            sub_1413a52c0(((struct s_140d95680_0 *)(v17)), 7);
        }
    continue_143eb7354:
        v1 = v1 + 1;
        v2 = v2 + 32;
    }
}

uint64_t sub_143eb7400(struct s_143eb7400_0 *a1, uint64_t a2, struct class_1462e6510 *a3)
{
    struct s_143eb7400_32 *v1;
    void *v2, *v5, *v10, *v19, *v22;
    struct s_143eb7400_33 *v3;
    uint8_t v4, v18;
    uint64_t v6, v7, v8, v9, v13, v15, v21;
    uint32_t v11, v12, v14, v17, v20;
    struct s_143eb7d20_0 *v16;
    uint128_t local_78;
    uint8_t local_60[17];

    local_78 = 0;
    v1 = (struct s_143eb7400_32 *)sub_144f61f30(a1->f0x4_32);
    v2 = (void *)sub_144e3bfa0(a3);
    v3 = (struct s_143eb7400_33 *)sub_144e8f430(v2, *(uint32_u *)&g_14aae383c);
    if (v3 == NULL) {
        v4 = 1;
        if (v1 != NULL) {
            v5 = (void *)v1->f0x378_64;
            if (v5 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 29))(v5)   != 0) {
                    sub_1402a6520(((struct s_1400016d0_33 *)(a3)), ((struct s_14007c4d0_32 *)(&local_78)), 2);
                    sub_140cb5900(a3, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x8_8, 0, v1->f0x378_64, 0);
                    v4 = 0;
                }
            }
        }
    } else {
        if (v1 == NULL) {
            v4 = 0;
        } else {
            v6 = VCALL(&v3->f0x8_64, 7)(((char *)((void *)v3)) + 8);
            v4 = v6 != v1->f0x378_64;
        }
        sub_1402a6520(((struct s_1400016d0_33 *)(a3)), ((struct s_14007c4d0_32 *)(&local_78)), 2);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f77a8)));
    v7 = 0;
    v8 = 0;
    for (;;) {
        sub_143eb7640(((uint64_t)(local_60)), a1);
        v9 = *(uint32_u *)&local_60[12];
        v10 = *(ptr_u *)local_60;
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint128_u *)(((char *)(v10)) + v9 * 24 + 8) = 0;
        }
        if (v7 >= *(uint32_u *)(((char *)(v10)) + v9 * 24 + 12)) {
            v11 = *(uint32_u *)&g_1498f7808;
            if (v11 == 0) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f77a8)))));
            }
            v12 = a1->f0x0_32;
            if (v12 == 0) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f77a8)))));
            }
            v13 = *(uint64_u *)&g_1498f7810;
            v14 = v11 - 1;
            v15 = v12 & v14;
            v16 = (struct s_143eb7d20_0 *)(v13 + v15 * 24);
            v17 = *(uint32_u *)v16;
            v18 = v17 != 0;
            if (((v17 == v12) | (v17 == 0)) == 0) {
                v19 = (void *)(v13 + 24);
                for (;;) {
                    v15 = ((uint32_t)(((uint64_t)v19 + v15 * 24 - v13) >> 3) * 0xaaaaaaab) & v14;
                    v16 = (struct s_143eb7d20_0 *)(v13 + v15 * 24);
                    v20 = *(uint32_u *)v16;
                    v18 = v20 != 0;
                    if (v20 == 0) break;
                    if (v20 == v12) break;
                }
            }
            if (v18 != 0) {
                sub_143eb7d20(v16);
            }
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f77a8)))));
        }
        sub_143eb7640(((uint64_t)(local_60)), a1);
        v21 = *(uint32_u *)&local_60[12];
        v22 = *(ptr_u *)local_60;
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint128_u *)(((char *)(v22)) + v21 * 24 + 8) = 0;
        }
        if (((~(uint8_t)sub_141f7b090(((struct s_140d95680_0 *)(*(uint64_u *)(((char *)(v22)) + v21 * 24 + 16) + v8)), &local_78) | v4) & 1) != 0) {
            local_78 = 0;
            ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1();
        }
        v7 = v7 + 1;
        v8 = v8 + 32;
    }
}

void sub_143eb7640(uint64_t a1, void *a2)
{
    uint128_t xmm7;
    void *v1, *v9, *v22, *v41, *v47, *v48, *v49, *v54, *v57, *v59, *v64, *v75;
    uint128_t v2, v27, v33;
    uint64_t v3, v8, v23, v28, v31, v32, v35, v37, v38, v44, v46, v52, v55, v65, v73, v77;
    uint32_t v4, v6, v7, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v43, v45, v51, v56, v58, v61,
        v62, v66, v67, v68, v69, v71, v74;
    struct s_143eb7640_33 *v5, *v42;
    uint8_t v15, v76;
    struct s_143eb7640_41 *v17;
    v256_t v24, v25, v26, v29, v30, v34, v36, v39, v40;
    struct s_143eb7640_34 *v50;
    uint16_t v53, v60, v63;
    int32_t v70;
    struct s_143eb7640_35 *v72;
    uint8_t local_cc[84];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_cc[44] = a2;
    *(uint64_u *)&local_cc[4] = a1;
    v2 = v_eq32x4(xmm7, xmm7);
    v3 = *(uint64_u *)v1;
    *(v256_u *)&local_cc[52] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(uint64_u *)&local_cc[28] = v3 + 5208;
    *(uint64_u *)&local_cc[20] = v3 + 5232;
    for (;;) {
        v4 = *(uint32_u *)&g_1498f7808;
        v5 = ((struct s_143eb7640_33 *)(*(ptr_u *)&g_1498f7810));
        if (v4 != 0) {
            v6 = v4 - 1;
            v7 = *(uint32_u *)*(uint64_u *)&local_cc[44];
            v8 = v7 & v6;
            v9 = ((char *)((void *)v5)) + v8 * 24;
            v10 = *(uint32_u *)v9;
            if (v10 != v7) {
                v11 = v10;
                while (v11 != 0) {
                    v8 = ((uint32_t)(((uint64_t)v9 - (uint64_t)v5 + 24) >> 3) * 0xaaaaaaab) & v6;
                    v9 = ((char *)((void *)v5)) + v8 * 24;
                    v12 = *(uint32_u *)v9;
                    if (v12 == v7) goto L_b76;
                    v11 = v12;
                }
                v13 = *(uint32_u *)&g_1498f780c;
                if (v13 == v4 * 75 / 100) {
                    v14 = v4;
                    goto L_b8;
                }
                *(uint32_u *)v9 = v7;
                v15 = 1;
                *(uint32_u *)&g_1498f780c = v13 + 1;
                v16 = (uint32_t)(((uint64_t)v9 - (uint64_t)v5) >> 3) * 0xaaaaaaab;
                if (v4 == v16) {
                    v17 = ((struct s_143eb7640_41 *)(*(ptr_u *)&local_cc[4]));
                    v8 = v4;
                    break;
                }
                v17 = ((struct s_143eb7640_41 *)(*(ptr_u *)&local_cc[4]));
                v8 = v16;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)v5)) + (uint64_t)(uint32_t)v8 * 24) != 0) goto break_b85;
                    v18 = (uint32_t)v8 + 1;
                    if (v4 == v18) {
                        v8 = v4;
                        goto break_b85;
                    }
                    v8 = v18;
                }
            }
        L_b76:
            if (v4 == (uint32_t)v8) {
                v15 = 0;
                v17 = ((struct s_143eb7640_41 *)(*(ptr_u *)&local_cc[4]));
                v8 = v4;
                break;
            }
            v17 = ((struct s_143eb7640_41 *)(*(ptr_u *)&local_cc[4]));
            do {
                if (*(uint32_u *)(((char *)((void *)v5)) + (uint64_t)(uint32_t)v8 * 24) != 0) {
                    v15 = 0;
                    goto break_b85;
                }
                v19 = (uint32_t)v8 + 1;
                v8 = v19;
            } while (v4 != v19);
            v15 = 0;
            v8 = v4;
            break;
        }
        v14 = 0;
    L_b8:
        v20 = v4 << 1;
        v21 = v20 < 33 ? 32 : v20;
        v22 = (void *)sub_144d9c140(8, ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4));
        *(ptr_u *)&g_1498f7810 = v22;
        *(uint32_u *)&g_1498f7808 = v21;
        v23 = ((uint64_t)v21 + 7) & 0xfffffffffffffff8;
        v24 = zext256_64((uint64_t)v21 - 1);
        v25 = v_shuffle64x4(v24, v24, 0, 0, 0, 0);
        v26 = xor256(v25, *(v256_u *)&local_cc[52]);
        v27 = trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000);
        v28 = 0;
        do {
            v29 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
            v30 = or256(v29, *(v256_u *)&g_145f43780);
            v31 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
            v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v2);
            if (((uint8_t)v32 & 1) != 0) {
                *(uint32_u *)v22 = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v22)) + 24) = 0;
            }
            v33 = v_truncsats32to16x8(zext256_128(v27));
            v34 = concat256_128(v33, v_truncsats32to16x8(v_sgt64x4(xor256(v30, *(v256_u *)&local_cc[52]), v26)));
            v35 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v35 & 1) != 0) {
                *(uint32_u *)(((char *)(v22)) + 48) = 0;
            }
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v22)) + 72) = 0;
            }
            v36 = or256(v29, *(v256_u *)&g_145f437a0);
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
            if (((uint8_t)(v38 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v22)) + 96) = 0;
            }
            if (((uint8_t)(v38 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v22)) + 120) = 0;
            }
            v39 = v_sgt64x4(xor256(v36, *(v256_u *)&local_cc[52]), v26);
            v40 = concat256_128(v_truncsats32to16x8(v39), v33);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v22)) + 144) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v22)) + 168) = 0;
            }
            v28 = v28 + 8;
            v22 = ((char *)(v22)) + 192;
        } while (v23 != v28);
        if (v14 != 0) {
            v41 = ((char *)((void *)v5)) + (uint64_t)v14 * 24;
            v42 = v5;
            do {
                v43 = v42->f0x0_32;
                if (v43 == 0) goto continue_b73;
                v44 = *(uint64_u *)&g_1498f7810;
                v45 = *(uint32_u *)&g_1498f7808 - 1;
                v46 = v45 & v43;
                v47 = (void *)(v44 + v46 * 24);
                if (*(uint32_u *)v47 != 0) {
                    v48 = (void *)(v44 + 24);
                    do {
                        v46 = ((uint32_t)(((uint64_t)v48 + v46 * 24 - v44) >> 3) * 0xaaaaaaab) & v45;
                        v47 = (void *)(v44 + v46 * 24);
                    } while (*(uint32_u *)v47 != 0);
                }
                *(uint32_u *)v47 = v43;
                v49 = ((char *)(v47)) + 8;
                *(uint128_u *)v49 = 0;
                sub_143e97e60(((struct s_143e97de0_0 *)(v49)), ((struct s_143e97de0_0 *)(((char *)((void *)v42)) + 8)));
                v50 = (struct s_143eb7640_34 *)v42->f0x10_64;
                v51 = v42->f0xc_32;
                if (v51 != 0) {
                    v52 = ((uint64_t)v51 << 5) + (uint64_t)v50;
                    do {
                        if (v50->f0x1a_16 != 0) {
                            v53 = v50->f0x18_16;
                            if (v53 != 0) {
                                v54 = (void *)v50->f0x10_64;
                                v55 = 0;
                                for (;;) {
                                    v56 = *(uint32_u *)(((char *)(v54)) + (v55 << 2));
                                    if (v56 != 0) break;
                                    v55 = v55 + 1;
                                    if (v53 == v55) goto L_b37;
                                }
                                v57 = *(ptr_u *)&g_14aad4518;
                                v58 = ((uint32_t)(uint16_t)v55 << 5) | ctz32(v56);
                                for (;;) {
                                    do {
                                        v59 = ((char *)(v57)) + ((uint64_t)v58 << 1);
                                        v60 = *(uint16_u *)v59;
                                        v61 = (uint64_t)v60 - 1;
                                        v62 = v61 & 0x7fff;
                                        v63 = atomic_cas16((uint64_t)v59, v60, (uint16_t)(v62 != 0 ? v61 : v62));
                                    } while (v60 != v63);
                                    v64 = (void *)v50->f0x10_64;
                                    v65 = (uint32_t)((int32_t)v58 / 32);
                                    v66 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v58 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v64)) + (v65 << 2));
                                    if (v66 != 0) {
                                        v67 = v66;
                                        goto continue_b61;
                                    }
                                    v68 = (uint32_t)v50->f0x18_16 - 1;
                                    do {
                                        if (v68 == (uint32_t)v65) goto L_b37;
                                        v65 = (uint32_t)v65 + 1;
                                        v69 = *(uint32_u *)(((char *)(v64)) + (v65 << 2));
                                    } while (v69 == 0);
                                    v67 = v69;
                                continue_b61:
                                    v70 = ((uint32_t)v65 << 5) | ctz32(v67);
                                    if (((v70 < v50->f0x1a_16) & (v70 != -1)) == 0) break;
                                    v58 = v70;
                                }
                            }
                        }
                    L_b37:
                        sub_1454bfed0(local_cc, v50->f0x0_32);
                        v71 = *(uint32_u *)local_cc;
                        if (v71 != 0) {
                            v72 = (struct s_143eb7640_35 *)sub_144f61f30(v71);
                            if (v72 != NULL) {
                                if (v72->f0x344_8 != 7) {
                                    v73 = ((uint64_t)(((char *)(sub_144f61f30(*(uint32_u *)local_cc))) + 836));
                                    if (*(uint8_t *)v73 != 4 && *(uint8_t *)v73 != 5) {
                                        if (*(uint8_t *)v73 != 6) goto L_b39;
                                    }
                                }
                            }
                        }
                        v74 = v50->f0x4_32;
                        if (v74 != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v75 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_cc[28] << 3)) + 136);
                            *(ptr_u *)&local_cc[36] = v75;
                            sub_140004b40(((struct s_140004b40_0 *)(v75)));
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v76 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint64_u *)&local_cc[12] = *(uint64_u *)*(uint64_u *)&local_cc[20];
                                if (v76 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint64_u *)&local_cc[12] = *(uint64_u *)*(uint64_u *)&local_cc[20];
                            }
                            sub_140c18c80(((struct s_140c18c80_0 *)(*(uint64_u *)&local_cc[12] + 5512)), v74, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_cc[28] << 3)) + 129) & 1);
                            sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_cc[36])));
                        }
                    L_b39:
                        v77 = v50->f0x10_64;
                        if (v77 != 0) {
                            sub_144d9c130(v77);
                        }
                        v50->f0x10_64 = 0;
                        v50->f0x18_32 = 0;
                        v50 = ((struct s_142cb18b0_34 *)(((char *)((void *)v50)) + 32));
                    } while ((uint64_t)v50 != v52);
                    v50 = (struct s_143eb7640_34 *)v42->f0x10_64;
                }
                v42->f0xc_32 = 0;
                if (v50 != NULL) {
                    sub_144d9c130(((uint64_t)(v50)));
                }
                v42->f0x8_32 = 0;
                v42->f0x10_64 = 0;
                v42->f0x0_32 = 0;
            continue_b73:
                v42 = ((struct s_143eb7640_33 *)(((char *)((void *)v42)) + 24));
            } while (v42 != v41);
        }
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
break_b85:
    v17->f0x0_64 = (uint64_t)v5;
    v17->f0x8_32 = v4;
    v17->f0xc_32 = v8;
    v17->f0x10_8 = v15;
    return;
}

void sub_143eb7d20(struct s_143eb7d20_0 *a1)
{
    uint64_t v1, v5, v6, v8, v9, v12, v15, v25, v33, v37, v42;
    uint32_t v2, v4, v7, v11, v16, v18, v21, v22, v26, v27, v28, v29, v31, v34, v38, v39, v41;
    struct s_143eb7d20_0 *v3;
    struct s_143eb7d20_33 *v10, *v40;
    uint16_t v13, v20, v23;
    void *v14, *v17, *v19, *v24, *v35;
    int32_t v30;
    struct s_143eb7d20_34 *v32;
    uint8_t v36;
    uint8_t local_64[36];

    v1 = *(uint64_u *)&g_1498f7810;
    v2 = *(uint32_u *)&g_1498f7808;
    v3 = (struct s_143eb7d20_0 *)(v1 + (uint64_t)((v2 - 1) & ((uint32_t)(((uint64_t)a1 - v1 + 24) >> 3) * 0xaaaaaaab)) * 24);
    v4 = v3->f0x0_32;
    if (v4 != 0) {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_64[20] = v5 + 5208;
        *(uint64_u *)&local_64[12] = v5 + 5232;
        v6 = v2;
        v7 = v4;
        do {
            v8 = (uint32_t)v6;
            v9 = v1 + (uint64_t)((uint32_t)(v6 - 1) & v7) * 24;
            if ((uint32_t)(((uint64_t)a1 + ((uint64_t)a1 < v9 ? v8 : 0) * 24 - v9) >> 3) * 0xaaaaaaab < (uint32_t)(((uint64_t)v3 + ((uint64_t)v3 >= v9 ? 0 : v8) * 24 - v9) >> 3) * 0xaaaaaaab) {
                a1->f0x0_32 = v7;
                if (v3 == a1) {
                    a1 = v3;
                    goto continue_b44;
                }
                v10 = (struct s_143eb7d20_33 *)a1->f0x10_64;
                v11 = a1->f0xc_32;
                if (v11 != 0) {
                    v12 = ((uint64_t)v11 << 5) + (uint64_t)v10;
                    do {
                        if (v10->f0x1a_16 != 0) {
                            v13 = v10->f0x18_16;
                            if (v13 != 0) {
                                v14 = (void *)v10->f0x10_64;
                                v15 = 0;
                                for (;;) {
                                    v16 = *(uint32_u *)(((char *)(v14)) + (v15 << 2));
                                    if (v16 != 0) break;
                                    v15 = v15 + 1;
                                    if (v13 == v15) goto L_b7;
                                }
                                v17 = *(ptr_u *)&g_14aad4518;
                                v18 = ((uint32_t)(uint16_t)v15 << 5) | ctz32(v16);
                                for (;;) {
                                    do {
                                        v19 = ((char *)(v17)) + ((uint64_t)v18 << 1);
                                        v20 = *(uint16_u *)v19;
                                        v21 = (uint64_t)v20 - 1;
                                        v22 = v21 & 0x7fff;
                                        v23 = atomic_cas16((uint64_t)v19, v20, (uint16_t)(v22 != 0 ? v21 : v22));
                                    } while (v20 != v23);
                                    v24 = (void *)v10->f0x10_64;
                                    v25 = (uint32_t)((int32_t)v18 / 32);
                                    v26 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v18 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v24)) + (v25 << 2));
                                    if (v26 != 0) {
                                        v27 = v26;
                                        goto continue_b31;
                                    }
                                    v28 = (uint32_t)v10->f0x18_16 - 1;
                                    do {
                                        if (v28 == (uint32_t)v25) goto L_b7;
                                        v25 = (uint32_t)v25 + 1;
                                        v29 = *(uint32_u *)(((char *)(v24)) + (v25 << 2));
                                    } while (v29 == 0);
                                    v27 = v29;
                                continue_b31:
                                    v30 = ((uint32_t)v25 << 5) | ctz32(v27);
                                    if (((v30 < v10->f0x1a_16) & (v30 != -1)) == 0) break;
                                    v18 = v30;
                                }
                            }
                        }
                    L_b7:
                        sub_1454bfed0(local_64, v10->f0x0_32);
                        v31 = *(uint32_u *)local_64;
                        if (v31 != 0) {
                            v32 = (struct s_143eb7d20_34 *)sub_144f61f30(v31);
                            if (v32 != NULL) {
                                if (v32->f0x344_8 != 7) {
                                    v33 = ((uint64_t)(((char *)(sub_144f61f30(*(uint32_u *)local_64))) + 836));
                                    if (*(uint8_t *)v33 != 4 && *(uint8_t *)v33 != 5) {
                                        if (*(uint8_t *)v33 != 6) goto L_b9;
                                    }
                                }
                            }
                        }
                        v34 = v10->f0x4_32;
                        if (v34 != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v35 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_64[20] << 3)) + 136);
                            *(ptr_u *)&local_64[28] = v35;
                            sub_140004b40(((struct s_140004b40_0 *)(v35)));
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint64_u *)&local_64[4] = *(uint64_u *)*(uint64_u *)&local_64[12];
                                if (v36 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint64_u *)&local_64[4] = *(uint64_u *)*(uint64_u *)&local_64[12];
                            }
                            sub_140c18c80(((struct s_140c18c80_0 *)(*(uint64_u *)&local_64[4] + 5512)), v34, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_64[20] << 3)) + 129) & 1);
                            sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_64[28])));
                        }
                    L_b9:
                        v37 = v10->f0x10_64;
                        if (v37 != 0) {
                            sub_144d9c130(v37);
                        }
                        v10->f0x10_64 = 0;
                        v10->f0x18_32 = 0;
                        v10 = ((struct s_140d95680_0 *)(((char *)((void *)v10)) + 32));
                    } while ((uint64_t)v10 != v12);
                    v10 = (struct s_143eb7d20_33 *)a1->f0x10_64;
                }
                a1->f0xc_32 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                a1->f0x10_64 = 0;
                a1->f0x8_32 = 0;
                sub_143e97e60(((struct s_143e97de0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_143e97de0_0 *)(((char *)((void *)v3)) + 8)));
                a1 = v3;
            }
        continue_b44:
            v1 = *(uint64_u *)&g_1498f7810;
            v38 = *(uint32_u *)&g_1498f7808;
            v3 = (struct s_143eb7d20_0 *)(v1 + (uint64_t)((v38 - 1) & ((uint32_t)(((uint64_t)v3 - v1 + 24) >> 3) * 0xaaaaaaab)) * 24);
            v39 = v3->f0x0_32;
            v6 = v38;
            v7 = v39;
        } while (v7 != 0);
    }
    a1->f0x0_32 = 0;
    v40 = (struct s_143eb7d20_33 *)a1->f0x10_64;
    v41 = a1->f0xc_32;
    if (v41 != 0) {
        v42 = (uint64_t)v41 << 5;
        do {
            sub_140d95680(v40);
            v40 = ((struct s_140d95680_0 *)(((char *)((void *)v40)) + 32));
            v42 = v42 - 32;
        } while (v42 != 0);
        v40 = (struct s_143eb7d20_33 *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v40 != NULL) {
        sub_144d9c130(((uint64_t)(v40)));
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    *(uint32_u *)&g_1498f780c = *(uint32_u *)&g_1498f780c - 1;
    return;
}
