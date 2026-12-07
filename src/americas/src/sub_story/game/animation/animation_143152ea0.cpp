#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143152ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/peds/peds_141c930f0.h"
#include "americas/src/sub_story/game/animation/AnimSceneDictionaryStore.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145ebd4c0.h"

int8_t class_14671ddb0::vf2(struct s_140242850_1 *a2)
{
    uint32_t v1;
    struct s_143152ea0_33 *v2;
    struct s_143152ea0_34 *v3;
    uint64_t v4, v5, v15;
    void *v6, *v14;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_11;
    uint64_t local_10;

    v1 = this->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_10, v1, 1, 0);
    v2 = (struct s_143152ea0_33 *)local_10;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 2) {
        return 0;
    }
    v3 = (struct s_143152ea0_34 *)sub_1450fb340(v2->f0x110_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144d9fa40(v3->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v6 = (void *)(v4 + v5);
    v7 = *(uint8_t *)(((char *)(v6)) + 24);
    if (v7 != 30) {
        v8 = v7;
    } else {
        v9 = *(uint8_t *)(((char *)(v6)) + 25);
        if (v9 != 30) {
            v8 = v9;
        } else {
            v10 = *(uint8_t *)(((char *)(v6)) + 26);
            if (v10 != 30) {
                v8 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v6)) + 27);
                if (v11 != 30) {
                    v8 = v11;
                } else {
                    v12 = *(uint8_t *)(((char *)(v6)) + 28);
                    if (v12 != 30) {
                        v8 = v12;
                    } else {
                        v13 = *(uint8_t *)(((char *)(v6)) + 29);
                        if (v13 == 30) {
                            return 0;
                        }
                        v8 = v13;
                    }
                }
            }
        }
    }
    v14 = *(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160);
    if (__builtin_expect(!!(v14 == NULL), 1)) {
        return 0;
    }
    if (*(int32_u *)&g_148002cdc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148002cdc);
        if (*(uint32_u *)&g_148002cdc == -1) {
            *(uint32_u *)&g_148002cd8 = 0x2deefadd;
            sub_1455db934(&g_148002cdc);
        }
    }
    if (*(int32_u *)&g_148002ce0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148002ce0);
        if (*(uint32_u *)&g_148002ce0 == -1) {
            *(uint64_u *)&g_148002ce8 = ((uint64_t)*(uint32_u *)&g_148002cd8 << 32) | 0xa7fe9883;
            sub_1455db934(&g_148002ce0);
        }
    }
    v15 = *(uint64_u *)&g_148002ce8;
    local_11 = 0;
    sub_144ee4200(((struct s_1400716e0_0 *)(((char *)(v14)) + 168)), v15, &local_11);
    return local_11;
}

int8_t class_14671aa00::vf2(struct s_140242850_1 *a2)
{
    uint32_t v1, v5;
    struct s_143153060_32 *v2;
    uint64_t v3, v4, v8;
    int32_t v6, v7;
    uint64_t local_18;

    v1 = this->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_18, v1, 1, 0);
    v2 = (struct s_143153060_32 *)local_18;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 2) {
        v3 = ((uint64_t)(sub_1450fb340(v2->f0x110_32)));
        if (v3 != 0) {
            v4 = ((uint64_t)(sub_1451ccaf0(((void *)(v3)))));
            if (v4 != 0) {
                v5 = this->f0x20_32;
                v6 = v5 == 3 ? (uint32_t)90 : 100;
                v7 = v5 > 2 ? (uint32_t)v6 : (uint32_t)(((uint64_t)(v5 * 5) << 2) + 40);
                v8 = ((int32_t (*)(FD_ANYARGS))sub_145ebd4c0)(v4 + 168, 29, (uint8_t)v6);
                return (int32_t)v8 >= v7;
            }
        }
    }
    return 0;
}

struct s_143153110_0 *sub_143153110(struct s_143153110_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0x3fffff00000000;
    a1->f0x18_16 = 0;
    return a1;
}

void sub_143153140(struct s_143153140_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0x3fffff00000000;
    a1->f0x18_16 = 0;
    return;
}

int32_t sub_143153170(void *a1, uint16_t a2)
{
    uint64_t rbp;
    uint32_t v1, v3, v4, v6, v8, v9, v10, v15, v16, v17, v19, v22, v24, v25, v26, v27, v28, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v41, v43, v45, v56, v57, v63, v67, v72;
    struct s_143153170_32 *v2;
    void *v5, *v7, *v20, *v23, *v40, *v42, *v55, *v59, *v61, *v62, *v65, *v70;
    uint64_t v11, v12, v13, v29, v39, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v58, v60, v64,
        v68, v71;
    bool v14;
    uint8_t v18, v69;
    uint128_t v21, v66;
    uint16_t local_76;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_64;
    uint8_t local_60[4];
    uint32_t local_5c;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab83ae8)));
    v1 = *(uint32_u *)a1;
    v2 = (struct s_143153170_32 *)sub_1431535f0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
        if (__builtin_expect(!!(v3 == -1), 1)) {
            v4 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
            return v4;
        }
        v5 = *(ptr_u *)&g_14abcc538;
        v6 = v3;
        do {
            v7 = ((char *)(v5)) + (uint64_t)v6 * 12;
            if (*(uint32_u *)v7 != v1) goto continue_1431531dd;
            v8 = *(uint32_u *)(((char *)(v7)) + 4);
            if (v8 == -1) break;
            v9 = v8 & 0x3fffff;
            if (v9 == 0x3fffff) break;
            v10 = *(uint32_u *)&g_14abcc4c4;
            v11 = *(uint32_u *)&g_148002cf0;
            local_76 = a2;
            v12 = *(uint64_u *)&g_148002cf8;
            local_74 = ((v10 & 0x3f) << 22) | v9;
            v13 = 0;
            for (;;) {
                v14 = (uint32_t)v11 == 0;
                if (v14) {
                    v15 = 0;
                } else {
                    v16 = *(uint32_u *)a1;
                    v17 = v11 - 1;
                    v18 = (uint8_t)v16 & 0x7f;
                    v19 = (v16 >> 7) & v17;
                    for (;;) {
                        v20 = (void *)(v12 + (uint64_t)v19 * 656);
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = ((char *)(v20)) + 16;
                            v24 = (uint16_t)v22;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(((char *)(v23)) + (uint64_t)v25 * 40) != v16) goto continue_1431532bf;
                                v26 = (uint32_t)v11 << 4;
                                v4 = (v13 & 0xffffffffffffff00) | 1;
                                v27 = v25 | (v19 << 4);
                                if (__builtin_expect(!!(v27 == v26), 0)) {
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                                    return v4;
                                }
                                v28 = v26 - 1;
                                v29 = v27;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v29 & 0xf) + ((uint64_t)((uint32_t)v29 >> 4) * 656 + v12)))) {
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                                        return v4;
                                    }
                                    if (v28 != (uint32_t)v29) {
                                        v29 = (uint32_t)(v29 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                                return v4;
                            continue_1431532bf:
                                v30 = (v24 - 1) & v24;
                                v24 = v30;
                            } while (v24 != 0);
                        }
                        v31 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        if (v31 != 0) break;
                        v19 = (v19 + 1) & v17;
                    }
                    v32 = *(uint32_u *)&g_148002cf4;
                    if (v32 != (uint32_t)v11 * 1392 / 100) {
                        v33 = ctz32(v31);
                        v34 = (uint32_t)v11 << 4;
                        v35 = (v19 << 4) | v33;
                        *(uint8_t *)(((char *)(v20)) + v33) = v18;
                        *(uint32_u *)&g_148002cf4 = v32 + 1;
                        if (v35 == v34) {
                            v36 = v34;
                        } else {
                            v37 = v35;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v37 & 0xf) + ((uint64_t)(v37 >> 4) * 656 + v12)))) {
                                    v36 = v37;
                                    goto L_b45;
                                }
                                v38 = v37 + 1;
                                v37 = v38;
                            } while (v34 != v37);
                            v36 = v34;
                        }
                    L_b45:
                        v39 = v12 + (uint64_t)(v36 >> 4) * 656 + (uint64_t)(v36 & 0xf) * 40;
                        v40 = (void *)(v39 + 24);
                        *(uint32_u *)(v39 + 16) = *(uint32_u *)a1;
                        sub_143153110(((struct s_143153110_0 *)(v40)));
                        *(uint32_u *)(v39 + 40) = 1;
                        v41 = local_74;
                        *(uint32_u *)v40 = *(uint32_u *)a1;
                        *(uint64_u *)(v39 + 32) = 0;
                        *(uint8_t *)(v39 + 49) = 0;
                        v42 = (void *)(v39 + 44);
                        *(uint32_u *)v42 = v41;
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_64, v41);
                        v43 = local_64 & 0xfffffff;
                        sub_144da2320(((uint64_t)(v43 != 0xfffffff ? v43 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_60);
                        v44 = sub_144da2360(local_60);
                        v4 = (v13 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v44 != 0) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                            return v4;
                        }
                        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_5c, *(uint32_u *)v42);
                        sub_14044a6e0(local_5c, local_76, 3);
                        *(uint8_t *)(v39 + 48) = 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                        return v4;
                    }
                    v15 = v32;
                }
                v45 = v15 << 1;
                local_70 = v12;
                v13 = (uint32_t)v11;
                v46 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
                v47 = (v46 >> 1) | v46;
                v48 = (v47 >> 2) | v47;
                v49 = (v48 >> 4) | v48;
                v50 = (v49 >> 8) | v49;
                v51 = ((v50 >> 16) | v50) + 1;
                v52 = v51 >> 4;
                v53 = v52 * 656;
                v12 = sub_144d9c140(16, v53);
                *(uint64_u *)&g_148002cf8 = v12;
                *(uint32_u *)&g_148002cf0 = (uint32_t)(v51 >> 4);
                v54 = 0;
                do {
                    *(uint64_u *)(v12 + v54) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v12 + v54))) + 8) = 0x8080808080808080;
                    v54 = v54 + 656;
                } while (v53 != v54);
                if (!v14) {
                    v55 = (void *)local_70;
                    v56 = v52 + 0x1ffffff;
                    v57 = v52 - 1;
                    v58 = v13 * 656 + (uint64_t)v55;
                    do {
                        v59 = ((char *)(v55)) + 16;
                        v60 = 0;
                        do {
                            v61 = ((char *)(v55)) + v60;
                            if (sub_overflow_s8(0, *(uint8_t *)v61)) goto continue_b30;
                            v62 = ((char *)(v59)) + v60 * 40;
                            v63 = *(uint32_u *)v62;
                            v64 = (v63 >> 7) & v56;
                            for (;;) {
                                v65 = (void *)(v12 + v64 * 656);
                                v66 = *(uint128_t *)v65;
                                v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                if (v67 != 0) break;
                                v64 = ((uint32_t)v64 + 1) & v57;
                            }
                            v68 = ctz32(v67);
                            v69 = (uint8_t)v63 & 0x7f;
                            *(uint8_t *)(((char *)(v65)) + v68) = v69;
                            v70 = ((char *)(v65)) + v68 * 40;
                            *(uint64_u *)(((char *)(v70)) + 48) = *(uint64_u *)(((char *)(v62)) + 32);
                            *(v256_u *)(((char *)(v70)) + 16) = *(v256_u *)v62;
                            *(uint8_t *)v61 = 128;
                            v13 = ((uint64_t)v63 & 0xffffffffffffff00) | v69;
                        continue_b30:
                            v60 = v60 + 1;
                        } while (v60 != 16);
                        v55 = ((char *)(v55)) + 656;
                    } while ((uint64_t)v55 != v58);
                }
                v71 = local_70;
                if (v71 == 0) {
                    v11 = (uint32_t)(v51 >> 4);
                } else {
                    sub_144d9c130(v71);
                    v12 = *(uint64_u *)&g_148002cf8;
                    v11 = *(uint32_u *)&g_148002cf0;
                }
            }
        continue_1431531dd:
            v72 = *(uint32_u *)(((char *)(v7)) + 8);
            v6 = v72;
        } while (v6 != -1);
        v4 = 0;
    } else {
        v2->f0x10_32 = v2->f0x10_32 + 1;
        v4 = (rbp & 0xffffffffffffff00) | 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
    return v4;
}

void *sub_1431535f0(uint32_t a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15;
    void *v2, *v9, *v12;
    bool v4;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_148002cf0;
    v2 = *(ptr_u *)&g_148002cf8;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 656 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8);
    }
    v5 = v1 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 656;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 40) == a1) {
                    v3 = v14 | (v8 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 656 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8);
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 656 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8);
}

uint64_t sub_1431536c0(void *a1)
{
    struct s_1431536c0_32 *v1;
    int32_t v2;
    uint32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab83ae8)));
    v1 = (struct s_1431536c0_32 *)sub_1431535f0(*(uint32_u *)a1);
    if (v1 != NULL && v1->f0x8_64 != 0) {
        v2 = v1->f0x10_32;
        v3 = (v2 > 1 ? v2 : 1) - 1;
        v1->f0x10_32 = v3;
        ((void (*)(FD_ANYARGS))sub_143153720)(v1, (uint8_t)v3);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)))));
}

void sub_143153720(struct s_143153720_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v27, v33, v34,
        v38;
    void *v3, *v8, *v11, *v21, *v25, *v31, *v36, *v37;
    uint128_t v5, v9, v22, v32;
    uint64_t v20, v26, v28, v29, v30, v35;
    uint32_t local_48;
    uint32_t local_44;

    if (__builtin_expect(!!(a1->f0x10_32 != 0), 1)) {
        return;
    }
    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_44, a1->f0x14_32);
    sub_144f66640(local_44, 1);
    sub_1422275c0(a1->f0x14_32);
    v1 = *(uint32_u *)&g_148002cf0;
    if (v1 == 0) {
        sub_143153140(a1); return;
    }
    v2 = a1->f0x0_32;
    v3 = *(ptr_u *)&g_148002cf8;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 40) != v2) goto continue_1431537df;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    sub_143153140(a1); return;
                }
                v15 = v14 >> 4;
                v16 = v1 + 0x1ffffff;
                local_48 = v4;
                v17 = v15;
                v18 = v13 & 0xf;
                v19 = v4;
                for (;;) {
                    v20 = v15;
                    v21 = ((char *)(v3)) + v20 * 656;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    v24 = v23 == 0 ? 16 : ctz32(v23);
                    if (v15 != v17) {
                        if (v24 == 0) break;
                        v25 = ((char *)(v21)) + 16;
                        v26 = 0;
                        while ((v27 = (*(uint32_u *)v25 >> 7) & v16, (v17 < v27 ? v1 : 0) + (v17 - v27) > v15 - v27 + (v15 < v27 ? v1 : 0))) {
                            v26 = v26 + 1;
                            if (v24 == v26) {
                                v28 = v24;
                                v19 = local_48;
                                goto L_b23;
                            }
                            v25 = ((char *)(v25)) + 40;
                        }
                        v30 = (uint64_t)v17 * 656 + (uint64_t)v3;
                        v29 = v18;
                        *(uint8_t *)(v29 + v30) = *(uint8_t *)(((char *)(v21)) + v26);
                        v31 = (void *)(v30 + v29 * 40);
                        *(uint32_u *)(((char *)(v31)) + 16) = *(uint32_u *)v25;
                        *(v256_u *)(((char *)(v31)) + 24) = *(v256_u *)(((char *)(v25)) + 8);
                        v32 = *(uint128_t *)v21;
                        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        v28 = v33 == 0 ? 16 : ctz32(v33);
                        v19 = local_48;
                    } else {
                        v28 = v24;
                        v26 = v18;
                    }
                    v34 = v28 - 1;
                    if (v34 != (uint32_t)v26) {
                        v35 = (uint32_t)v26;
                        *(uint8_t *)(((char *)(v21)) + v35) = *(uint8_t *)(((char *)(v21)) + v34);
                        v36 = ((char *)(v21)) + (uint64_t)v34 * 40;
                        v37 = ((char *)(v21)) + v35 * 40;
                        *(uint32_u *)(((char *)(v37)) + 16) = *(uint32_u *)(((char *)(v36)) + 16);
                        *(v256_u *)(((char *)(v37)) + 24) = *(v256_u *)(((char *)(v36)) + 24);
                        v17 = v20;
                        v18 = v34;
                    } else {
                        v17 = v20;
                        v18 = v26;
                    }
                L_b23:
                    if ((uint32_t)v28 != 16) break;
                    v15 = (v15 + 1) & v19;
                }
                *(uint8_t *)(((char *)(v3)) + (uint64_t)v17 * 656 + v18) = 128;
                *(uint32_u *)&g_148002cf4 = *(uint32_u *)&g_148002cf4 - 1;
                sub_143153140(a1); return;
            continue_1431537df:
                v38 = (v12 - 1) & v12;
                v12 = v38;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_143153140(a1); return;
}

int8_t sub_143153990(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10, v12, v13, v16, v18, v19, v20, v22;
    uint64_t v2, v5, v21;
    void *v7, *v14, *v17;
    uint128_t v11, v15;

    if (__builtin_expect(!!(*(uint8_t *)&g_148002d28 != 0), 1)) {
        return *(uint8_t *)(g_148002d30 + (int64_t)(int32_t)a1 * 9 + (uint32_t)a2);
    }
    v1 = a2;
    v2 = 0;
    v3 = a1;
    do {
        if (__builtin_expect(!!(*(int32_u *)&g_149fd64e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_149fd64e0);
            v3 = a1;
            v1 = a2;
            if (*(uint32_u *)&g_149fd64e0 == -1) {
                *(uint128_u *)&g_149fd64d0 = 0;
                atexit(sub_14312c260);
                sub_1455db934(&g_149fd64e0);
            }
        }
        v4 = *(uint32_u *)&g_149fd64d0;
        v5 = v2 * 9;
        if (v4 != 0) {
            v6 = (uint32_t)v2 * 0x85ebca6b;
            v7 = *(ptr_u *)&g_149fd64d8;
            v8 = v4 - 1;
            v9 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & v8;
                v14 = ((char *)(v7)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (v2 != *(uint32_u *)(((char *)(v17)) + (v19 << 4))) goto continue_143153aac;
                        v20 = (v13 << 4) | v19;
                        if (v20 == -1) goto break_b14;
                        v21 = ((v19 & 0xf) << 4) + ((uint64_t)v7 + (uint64_t)(v20 >> 4) * 272) + 24;
                        *(uint8_t *)(g_148002d30 + v5) = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v21))(0, v15, v8, v17);
                        *(uint8_t *)(g_148002d31 + v5) = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v21))(1);
                        *(uint8_t *)(g_148002d32 + v5) = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v21))(2);
                        *(uint8_t *)(g_148002d33 + v5) = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v21))(3);
                        *(uint8_t *)(g_148002d34 + v5) = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v21))(4);
                        *(uint8_t *)(g_148002d35 + v5) = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v21))(5);
                        *(uint8_t *)(g_148002d36 + v5) = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v21))(6);
                        *(uint8_t *)(g_148002d37 + v5) = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v21))(7);
                        *(uint8_t *)(g_148002d38 + v5) = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v21))(8);
                        v1 = a2;
                        v3 = a1;
                        goto continue_b15;
                    continue_143153aac:
                        v22 = (v18 - 1) & v18;
                        v18 = v22;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    break_b14:
        *(uint8_t *)(g_148002d38 + v5) = 0;
        *(uint64_u *)(g_148002d30 + v5) = 0;
    continue_b15:
        v2 = v2 + 1;
    } while (v2 != 43);
    *(uint8_t *)&g_148002d28 = 1;
    a1 = v3;
    a2 = v1;
    return *(uint8_t *)(g_148002d30 + (int64_t)(int32_t)a1 * 9 + (uint32_t)a2);
}
