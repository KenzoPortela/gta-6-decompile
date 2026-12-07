#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143140310.h"
#include "americas/src/sub_story/game/network/network_1400050d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/peds/peds_140dc46b0.h"
#include "americas/src/sub_story/game/task/ai_140fda780.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffca00.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/camera/camera_14529fff0.h"
#include "americas/src/sub_story/game/physics/physics_1453f7bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

void sub_143140310(struct s_143140310_0 *a1)
{
    void *v1, *v3, *v5;
    uint64_t v2;
    struct s_143140310_32 *v4;
    struct s_1414ea9b0_0 *v6;
    struct s_1414ea9b0_0 *v7;
    struct s_1414ea9b0_0 *v8;
    struct class_146536f90 *v9;

    sub_141ffca00(a1);
    sub_1400050d0(a1);
    sub_1453f7bc0(a1);
    v1 = (void *)a1 + 1832;
    sub_14084abf0(v1);
    sub_14529fff0(v1);
    v2 = a1->f0x778_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    if (a1->f0xbc1_8 == 1) {
        sub_143140490(a1);
    }
    a1->f0x496_8 = a1->f0x496_8 & 0xef;
    sub_140fda780(a1);
    if ((a1->f0xb28_8 & 1) != 0) {
        sub_1413c74d0(a1, 1, 1, 1, 1, 0);
        v3 = (void *)a1 + 2848;
        for (;;) {
            v4 = *(ptr_u *)v3;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   != 0) {
                v3 = (void *)v4 + 8;
            } else {
                break;
            }
        }
        v5 = (void *)VCALL(&v4->f0x10_64, 7)((void *)v4 + 16);
        if (v5 != NULL) {
            VCALL(v5, 18)(v5, (void *)v4 + 16);
        }
        sub_143140560(a1);
    }
    sub_140dc46b0(a1);
    sub_143140910(a1);
    sub_144fefc30((void *)a1 + 100);
    a1->f0x68_32 = 0x3fffff;
    v6 = (struct s_1414ea9b0_0 *)a1->f0xbc8_64;
    if (v6 != NULL) {
        sub_1414ea9b0(v6, 0);
        a1->f0xbc8_64 = 0;
    }
    v7 = (struct s_1414ea9b0_0 *)a1->f0xbd0_64;
    if (v7 != NULL) {
        sub_1414ea9b0(v7, 0);
        a1->f0xbd0_64 = 0;
    }
    v8 = (struct s_1414ea9b0_0 *)a1->f0xbd8_64;
    if (v8 != NULL) {
        sub_1414ea9b0(v8, 0);
        a1->f0xbd8_64 = 0;
    }
    v9 = (struct class_146536f90 *)a1->f0xe70_64;
    if (v9 != NULL) {
        v9->vt->vf0(v9, 1);
        a1->f0xe70_64 = 0;
    }
    return;
}

void sub_143140490(struct s_143140490_0 *a1)
{
    struct s_143140490_32 *v1, *v2;

    if ((a1->f0x497_8 & 0x40) != 0) {
        v1 = *(ptr_u *)&g_148002ed0;
        if (v1 == NULL) {
            return;
        }
        if ((void *)v1 == a1) {
            v2 = *(ptr_u *)&g_148002ed0;
            if (v2 == NULL) {
                return;
            }
            *(uint64_u *)&g_148002ed0 = v2->f0xbb8_64;
            goto L_b15;
        }
        for (;;) {
            v2 = (struct s_143140490_32 *)v1->f0xbb8_64;
            if (v2 == NULL) {
                return;
            }
            if ((void *)v2 != a1) {
                v1 = v2;
            } else {
                break;
            }
        }
    } else {
        v1 = *(ptr_u *)&g_148002ec8;
        if (v1 == NULL) {
            return;
        }
        if ((void *)v1 == a1) {
            v2 = *(ptr_u *)&g_148002ec8;
            if (v2 == NULL) {
                return;
            }
            *(uint64_u *)&g_148002ec8 = v2->f0xbb8_64;
            goto L_b15;
        }
        for (;;) {
            v2 = (struct s_143140490_32 *)v1->f0xbb8_64;
            if (v2 == NULL) {
                return;
            }
            if ((void *)v2 != a1) {
                v1 = v2;
            } else {
                break;
            }
        }
    }
    v1->f0xbb8_64 = 0;
    v1->f0xbb8_64 = v2->f0xbb8_64;
L_b15:
    v2->f0xbb8_64 = 0;
    v2->f0xbc1_8 = 0;
    return;
}

void sub_143140560(struct s_143140560_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v14, v16, v17, v18, v19, v20, v21, v22, v26, v27, v30, v36,
        v37, v42, v44, v46;
    bool v3, v15, v43, v48, v52;
    void *v5, *v24, *v34, *v39, *v40;
    uint64_t v9, v10, v12, v13, v23, v29, v31, v32, v33, v38, v41;
    uint128_t v25, v35;
    struct s_143140560_32 *v28;
    int64_t v45, v47, v49, v50, v51;
    uint8_t local_48[8];

    v1 = *(uint32_u *)&g_1480030d8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1480030d8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148002eb8;
            v5 = *(ptr_u *)&g_148002ec0;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 208;
            v10 = (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf) * 12;
            if (v10 == v9) {
                sub_140465670(&g_1480030d8);
                return;
            }
            v11 = a1->f0x60_32;
            v12 = v9 + 16;
            v13 = v10 + 16;
            for (;;) {
                sub_1454f86a0(local_48, v11, 0);
                if (*(uint32_u *)(v5 + v13 + 4) == *(uint32_u *)local_48) break;
                if (v7 == v6) {
                    v14 = v6;
                    goto continue_b34;
                }
                v14 = v7 + 1;
                for (;;) {
                    v15 = v14 == v6;
                    if (v14 >= v6) {
                        if (v15) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v14 >> 4) * 208 + (v14 & 0xf)))) goto continue_b34;
                    v14 = v14 + 1;
                }
                v14 = v6;
            continue_b34:
                v13 = (uint64_t)(v14 >> 4) * 208 + (v14 & 0xf) * 12 + 16;
                if (v13 == v12) {
                    sub_140465670(&g_1480030d8);
                    return;
                }
                v7 = v14;
            }
            if (v7 == v6) {
                v16 = v6;
            } else {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf)))) {
                        v16 = v7;
                        goto L_b42;
                    }
                    v17 = v7 + 1;
                    v7 = v17;
                } while (v6 != v7);
                v16 = v6;
            }
        L_b42:
            v19 = v4 - 1;
            v18 = v4 + 0x1ffffff;
            v20 = v16 >> 4;
            v21 = v20;
            v22 = v16 & 0xf;
            for (;;) {
                v23 = v20;
                v24 = v5 + v23 * 208;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                v27 = v26 == 0 ? 16 : ctz32(v26);
                if (v20 != v21) {
                    if (v27 == 0) break;
                    v28 = v24 + 16;
                    v29 = 0;
                    while ((v30 = (v28->f0x0_32 >> 7) & v18, (v21 < v30 ? v4 : 0) + (v21 - v30) > (v20 < v30 ? v4 : 0) + (v20 - v30))) {
                        v29 = v29 + 1;
                        if (v27 == v29) {
                            v31 = v27;
                            goto L_b54;
                        }
                        v28 = (void *)v28 + 12;
                    }
                    v32 = v22;
                    v33 = (uint64_t)v21 * 208 + (uint64_t)v5;
                    *(uint8_t *)(v32 + v33) = *(uint8_t *)(v24 + v29);
                    v34 = (void *)(v33 + v32 * 12);
                    *(uint32_u *)(v34 + 24) = v28->f0x8_32;
                    *(uint64_u *)(v34 + 16) = v28->f0x0_64;
                    v35 = *(uint128_t *)v24;
                    v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                    v31 = v36 == 0 ? 16 : ctz32(v36);
                } else {
                    v31 = v27;
                    v29 = v22;
                }
                v37 = v31 - 1;
                if (v37 != (uint32_t)v29) {
                    v38 = (uint32_t)v29;
                    *(uint8_t *)(v24 + v38) = *(uint8_t *)(v24 + v37);
                    v39 = v24 + (uint64_t)v37 * 12;
                    v40 = v24 + v38 * 12;
                    *(uint32_u *)(v40 + 24) = *(uint32_u *)(v39 + 24);
                    *(uint64_u *)(v40 + 16) = *(uint64_u *)(v39 + 16);
                    v21 = v23;
                    v22 = v37;
                } else {
                    v21 = v23;
                    v22 = v29;
                }
            L_b54:
                if ((uint32_t)v31 != 16) break;
                v20 = (v20 + 1) & v19;
            }
            *(uint8_t *)(v5 + (uint64_t)v21 * 208 + v22) = 128;
            *(uint32_u *)&g_148002ebc = *(uint32_u *)&g_148002ebc - 1;
            sub_140465670(&g_1480030d8);
            return;
        }
        v41 = v1;
        v42 = atomic_cas32((uint64_t)&g_1480030d8, v1, v1 + 0x10000);
        v43 = v1 == v42;
        if (v1 != v42) {
            v1 = v43 ? v41 : (uint64_t)v42;
            continue;
        }
        v44 = ((uint32_t)*(uint64_u *)&g_1480030e8 >> 7) & 0xffffff;
        if (v44 != 0) {
            v45 = *(uint64_u *)&g_1480030e8;
            v46 = v44;
            for (;;) {
                if (__builtin_expect(!!(v45 < 4294967296), 0)) {
                    pause();
                    v45 = *(uint64_u *)&g_1480030e8;
                } else {
                    v47 = atomic_cas64((uint64_t)&g_1480030e8, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v48 = v45 == v47;
                    v49 = v48 ? v45 : v47;
                    if (v45 == v49) goto L_b17;
                    v45 = v49;
                }
                if (v46 == 1) break;
                v46 = v46 - 1;
            }
        }
        v50 = *(uint64_u *)&g_1480030e8;
        do {
            *(uint64_u *)local_48 = v50;
            for (; v50 <= 4294967295; v50 = *(uint64_u *)local_48) {
                if ((uint8_t)sub_140006180(&g_1480030e8, 1, local_48) != 0) goto L_b17;
            }
            v51 = atomic_cas64((uint64_t)&g_1480030e8, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
            v52 = v50 == v51;
            v50 = v52 ? v50 : v51;
        } while (*(uint64_u *)local_48 != (uint64_t)v50);
    L_b17:
        v1 = v41;
    }
}

uint64_t sub_143140910(struct s_143140910_0 *a1)
{
    int32_t v1, v7, v8;
    uint64_t v2, v4, v12, v14, v15;
    void *v3, *v6, *v9;
    struct s_143140910_32 *v5;
    int64_t v10;
    uint32_t v11, v13;
    struct s_143140910_33 *v16, *v17;

    v1 = a1->f0xb08_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0xb00_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b16;
            }
        }
        do {
            if ((~v5->f0x14_32 & 0x3fffff) != 0) {
                sub_144fefc30((void *)v5 + 24);
            } else {
                v6 = (void *)v5->f0x8_64;
                if (v6 != NULL) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
            v7 = a1->f0xb08_32;
            v5 = (struct s_143140910_32 *)v5->f0x20_64;
            if (v5 != NULL) continue;
            v8 = v4 + 1;
            if (v8 >= v7) continue;
            v9 = (void *)a1->f0xb00_64;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v5 = *(ptr_u *)(v9 + (v10 << 3) - 8);
                if (v5 != NULL) break;
                if (v10 < v7) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v4 = v10 - 1;
        } while (v5 != NULL);
        v2 = (uint32_t)v7;
    }
L_b16:
    v11 = a1->f0xb10_32;
    if (((v11 != 0) & ((uint32_t)v2 != 0)) != 1) {
        a1->f0xb10_32 = 0;
        return v2;
    }
    v12 = 0;
    v13 = v11;
    do {
        v14 = a1->f0xb00_64;
        v15 = v12 << 3;
        v16 = *(ptr_u *)(v14 + v15);
        if (v16 == NULL) goto continue_b21;
        do {
            v17 = (struct s_143140910_33 *)v16->f0x20_64;
            sub_144fefc30((void *)v16 + 24);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 40);
            v13 = v13 - 1;
            v16 = v17;
        } while (v16 != NULL);
        v14 = a1->f0xb00_64;
    continue_b21:
        *(uint64_u *)(v14 + v15) = 0;
        v12 = v12 + 1;
    } while (v12 < (uint32_t)v2 && v13 != 0);
    v2 = v14;
    a1->f0xb10_32 = 0;
    return v2;
}
