#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a7860.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140487bd0.h"
#include "americas/src/sub_story/game/task/ai_140c8aa30.h"
#include "americas/src/sub_story/game/streaming/streaming_143b1ec60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

int8_t sub_1416a7860(void *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;

    v1 = sub_1416a78d0(a1);
    v2 = *(uint32_u *)&g_149df79f4;
    v3 = (uint16_t)v1;
    if (v2 <= v3) {
        return v2 > v3;
    }
    sub_1416a79a0((uint16_t)v1);
    v4 = *(uint32_u *)a1;
    if (a2 == 0) {
        v5 = v4;
    } else if (sub_1416a78f0(v4) != 0) {
        v5 = v4;
    } else {
        sub_1416a7d40(v4);
        v5 = *(uint32_u *)a1;
    }
    sub_1416a7b90(v5);
    sub_1416a7a90((uint16_t)v1);
    return v2 > v3;
}

uint32_t sub_1416a78d0(void *a1)
{
    uint32_t v1;

    v1 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)&g_149df79f8) >> 2) * 0xaaaaaaab;
    return *(uint32_u *)&g_149df79f4 > v1 ? v1 : 0xffff;
}

void *sub_1416a78f0(uint32_t a1)
{
    uint32_t v1, v2, v5, v8;
    uint64_t v3, v4;
    uint8_t v6;
    void *v7;
    uint16_t v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149df7a28;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_149df7a30;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + v4 * 12);
    if (__builtin_expect(!!(((v5 == a1) | (v5 == 0)) != 0), 0)) {
        v6 = v5 != 0;
    } else {
        v7 = (void *)(v3 + 12);
        do {
            v4 = ((uint32_t)(((uint64_t)v7 + v4 * 12 - v3) >> 2) * 0xaaaaaaab) & v2;
            v8 = *(uint32_u *)(v3 + v4 * 12);
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != a1);
    }
    if (v6 != 0) {
        v9 = *(uint16_u *)(v3 + v4 * 12 + 4);
        if (*(uint32_u *)&g_149df79f4 > v9) {
            return (void *)(((uint32_t)((uint64_t)v9 * 3) << 2) + *(uint64_u *)&g_149df79f8);
        }
    }
    return NULL;
}

void sub_1416a79a0(uint16_t a1)
{
    void *v1, *v3, *v14;
    uint32_t v2, v7, v8, v10, v12, v15;
    uint16_t v4, v5;
    uint64_t v6, v9, v11;
    uint8_t v13, v16;

    v1 = *(ptr_u *)&g_149df79f8;
    v2 = *(uint32_u *)&g_149df79f4;
    v3 = ((char *)(v1)) + (uint64_t)a1 * 12;
    v4 = *(uint16_u *)(((char *)(v3)) + 10);
    v5 = *(uint16_u *)(((char *)(v3)) + 8);
    if (__builtin_expect(!!(v2 > v5), 0)) {
        *(uint16_u *)(((char *)(v1)) + (uint64_t)v5 * 12 + 10) = v4;
    }
    if (__builtin_expect(!!(v2 > v4), 0)) {
        v6 = (uint64_t)v1 + (uint64_t)v4 * 12 + 8;
    } else {
        v7 = *(uint32_u *)&g_149df7a28;
        if (v7 == 0) {
            return;
        }
        v8 = *(uint32_u *)v3;
        if (v8 == 0) {
            return;
        }
        v9 = *(uint64_u *)&g_149df7a30;
        v10 = v7 - 1;
        v11 = v8 & v10;
        v12 = *(uint32_u *)(v9 + v11 * 12);
        v13 = v12 != 0;
        if (__builtin_expect(!!(((v12 == v8) | (v12 == 0)) == 0), 0)) {
            v14 = (void *)(v9 + 12);
            for (;;) {
                v11 = ((uint32_t)(((uint64_t)v14 + v11 * 12 - v9) >> 2) * 0xaaaaaaab) & v10;
                v15 = *(uint32_u *)(v9 + v11 * 12);
                v16 = v15 != 0;
                v13 = v16;
                if ((v16 & (v15 != v8)) == 0) break;
            }
        }
        if (v13 == 0) {
            return;
        }
        v6 = v9 + v11 * 12 + 4;
        if (*(uint16_u *)v6 != a1) {
            return;
        }
    }
    *(uint16_u *)v6 = v5;
    return;
}

void sub_1416a7a90(uint64_t a1)
{
    uint64_t v1, v5, v9;
    void *v2, *v6;
    uint16_t v3;
    uint32_t v4, v7, v8;

    if (*(uint32_u *)&g_149df79f4 <= (uint16_t)a1) {
        return;
    }
    v1 = *(uint64_u *)&g_149df79f8 + (uint64_t)(uint16_t)a1 * 12;
    *(uint32_u *)(v1 + 8) = 0xffffffff;
    *(uint32_u *)v1 = 0;
    v2 = (void *)(v1 + 6);
    v3 = *(uint16_u *)v2;
    *(uint16_u *)v2 = (uint32_t)v3 + 1 + ((uint16_t)((uint64_t)v3 + 1) == 0);
    v4 = *(uint32_u *)&g_149df7a04;
    if (v4 != *(uint32_u *)&g_149df7a00) {
        v5 = v4;
        v6 = *(ptr_u *)&g_149df7a08;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(2, (uint64_t)v7 << 1);
        v8 = *(uint32_u *)&g_149df7a04;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v6, ((void *)(*(uint64_u *)&g_149df7a08)), (uint64_t)v8 << 1);
        }
        v9 = *(uint64_u *)&g_149df7a08;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(ptr_u *)&g_149df7a08 = v6;
        *(uint32_u *)&g_149df7a00 = v7;
        v5 = *(uint32_u *)&g_149df7a04;
        a1 = (uint32_t)a1;
    }
    *(uint32_u *)&g_149df7a04 = v5 + 1;
    *(uint16_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 1)) = a1;
    return;
}

void sub_1416a7b90(uint32_t a1)
{
    struct s_1416a7b90_32 *v1;
    uint32_t v2, v4, v7, v9, v12, v14, v15, v18, v19, v20;
    uint64_t v3, v5, v13, v16, v17, v22;
    void *v6, *v8, *v11;
    bool v10;
    struct class_1462b03e0 *v21;
    uint8_t local_d8[172];

    v1 = (struct s_1416a7b90_32 *)sub_143b1ec60(a1);
    if (v1->f0x8_8 == 1) {
        v2 = *(uint32_u *)&g_149df7a38;
        if (((a1 == 0) | (v2 == 0)) == 0) {
            v3 = *(uint64_u *)&g_149df7a40;
            v4 = v2 - 1;
            v5 = v4 & a1;
            v6 = (void *)(v3 + (v5 << 2));
            v7 = *(uint32_u *)v6;
            if (__builtin_expect(!!(((v7 != a1) & (v7 != 0)) != 1), 0)) {
                if (v7 == 0) goto L_b16;
            } else {
                v8 = (void *)(v3 + 4);
                do {
                    v5 = (uint32_t)(((uint64_t)v8 + (v5 << 2) - v3) >> 2) & v4;
                    v6 = (void *)(v3 + (v5 << 2));
                    v9 = *(uint32_u *)v6;
                    v10 = v9 == 0;
                } while (!v10 && v9 != a1);
                if (v10) goto L_b16;
            }
            v11 = (void *)(v3 + ((uint64_t)(v4 & (uint32_t)(((uint64_t)v6 - v3 + 4) >> 2)) << 2));
            v12 = *(uint32_u *)v11;
            v13 = v2;
            v14 = v12;
            while (v14 != 0) {
                v15 = v13 - 1;
                v16 = (uint32_t)v13;
                v17 = v3 + ((uint64_t)(v14 & v15) << 2);
                if ((uint32_t)(((uint64_t)v6 + (((uint64_t)v6 < v17 ? v16 : 0) << 2) - v17) >> 2) >= (uint32_t)(((uint64_t)v11 + (((uint64_t)v11 >= v17 ? 0 : v16) << 2) - v17) >> 2)) {
                    v18 = v15;
                } else {
                    *(uint32_u *)v6 = v14;
                    v19 = *(uint32_u *)&g_149df7a38;
                    v3 = *(uint64_u *)&g_149df7a40;
                    v18 = v19 - 1;
                    v13 = v19;
                    v6 = v11;
                }
                v11 = (void *)(v3 + ((uint64_t)((uint32_t)(((uint64_t)v11 - v3 + 4) >> 2) & v18) << 2));
                v20 = *(uint32_u *)v11;
                v14 = v20;
            }
            *(uint32_u *)v6 = 0;
            *(uint32_u *)&g_149df7a3c = *(uint32_u *)&g_149df7a3c - 1;
        }
    }
L_b16:
    v21 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v21 != NULL) {
        v22 = v1->f0x0_64;
        ((struct class_146209880 *)((struct class_146209880 *)local_d8))->ctor();
        *(uint32_u *)&local_d8[160] = a1;
        *(uint64_u *)&local_d8[164] = v22;
        *(uint32_u *)&local_d8[16] = 367;
        *(ptr_u *)local_d8 = (void *)&g_14652ad60;
        v21->vt->vf1(v21, local_d8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    }
    return;
}

void sub_1416a7d40(uint32_t a1)
{
    uint32_t v1, v2, v6, v10, v12, v14, v15, v18, v19, v20, v21, v23, v24, v25, v27, v28, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v42, v43, v48, v49, v50, v53, v58, v59, v61;
    uint64_t v3, v4, v13, v16, v17, v41, v44, v45, v51, v52, v54, v55, v60;
    struct s_1416a7d40_32 *v5, *v11;
    uint8_t v7, v8;
    void *v9, *v22, *v29, *v46, *v56;
    uint128_t v26, v30, v47, v57;

    v1 = *(uint32_u *)&g_149df7a28;
    if (((a1 == 0) | (v1 == 0)) == 0) {
        v2 = v1 - 1;
        v3 = *(uint64_u *)&g_149df7a30;
        v4 = v2 & a1;
        v5 = (struct s_1416a7d40_32 *)(v3 + v4 * 12);
        v6 = v5->f0x0_32;
        v7 = v6 != 0;
        v8 = v7;
        if (((v6 != a1) & v7) == 1) {
            v9 = (void *)(v3 + 12);
            for (;;) {
                v4 = ((uint32_t)(((uint64_t)v9 + v4 * 12 - v3) >> 2) * 0xaaaaaaab) & v2;
                v5 = (struct s_1416a7d40_32 *)(v3 + v4 * 12);
                v10 = v5->f0x0_32;
                v8 = v10 != 0;
                if (v10 == 0) break;
                if (v10 == a1) break;
            }
        }
        if (v8 != 0) {
            v11 = (struct s_1416a7d40_32 *)(v3 + (uint64_t)(((uint32_t)(((uint64_t)v5 - v3 + 12) >> 2) * 0xaaaaaaab) & v2) * 12);
            v12 = v11->f0x0_32;
            v13 = v1;
            v14 = v12;
            while (v14 != 0) {
                v15 = v13 - 1;
                v16 = (uint32_t)v13;
                v17 = v3 + (uint64_t)(v14 & v15) * 12;
                if ((uint32_t)(((uint64_t)v5 + ((uint64_t)v5 < v17 ? v16 : 0) * 12 - v17) >> 2) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v11 + ((uint64_t)v11 >= v17 ? 0 : v16) * 12 - v17) >> 2) * 0xaaaaaaab) {
                    v18 = v15;
                } else {
                    v5->f0x8_32 = v11->f0x8_32;
                    v5->f0x0_64 = v11->f0x0_64;
                    v19 = *(uint32_u *)&g_149df7a28;
                    v3 = *(uint64_u *)&g_149df7a30;
                    v18 = v19 - 1;
                    v13 = v19;
                    v5 = v11;
                }
                v11 = (struct s_1416a7d40_32 *)(v3 + (uint64_t)(((uint32_t)(((uint64_t)v11 - v3 + 12) >> 2) * 0xaaaaaaab) & v18) * 12);
                v20 = v11->f0x0_32;
                v14 = v20;
            }
            v5->f0x0_32 = 0;
            *(uint32_u *)&g_149df7a2c = *(uint32_u *)&g_149df7a2c - 1;
        }
    }
    v21 = *(uint32_u *)&g_149df7a98;
    if (v21 == 0) {
        v22 = *(ptr_u *)&g_149df7aa0;
        v23 = v21 << 4;
        v24 = v23;
    } else {
        v25 = v21 - 1;
        v22 = *(ptr_u *)&g_149df7aa0;
        v26 = (uint8_t)a1 & 0x7f;
        v27 = a1 >> 7;
        for (;;) {
            v28 = v27 & v25;
            v29 = ((char *)(v22)) + (uint64_t)v28 * 144;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = (uint16_t)v31;
                do {
                    v33 = ctz32(v32);
                    if (*(uint32_u *)(((char *)(v29)) + ((uint64_t)v33 << 3) + 16) != a1) goto continue_1416a7f14;
                    v34 = v33 | (v28 << 4);
                    if (v34 == -1) {
                        v23 = v21 << 4;
                        v24 = v23;
                        goto L_b25;
                    }
                    v35 = v21 << 4;
                    if (v34 == v35) {
                        v24 = v34;
                        v23 = v34;
                        goto L_b25;
                    }
                    v24 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 144 + (v24 & 0xf)))) {
                            v23 = v35;
                            goto L_b25;
                        }
                        v36 = v24 + 1;
                        if (v35 == v36) {
                            v23 = v35;
                            v24 = v23;
                            goto L_b25;
                        }
                        v24 = v36;
                    }
                continue_1416a7f14:
                    v37 = (v32 - 1) & v32;
                    v32 = v37;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
            v27 = v28 + 1;
        }
        v23 = v21 << 4;
        v24 = v23;
    }
L_b25:
    if ((uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) == (uint64_t)(v21 << 4) * 9) {
        return;
    }
    if (v24 == v23) {
        v38 = v23 >> 4;
        v39 = v38;
        v40 = v23 & 0xf;
        v41 = v21;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 144 + (v24 & 0xf)))) goto continue_1416a7f92;
            v42 = v24;
            v38 = v42 >> 4;
            v39 = v38;
            v40 = v42 & 0xf;
            v41 = v21;
            goto L_b36;
        continue_1416a7f92:
            v43 = v24 + 1;
            v24 = v43;
        } while (v23 != v24);
        v38 = v23 >> 4;
        v39 = v38;
        v40 = v23 & 0xf;
        v41 = v21;
    }
    for (;;) {
    L_b36:
        v44 = v38;
        v45 = v44 * 144;
        v46 = ((char *)(v22)) + v45;
        v47 = *(uint128_t *)v46;
        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
        v49 = v48 == 0 ? 16 : ctz32(v48);
        if (__builtin_expect(!!(v38 != v39), 0)) {
            if (v49 == 0) break;
            v50 = v41 + 0x1ffffff;
            v51 = 0;
            for (;;) {
                v52 = (uint64_t)v46 + (v51 << 3) + 16;
                v53 = (*(uint32_u *)v52 >> 7) & v50;
                if (v39 - v53 + (v39 < v53 ? (uint32_t)v41 : 0) <= (v38 < v53 ? (uint32_t)v41 : 0) + (v38 - v53)) break;
                v51 = v51 + 1;
                if (v49 == v51) {
                    v54 = v49;
                    goto L_b47;
                }
            }
            v55 = v40;
            v56 = ((char *)(v22)) + (uint64_t)v39 * 144;
            *(uint8_t *)(((char *)(v56)) + v55) = *(uint8_t *)(((char *)(v46)) + v51);
            *(uint64_u *)(((char *)(v56)) + (v55 << 3) + 16) = *(uint64_u *)v52;
            v22 = *(ptr_u *)&g_149df7aa0;
            v46 = ((char *)(v22)) + v45;
            v57 = *(uint128_t *)v46;
            v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
            v54 = v58 == 0 ? 16 : ctz32(v58);
        } else {
            v54 = v49;
            v51 = v40;
        }
        v59 = v54 - 1;
        if (v59 != (uint32_t)v51) {
            v60 = (uint32_t)v51;
            *(uint8_t *)(((char *)(v46)) + v60) = *(uint8_t *)(((char *)(v46)) + v59);
            *(uint64_u *)(((char *)(v46)) + (v60 << 3) + 16) = *(uint64_u *)(((char *)(v46)) + ((uint64_t)v59 << 3) + 16);
            v22 = *(ptr_u *)&g_149df7aa0;
            v39 = v44;
            v40 = v59;
        } else {
            v39 = v44;
            v40 = v51;
        }
    L_b47:
        if ((uint32_t)v54 != 16) break;
        v61 = *(uint32_u *)&g_149df7a98;
        v38 = (v38 + 1) & (v61 - 1);
        v41 = v61;
    }
    *(uint8_t *)(((char *)(v22)) + (uint64_t)v39 * 144 + v40) = 128;
    *(uint32_u *)&g_149df7a9c = *(uint32_u *)&g_149df7a9c - 1;
    return;
}
