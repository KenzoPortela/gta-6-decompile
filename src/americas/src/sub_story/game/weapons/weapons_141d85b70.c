#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d85b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_141d85b70(struct s_141d85b70_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v11, v16, v18, v19, v21, v22, v23, v25, v26, v27, v28, v29, v32,
        v33, v34, v35, v36, v37, v38, v41;
    uint64_t v2, v12, v13, v24, v39;
    uint8_t v7;
    void *v10, *v14, *v17, *v20, *v40;
    uint128_t v15, v30, v31;

    v1 = __undef32();
    v2 = __undef64();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2 = 0;
        v1 = 0;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    for (;;) {
        v8 = a1->f0xc20_32;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v10 = (void *)a1->f0xc28_64;
            v11 = v8 - 1;
            v12 = v6 & v11;
            if ((uint16_t)a2 != 0xffff) {
                for (;;) {
                    v13 = (uint32_t)v12;
                    v14 = v10 + v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = v14 + 16;
                        v18 = (uint16_t)v16;
                        for (;;) {
                            v19 = ctz32(v18);
                            v20 = v17 + (v19 << 4);
                            if (*(uint16_u *)v20 != 0xffff && *(uint32_u *)v20 == a2) {
                                v21 = v8 << 4;
                                v22 = v19 | ((uint32_t)v12 << 4);
                                if (v22 == v21) {
                                    v23 = v21;
                                    v24 = v23 >> 4;
                                    return v10 + v24 * 272 + ((v23 & 0xf) << 4) + 20;
                                }
                                v25 = v22;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) {
                                        v23 = v25;
                                        v24 = v23 >> 4;
                                        return v10 + v24 * 272 + ((v23 & 0xf) << 4) + 20;
                                    }
                                    v26 = v25 + 1;
                                    v25 = v26;
                                } while (v21 != v25);
                                v23 = v21;
                                v24 = v23 >> 4;
                                return v10 + v24 * 272 + ((v23 & 0xf) << 4) + 20;
                            }
                            v27 = (v18 - 1) & v18;
                            if (v27 == 0) break;
                            v18 = v27;
                        }
                    }
                    v28 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v28 != 0) {
                        v29 = v28;
                        break;
                    }
                    v12 = ((uint32_t)v12 + 1) & v11;
                }
            } else {
                v30 = *(uint128_t *)(v10 + v12 * 272);
                v29 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                v13 = v12;
                while (v29 == 0) {
                    v12 = ((uint32_t)v12 + 1) & v11;
                    v31 = *(uint128_t *)(v10 + v12 * 272);
                    v29 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                    v13 = v12;
                }
            }
            v32 = a1->f0xc24_32;
            if (v32 != v8 * 1392 / 100) {
                v33 = ctz32(v29);
                *(uint8_t *)(v10 + v13 * 272 + v33) = v7;
                a1->f0xc24_32 = a1->f0xc24_32 + 1;
                v34 = ((uint32_t)v12 << 4) | v33;
                v10 = (void *)a1->f0xc28_64;
                v35 = a1->f0xc20_32 << 4;
                if (v34 == v35) {
                    v36 = v34;
                } else {
                    v36 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v36 >> 4) * 272 + (v36 & 0xf)))) break;
                        v37 = v36 + 1;
                        if (v35 == v37) {
                            v36 = v35;
                            break;
                        }
                        v36 = v37;
                    }
                }
                v38 = v36 & 0xf;
                v24 = v36 >> 4;
                v39 = (v38 << 4) + (v24 * 272 + (uint64_t)v10);
                v40 = (void *)(v39 + 20);
                *(uint32_u *)(v39 + 16) = a2;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)(v39 + 28) = v1;
                *(uint64_u *)v40 = v2;
                v41 = v38;
                break;
            }
            v9 = v32;
        }
        sub_141d85e80((void *)a1 + 3104, v9 << 1);
    }
    return v10 + v24 * 272 + (v41 << 4) + 20;
}

void sub_141d85e80(struct s_141d85e80_0 *a1, uint32_t a2)
{
    void *v1, *v9, *v10, *v12, *v13, *v14, *v21, *v28, *v29;
    uint32_t v2, v3, v15, v16, v17, v18, v19, v23, v25, v26, v27;
    uint64_t v4, v5, v6, v7, v8, v11, v20;
    uint128_t v22, v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v9 = v1;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b13;
            v13 = (void *)a1->f0x8_64;
            v14 = v10 + (v11 << 4);
            v15 = *(uint32_u *)v14;
            v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = a1->f0x0_32 - 1;
            v20 = (v18 >> 7) & v19;
            v21 = v13 + v20 * 272;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            if (v23 == 0) {
                for (;;) {
                    v20 = ((uint32_t)v20 + 1) & v19;
                    v21 = v13 + v20 * 272;
                    v24 = *(uint128_t *)v21;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v25 != 0) {
                        v26 = v25;
                        break;
                    }
                }
            } else {
                v26 = v23;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v21 + v27) = (uint8_t)v18 & 0x7f;
            v28 = v21 + (v27 << 4);
            *(uint32_u *)(v28 + 16) = *(uint32_u *)v14;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v29 = v28 + 20;
            if (*(uint64_u *)v8 == 0) {
                *(uint32_u *)(v28 + 28) = 0;
                *(uint64_u *)v29 = 0;
            }
            *(uint32_u *)(v28 + 28) = *(uint32_u *)(v14 + 12);
            *(uint64_u *)v29 = *(uint64_u *)(v14 + 4);
            *(uint8_t *)v12 = 128;
        continue_b13:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 272;
    } while ((uint64_t)v9 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
