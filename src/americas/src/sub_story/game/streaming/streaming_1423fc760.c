#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fc760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1423fc760(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;

    if (a2 != 1) {
        sub_140004b40(&g_14a9fbde8);
        v1 = sub_1423fce20(a1);
        sub_144d9dab0(&g_14a9fbde8);
        v2 = v1;
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int8_t sub_1423fc7a0(struct s_1423fc7a0_0 *a1, struct s_1423fc7a0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t r11;
    uint32_t v1, v3, v6, v14, v21, v22, v25, v28;
    uint64_t v2, v4, v8, v13, v17, v19, v23;
    struct s_1423fc7a0_32 *v5, *v11;
    uint8_t v7, v9, v10;
    void *v12, *v20, *v24;
    uint16_t v15;
    struct s_1423fc7a0_33 *v16, *v18;
    bool v26;
    struct s_1423fc7a0_34 *v27;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    if (a4 == 0) {
        return 0;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x18_64;
    v3 = v1 - 1;
    v4 = v3 & a3;
    v5 = (struct s_1423fc7a0_32 *)(v2 + v4 * 72);
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = (r11 & 0xffffffffffffff00) | v7;
    v9 = v8;
    v10 = (v6 != a3) & v7;
    if (v10 != 1) {
        v11 = v5;
    } else {
        v12 = (void *)(v2 + 72);
        v13 = v4;
        do {
            v13 = ((uint32_t)(((uint64_t)v12 + v13 * 72 - v2) >> 3) * 0x38e38e39) & v3;
            v11 = (struct s_1423fc7a0_32 *)(v2 + v13 * 72);
            v14 = *(uint32_u *)v11;
            v9 = v14 != 0;
        } while (v14 != 0 && v14 != a3);
    }
    if (v9 == 0) {
        return 0;
    }
    v15 = v11->f0x40_16;
    if (v15 == 0) {
        return 0;
    }
    v16 = (struct s_1423fc7a0_33 *)v11->f0x38_64;
    v17 = v15;
    v18 = v16;
    do {
        v19 = v17 >> 1;
        v20 = (void *)v18 + (v19 << 3);
        v21 = *(uint32_u *)v20;
        v17 = v21 >= a4 ? v19 : ~v19 + v17;
        v18 = (struct s_1423fc7a0_33 *)(v21 < a4 ? (uint64_t)v20 + 8 : (uint64_t)v18);
    } while ((int64_t)v17 > 0);
    if ((uint64_t)v18 == (uint64_t)v16 + ((uint64_t)v15 << 3) || v18->f0x0_32 != a4) {
        return 0;
    }
    v22 = v18->f0x4_32;
    if (v22 >= v11->f0x28_16 || v11->f0x8_8 != 1) {
        return 0;
    }
    v23 = (uint64_t)v22 << 5;
    if (*(uint16_u *)(v11->f0x20_64 + v23 + 8) != 1) {
        return 0;
    }
    if (v10 != 0) {
        v24 = (void *)(v2 + 72);
        do {
            v4 = ((uint32_t)(((uint64_t)v24 + v4 * 72 - v2) >> 3) * 0x38e38e39) & v3;
            v5 = (struct s_1423fc7a0_32 *)(v2 + v4 * 72);
            v25 = *(uint32_u *)v5;
            v8 = (v8 & 0xffffffffffffff00) | (uint8_t)(v25 != 0);
        } while (v25 != 0 && v25 != a3);
    }
    v26 = (uint8_t)v8 == 0;
    v27 = *(ptr_u *)(*(uint64_u *)((v26 ? 0 : (v26 ? 0 : (uint64_t)v5) + 8) + 24) + v23);
    sub_14047eb00(a2, v27);
    v28 = v27->f0x10_32;
    a2->f0x10_32 = v28;
    return 1;
}

void sub_1423fc950(struct s_1423fc950_0 *a1, struct s_1423fc950_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51, v52;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v53, *v54;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v11 != 0), 1)) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (v14 << 5)) != v5) goto continue_1423fca01;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1423fca01:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 528 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 528;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 528;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 528 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = v40 + 16;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v45 = v41 + (v42 << 5);
                    v44 = (void *)a1->f0x8_64;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = v44 + v48 * 528;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v46 & 0x7f;
                    v53 = v49 + (v52 << 5);
                    *(uint32_u *)(v53 + 16) = *(uint32_u *)v45;
                    v54 = v45 + 8;
                    *(uint128_u *)(v53 + 24) = *(uint128_u *)v54;
                    *(uint128_u *)v54 = 0;
                    *(uint32_u *)(v53 + 40) = *(uint32_u *)(v45 + 24);
                    *(uint8_t *)v43 = 128;
                    sub_1403c9020(v54);
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 528;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_1423fcc80(uint32_t a1, uint32_t a2)
{
    if (a2 != 1) {
        sub_140004b40(&g_14a9fbde8);
        sub_1423fccc0(a1);
        sub_144d9dab0(&g_14a9fbde8); return;
    }
    return;
}

void sub_1423fccc0(uint32_t a1)
{
    sub_1423fccd0(a1); return;
}

void sub_1423fccd0(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v18, v20, v21, v22, v24, v25;
    void *v2, *v9, *v12, *v16, *v19;
    uint128_t v5, v6, v10, v17;
    bool v23;

    v1 = *(uint32_u *)&g_14a9f72f0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9f72f8;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 208;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 12) != a1) goto continue_1423fcd3b;
                if ((v14 | (v8 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v15 = v4 & v3;
                    v16 = v2 + (uint64_t)v15 * 208;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v6));
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        v19 = v16 + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v19 + (uint64_t)v21 * 12) == a1) {
                                v22 = v21 | (v15 << 4);
                                v23 = v22 == -1;
                                *(uint32_u *)((v23 ? 0 : (v23 ? 0 : (uint64_t)v2 + (uint64_t)(v22 >> 4) * 208 + (uint64_t)(v22 & 0xf) * 12 + 16) + 4) + 4) = *(uint32_u *)&g_14abbef40;
                                return;
                            }
                            v24 = (v20 - 1) & v20;
                            v20 = v24;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                        v22 = 0xffffffff;
                        break;
                    }
                    v4 = v15 + 1;
                }
                v23 = v22 == -1;
                *(uint32_u *)((v23 ? 0 : (v23 ? 0 : (uint64_t)v2 + (uint64_t)(v22 >> 4) * 208 + (uint64_t)(v22 & 0xf) * 12 + 16) + 4) + 4) = *(uint32_u *)&g_14abbef40;
                return;
            continue_1423fcd3b:
                v25 = (v13 - 1) & v13;
                v13 = v25;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

int8_t sub_1423fce10(void)
{
    return *(uint8_t *)&g_1475a1248;
}

int8_t sub_1423fce20(uint32_t a1)
{
    return sub_1423fce30(a1);
}

int8_t sub_1423fce30(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v12, v14, v15, v16, v19, v21, v22, v23, v26, v27, v28;
    uint8_t v2;
    void *v3, *v10, *v13, *v17, *v20;
    uint128_t v6, v7, v11, v18;
    bool v24;
    uint64_t v25;

    v1 = *(uint32_u *)&g_14a9f72f0;
    v2 = 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14a9f72f8;
    v4 = v1 - 1;
    v5 = a1 >> 7;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v4;
        v10 = v3 + (uint64_t)v9 * 208;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 12) != a1) goto continue_1423fce9e;
                if ((v15 | (v9 << 4)) == -1) {
                    return v2;
                }
                for (;;) {
                    v16 = v5 & v4;
                    v17 = v3 + (uint64_t)v16 * 208;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v7));
                    if (v19 != 0) {
                        v20 = v17 + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v20 + (uint64_t)v22 * 12) == a1) {
                                v23 = v22 | (v16 << 4);
                                v24 = v23 == -1;
                                v25 = v24 ? 0 : (v24 ? 0 : (uint64_t)v3 + (uint64_t)(v23 >> 4) * 208 + (uint64_t)(v23 & 0xf) * 12 + 16) + 4;
                                v26 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)(v25 + 4);
                                return v26 > *(uint32_u *)v25;
                            }
                            v27 = (v21 - 1) & v21;
                            v21 = v27;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                        v23 = 0xffffffff;
                        break;
                    }
                    v5 = v16 + 1;
                }
                v24 = v23 == -1;
                v25 = v24 ? 0 : (v24 ? 0 : (uint64_t)v3 + (uint64_t)(v23 >> 4) * 208 + (uint64_t)(v23 & 0xf) * 12 + 16) + 4;
                v26 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)(v25 + 4);
                return v26 > *(uint32_u *)v25;
            continue_1423fce9e:
                v28 = (v14 - 1) & v14;
                v14 = v28;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return v2;
}
