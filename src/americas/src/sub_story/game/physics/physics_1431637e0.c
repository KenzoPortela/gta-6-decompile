#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1431637e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_1431415d0.h"
#include "americas/src/sub_story/game/physics/physics_143163190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2eb90.h"

void sub_1431637e0(struct class_1463cdd30 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_1431637e0_32 *v1;
    void *v2;
    struct s_1431637e0_33 *v3;
    struct s_145d2eb90_0 *v4;
    uint64_t local_38;

    if (((a2 == 0) | (a1->f0x8_32 == 0)) != 0) {
        return;
    }
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v1 = (struct s_1431637e0_32 *)local_38;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        if ((v1->f0xb28_8 & 1) != 0) {
            v2 = (void *)v1 + 2848;
            for (;;) {
                v3 = *(ptr_u *)v2;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   != 0) {
                    v2 = (void *)v3 + 8;
                } else {
                    break;
                }
            }
            sub_143163910(v3, a2, a3);
        }
    } else {
        sub_1402499a0(v1, &local_38, a2, 1, 1);
        v4 = (struct s_145d2eb90_0 *)local_38;
        if (v4 != NULL) {
            sub_145d2eb90(v4, a4, a3);
        }
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}

void sub_143163910(struct s_143163910_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v25, v36, v37, v38, v39, v41, v44, v46, v47, v48,
        v49, v50;
    void *v2, *v9, *v12, *v19, *v20, *v22, *v23, *v24, *v34, *v35, *v40, *v42, *v45;
    uint128_t v5, v6, v10, v43;
    uint64_t v16, v17, v18, v21, v26, v27, v28, v29, v30, v31, v32, v33;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];

    if (a1->f0x94_32 == 0) {
        return;
    }
    v1 = a1->f0xb0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xb8_64;
    v3 = v1 - 1;
    v4 = a2 >> 7;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != a2) goto continue_1431639a3;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                *(ptr_u *)&local_68[8] = a1;
                *(uint32_u *)&local_78[12] = a2;
                v16 = v15 >> 4;
                v17 = v14 & 0xf;
                sub_140644b10(local_68, 2);
                v18 = (uint64_t)v2 + v16 * 400 + v17 * 24;
                v19 = (void *)(v18 + 28);
                if (*(uint32_u *)v19 == 0) {
                    sub_140644920(local_68);
                    return;
                }
                v20 = (void *)(v18 + 32);
                v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
                v22 = *(ptr_u *)v20;
                do {
                    v23 = *(ptr_u *)v22;
                    if (v23 == NULL) goto continue_b23;
                    v24 = *(ptr_u *)v23;
                    if (v24 == NULL) goto continue_b23;
                    v25 = *(uint32_u *)v24;
                    if (v25 == 0) goto continue_b23;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if ((int32_t)v25 > -1) {
                        v26 = 0;
                    } else {
                        v27 = *(uint64_u *)v21 + ((v25 & 0xf) << 6);
                        v26 = *(uint64_u *)(*(uint64_u *)(v27 + 5520) + ((v25 >> 4) & 0xffff) * *(uint32_u *)(v27 + 5532)) & 0xffffffffffffff;
                    }
                    v28 = *(uint64_u *)&g_14abce178;
                    *(uint64_u *)local_78 = v26;
                    if (((v28 + 0x1fffff >= v26) & (v28 <= v26)) == 1) {
                        v29 = *(uint64_u *)&g_14abce1e8;
                        v30 = (uint64_t)local_78 - v29;
                        if (((v30 > 0xffffff) | ((uint64_t)local_78 < v29)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v30 >> 9)) = 1;
                            v28 = *(uint64_u *)&g_14abce178;
                        }
                    }
                    local_80 = a3;
                    if (((v28 + 0x1fffff >= a3) & (v28 <= a3)) != 1) {
                        v31 = a3;
                    } else {
                        v32 = *(uint64_u *)&g_14abce1e8;
                        v33 = (uint64_t)&local_80 - v32;
                        if (((v33 > 0xffffff) | ((uint64_t)&local_80 < v32)) != 0) {
                            v31 = a3;
                        } else {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v33 >> 9)) = 1;
                            v31 = local_80;
                        }
                    }
                    if (*(uint64_u *)local_78 != v31) goto continue_b23;
                    v34 = *(ptr_u *)v22;
                    if (v34 != NULL) {
                        sub_14024d710(*(uint64_u *)v34);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 16);
                    }
                    *(uint64_u *)v22 = 0;
                    v35 = v22 + 8;
                    memmove(v22, v35, ((uint64_t)*(uint32_u *)v19 << 3) + *(uint64_u *)v20 - (uint64_t)v35);
                    v36 = *(uint32_u *)v19;
                    *(uint32_u *)v19 = v36 - 1;
                    if (v36 != 1) {
                        sub_140644920(local_68);
                        return;
                    }
                    v37 = a1->f0xb0_32;
                    if (v37 == 0) {
                        sub_140644920(local_68);
                        return;
                    }
                    v38 = *(uint32_u *)&local_78[12];
                    v39 = v37 - 1;
                    v40 = *(ptr_u *)(*(uint64_u *)&local_68[8] + 184);
                    for (;;) {
                        v41 = v4 & v39;
                        v42 = v40 + (uint64_t)v41 * 400;
                        v43 = *(uint128_t *)v42;
                        v44 = movemask8x16(v_eq8x16(v43, v6));
                        if (v44 != 0) {
                            v45 = v42 + 16;
                            v46 = (uint16_t)v44;
                            do {
                                v47 = ctz32(v46);
                                if (*(uint32_u *)(v45 + (uint64_t)v47 * 24) != v38) goto continue_143163c71;
                                v48 = v47 | (v41 << 4);
                                if (v48 == -1) {
                                    sub_140644920(local_68);
                                    return;
                                }
                                sub_1431415d0((void *)a1 + 176, v48);
                                sub_140644920(local_68);
                                return;
                            continue_143163c71:
                                v49 = (v46 - 1) & v46;
                                v46 = v49;
                            } while (v46 != 0);
                        }
                        if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) {
                            sub_140644920(local_68);
                            return;
                        }
                        v4 = v41 + 1;
                    }
                continue_b23:
                    v22 = v22 + 8;
                } while ((uint64_t)v22 != ((uint64_t)*(uint32_u *)v19 << 3) + *(uint64_u *)v20);
                sub_140644920(local_68);
                return;
            continue_1431639a3:
                v50 = (v13 - 1) & v13;
                v13 = v50;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
