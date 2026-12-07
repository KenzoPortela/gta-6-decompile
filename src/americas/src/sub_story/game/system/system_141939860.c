#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141939860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/system/system_140b0a5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda4f0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141939860(struct s_1419398a0_0 *a1, void *a2, uint64_t a3)
{
    if (a2 == NULL) {
        return;
    }
    sub_1419398a0(a1, a2, (a3 & 0xffffffffffffff00) | 1);
    sub_141939a20(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
}

void sub_1419398a0(struct s_1419398a0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1419398a0_32 *v1;
    uint32_t v2;

    sub_141939900(a1, a2, a3);
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)(((a1->f0x8_64 & 0xfffffffffffffff0) - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    sub_1419398f0(a2, (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2); return;
}

void sub_1419398f0(void *a1, uint32_t a2)
{
    sub_141939ad0(a1, a2); return;
}

void sub_141939900(struct s_141939900_0 *a1, void *a2, uint8_t a3)
{
    struct s_14116a410_0 *v1;

    if (__builtin_expect(!!(((uint8_t)sub_141939950((void *)a1 + 88, a2) & a3) != 1), 1)) {
        return;
    }
    v1 = (struct s_14116a410_0 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        sub_14116a410(v1, a2);
    }
    sub_14116a090(a1, 0); return;
}

int8_t sub_141939950(struct s_141939950_0 *a1, void *a2)
{
    void *v1, *v4, *v5, *v6;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x8_64;
    v2 = sub_1419399b0(a1->f0x4_32, v1, a2);
    if (__builtin_expect(!!((uint32_t)v2 != -1), 0)) {
        v2 = (uint32_t)v2;
        v3 = v2 << 2;
        *(uint32_u *)(v1 + v3) = 0x1ffff;
        v4 = (void *)a1->f0x8_64;
        v5 = v4 + v3;
        v6 = v5 + 4;
        memmove(v5, v6, v4 + ((uint64_t)a1->f0x4_32 << 2) - (uint64_t)v6);
        a1->f0x4_32 = a1->f0x4_32 - 1;
    }
    return (uint32_t)v2 != -1;
}

int32_t sub_1419399b0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    struct s_1419399b0_32 *v3;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)(a2 + (v1 << 2));
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000) && v4 * v3->f0x8_32 + v3->f0x0_64 == a3) {
                v6 = v1;
                break;
            }
        }
        v1 = v1 + 1;
        if (a1 == v1) {
            v6 = 0xffffffff;
            break;
        }
    }
    return v6;
}

void sub_141939a20(struct s_141939a20_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141939a20_32 *v1;
    uint32_t v2;

    sub_141939a80(a1, a2, a3);
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)(((a1->f0x8_64 & 0xfffffffffffffff0) - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    sub_141939a70(a2, (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2); return;
}

void sub_141939a70(void *a1, uint32_t a2)
{
    sub_141939dd0(a1, a2); return;
}

void sub_141939a80(struct s_141939a80_0 *a1, void *a2, uint8_t a3)
{
    struct s_141169dc0_0 *v1;

    if (__builtin_expect(!!(((uint8_t)sub_141939950((void *)a1 + 104, a2) & a3) != 1), 1)) {
        return;
    }
    v1 = (struct s_141169dc0_0 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        sub_141169dc0(v1, a2);
    }
    sub_14116a9e0(a1, 0); return;
}

void sub_141939ad0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v11, v14, v15, v18, v19, v20, v21, v23, v25, v26, v29, v31, v32,
        v35, v36, v37, v38, v39, v41, v43, v45;
    bool v3, v42, v47, v51;
    struct s_141939ad0_32 *v4;
    void *v10, *v16, *v24, *v27, *v28, *v30, *v33;
    uint128_t v12, v13, v17, v34;
    uint64_t v22, v40;
    int64_t v44, v46, v48, v49, v50;
    uint64_t local_60;

    if (__builtin_expect(!!(a2 == 0x1ffff), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141939ad0_32 *)sub_142367fd0(a1);
            if (v4 == NULL) {
                sub_140465670(&g_14751ad38); return;
            }
            v5 = v4->f0x510_32;
            if (v5 == 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v6 = v5 - 1;
            v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v10 = (void *)v4->f0x518_64;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v11 = v9 >> 7;
            v12 = (uint8_t)v9 & 0x7f;
            v13 = v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v14 = v11;
            for (;;) {
                v15 = v14 & v6;
                v16 = v10 + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v13));
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    v19 = (uint16_t)v18;
                    for (;;) {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) == a2) {
                            v21 = (v15 << 4) | v20;
                            v22 = v21 != -1 ? (uint64_t)v10 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 16 : 0;
                            if (v21 == -1) {
                                v23 = v5;
                                goto break_b34;
                            }
                            v24 = (void *)(v22 + 4);
                            v25 = *(uint32_u *)v24;
                            v26 = v25 & 0x3fffff;
                            if (v26 <= 31) {
                                v27 = (void *)v4 + (uint64_t)v26 * 40;
                                if (*(uint32_u *)(v27 + 16) == v25) {
                                    v28 = v27 + 8;
                                    sub_140004b40(&g_14abcdcd8);
                                    *(uint128_u *)v28 = 0;
                                    sub_144d9dab0(&g_14abcdcd8);
                                }
                            }
                            *(uint32_u *)v24 = 0;
                            v23 = v4->f0x510_32;
                            goto break_b34;
                        }
                        v29 = (v19 - 1) & v19;
                        if (v29 == 0) break;
                        v19 = v29;
                    }
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                    v23 = v5;
                    break;
                }
                v14 = v15 + 1;
            }
        break_b34:
            if (v23 == 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v30 = (void *)v4->f0x518_64;
            v31 = v23 - 1;
            for (;;) {
                v32 = v11 & v31;
                v33 = v30 + (uint64_t)v32 * 144;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v13));
                if (__builtin_expect(!!(v35 != 0), 0)) {
                    v36 = (uint16_t)v35;
                    for (;;) {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(v33 + ((uint64_t)v37 << 3) + 16) == a2) {
                            v38 = v37 | (v32 << 4);
                            if (v38 == -1) {
                                sub_140465670(&g_14751ad38); return;
                            }
                            sub_142368030((void *)v4 + 1296, v38);
                            sub_140465670(&g_14751ad38); return;
                        }
                        v39 = (v36 - 1) & v36;
                        if (v39 == 0) break;
                        v36 = v39;
                    }
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                v11 = v32 + 1;
            }
            sub_140465670(&g_14751ad38); return;
        }
        v40 = v1;
        v41 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 0x10000);
        v42 = v1 == v41;
        if (v1 != v41) {
            v1 = v42 ? v40 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        if (v43 != 0) {
            v44 = *(uint64_u *)&g_14751ad48;
            v45 = v43;
            for (;;) {
                if (__builtin_expect(!!(v44 < 4294967296), 0)) {
                    pause();
                    v44 = *(uint64_u *)&g_14751ad48;
                } else {
                    v46 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                    v47 = v44 == v46;
                    v48 = v47 ? v44 : v46;
                    if (v44 == v48) goto L_b19;
                    v44 = v48;
                }
                if (v45 == 1) break;
                v45 = v45 - 1;
            }
        }
        v49 = *(uint64_u *)&g_14751ad48;
        do {
            local_60 = v49;
            for (; v49 <= 4294967295; v49 = local_60) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, &local_60) != 0) goto L_b19;
            }
            v50 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
            v51 = v49 == v50;
            v49 = v51 ? v49 : v50;
        } while (local_60 != (uint64_t)v49);
    L_b19:
        v1 = v40;
    }
}

void sub_141939dd0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v11, v14, v15, v18, v19, v20, v21, v23, v25, v26, v29, v31, v32,
        v35, v36, v37, v38, v39, v41, v43, v45;
    bool v3, v42, v47, v51;
    struct s_141939dd0_32 *v4;
    void *v10, *v16, *v24, *v27, *v28, *v30, *v33;
    uint128_t v12, v13, v17, v34;
    uint64_t v22, v40;
    int64_t v44, v46, v48, v49, v50;
    uint64_t local_60;

    if (__builtin_expect(!!(a2 == 0x1ffff), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141939dd0_32 *)sub_142367fd0(a1);
            if (v4 == NULL) {
                sub_140465670(&g_14751ad38); return;
            }
            v5 = v4->f0xa28_32;
            if (v5 == 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v6 = v5 - 1;
            v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v10 = (void *)v4->f0xa30_64;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v11 = v9 >> 7;
            v12 = (uint8_t)v9 & 0x7f;
            v13 = v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v14 = v11;
            for (;;) {
                v15 = v14 & v6;
                v16 = v10 + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v13));
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    v19 = (uint16_t)v18;
                    for (;;) {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) == a2) {
                            v21 = (v15 << 4) | v20;
                            v22 = v21 != -1 ? (uint64_t)v10 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 16 : 0;
                            if (v21 == -1) {
                                v23 = v5;
                                goto break_b34;
                            }
                            v24 = (void *)(v22 + 4);
                            v25 = *(uint32_u *)v24;
                            v26 = v25 & 0x3fffff;
                            if (v26 <= 31) {
                                v27 = (void *)v4 + (uint64_t)v26 * 40;
                                if (*(uint32_u *)(v27 + 1320) == v25) {
                                    v28 = v27 + 1312;
                                    sub_140004b40(&g_14abcdcf8);
                                    *(uint128_u *)v28 = 0;
                                    sub_144d9dab0(&g_14abcdcf8);
                                }
                            }
                            *(uint32_u *)v24 = 0;
                            v23 = v4->f0xa28_32;
                            goto break_b34;
                        }
                        v29 = (v19 - 1) & v19;
                        if (v29 == 0) break;
                        v19 = v29;
                    }
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                    v23 = v5;
                    break;
                }
                v14 = v15 + 1;
            }
        break_b34:
            if (v23 == 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v30 = (void *)v4->f0xa30_64;
            v31 = v23 - 1;
            for (;;) {
                v32 = v11 & v31;
                v33 = v30 + (uint64_t)v32 * 144;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v13));
                if (__builtin_expect(!!(v35 != 0), 0)) {
                    v36 = (uint16_t)v35;
                    for (;;) {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(v33 + ((uint64_t)v37 << 3) + 16) == a2) {
                            v38 = v37 | (v32 << 4);
                            if (v38 == -1) {
                                sub_140465670(&g_14751ad38); return;
                            }
                            sub_142368030((void *)v4 + 2600, v38);
                            sub_140465670(&g_14751ad38); return;
                        }
                        v39 = (v36 - 1) & v36;
                        if (v39 == 0) break;
                        v36 = v39;
                    }
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                v11 = v32 + 1;
            }
            sub_140465670(&g_14751ad38); return;
        }
        v40 = v1;
        v41 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 0x10000);
        v42 = v1 == v41;
        if (v1 != v41) {
            v1 = v42 ? v40 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        if (v43 != 0) {
            v44 = *(uint64_u *)&g_14751ad48;
            v45 = v43;
            for (;;) {
                if (__builtin_expect(!!(v44 < 4294967296), 0)) {
                    pause();
                    v44 = *(uint64_u *)&g_14751ad48;
                } else {
                    v46 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                    v47 = v44 == v46;
                    v48 = v47 ? v44 : v46;
                    if (v44 == v48) goto L_b19;
                    v44 = v48;
                }
                if (v45 == 1) break;
                v45 = v45 - 1;
            }
        }
        v49 = *(uint64_u *)&g_14751ad48;
        do {
            local_60 = v49;
            for (; v49 <= 4294967295; v49 = local_60) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, &local_60) != 0) goto L_b19;
            }
            v50 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
            v51 = v49 == v50;
            v49 = v51 ? v49 : v50;
        } while (local_60 != (uint64_t)v49);
    L_b19:
        v1 = v40;
    }
}
