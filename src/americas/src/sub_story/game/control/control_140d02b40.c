#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d02b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140633770.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450705c0.h"

void sub_140d02b40(void)
{
    uint32_t v1, v2, v7, v11, v14, v15, v21, v25, v28, v29, v33, v34, v38, v41, v42, v45, v48, v50, v52,
        v53;
    void *v3, *v4, *v8, *v16, *v17, *v18, *v22, *v30, *v35, *v37, *v43, *v47, *v49, *v51;
    uint128_t v5, v6;
    uint64_t v9, v10, v12, v23, v24, v26, v31, v32, v36, v39, v44, v46, v54;
    struct s_140d02b40_32 *v13;
    struct s_140d02b40_33 *v19;
    uint8_t v20;
    struct s_140d02b40_34 *v27;
    struct s_140d02b40_35 *v40;

    v1 = *(uint32_u *)&g_148528240;
    *(uint8_t *)(g_148528168 + v1) = 0;
    *(uint32_u *)&g_148528240 = v1 ^ 1;
    v2 = *(uint32_u *)&g_1498f6a24;
    if (v2 == 1) {
        v3 = (void *)&g_1466fdda0;
        v4 = (void *)&g_1466fdda0;
    } else {
        v3 = (void *)&g_14670a698;
        v4 = (void *)&g_1466508c8;
    }
    v5 = *(uint32_u *)v3;
    v6 = *(uint32_u *)v4;
    v7 = *(uint32_u *)&g_1485283b4;
    if (__builtin_expect(!!(v7 != 0), 1)) {
        v8 = *(ptr_u *)&g_1485283b8;
        v9 = (uint64_t)v7 << 2;
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(v8 + v10);
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v13 != NULL) {
                    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                        v15 = v13->f0x30_32;
                        if ((v14 & v15) == v15) {
                            v16 = (void *)v13->f0x0_64;
                            if (v16 != NULL) {
                                v17 = v16 + (uint32_t)v12 * v13->f0x8_32;
                                v18 = *(ptr_u *)(v17 + 40);
                                if (v18 != NULL) {
                                    v19 = (struct s_140d02b40_33 *)sub_1450705c0(v18);
                                    if (v19 != NULL) {
                                        v20 = v19->f0x40_8;
                                        v19->f0x40_8 = v20 & 0xfb;
                                        sub_14094cc20(v17, (v20 & 0xa) != 0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v10 = v10 + 4;
            if (v9 == v10) break;
        }
    }
    v21 = *(uint32_u *)&g_1485283c4;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = *(ptr_u *)&g_1485283c8;
        v23 = (uint64_t)v21 << 2;
        v24 = 0;
        for (;;) {
            v25 = *(uint32_u *)(v22 + v24);
            v26 = (uint64_t)v25 & 0x1ffff;
            if (__builtin_expect(!!(v26 != 0x1ffff), 0)) {
                v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
                if (v27 != NULL) {
                    v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                    if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                        v29 = v27->f0x30_32;
                        if ((v28 & v29) == v29) {
                            v30 = (void *)v27->f0x0_64;
                            if (v30 != NULL) {
                                sub_1432a7750(v30 + (uint32_t)v26 * v27->f0x8_32, 0);
                            }
                        }
                    }
                }
            }
            v24 = v24 + 4;
            if (v23 == v24) break;
        }
    }
    sub_140d02ff0(g_1485281e0 + (uint64_t)*(uint32_u *)&g_148528240 * 48, v6, v5);
    *(uint32_u *)&g_1485283b4 = 0;
    v31 = *(uint64_u *)&g_1485283b8;
    if (__builtin_expect(!!(v31 != 0), 0)) {
        sub_144d9c130(v31);
    }
    *(uint64_u *)&g_1485283b8 = 0;
    *(uint32_u *)&g_1485283c4 = 0;
    *(uint32_u *)&g_1485283b0 = 0;
    v32 = *(uint64_u *)&g_1485283c8;
    if (__builtin_expect(!!(v32 != 0), 0)) {
        sub_144d9c130(v32);
    }
    *(uint64_u *)&g_1485283c8 = 0;
    *(uint32_u *)&g_1485283c0 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140633770() != 0), 0)) {
        v33 = *(uint32_u *)&g_148528374;
        *(uint32_u *)&g_1485283a4 = 0;
        if (*(uint32_u *)&g_1485283a0 < v33) {
            sub_1432a7790(v33);
        }
        v34 = *(uint32_u *)&g_148528370;
        v35 = *(ptr_u *)&g_148528378;
        if (__builtin_expect(!!(v34 == 0), 0)) {
            v36 = 0;
        } else {
            v37 = v35;
            v36 = 0;
            while (*(uint64_u *)v37 == 0) {
                v36 = v36 + 1;
                if (v34 == v36) {
                    sub_140004380();
                    sub_140d02fb0(); return;
                }
                v37 = v37 + 16;
            }
        }
        if (__builtin_expect(!!((uint32_t)v36 == v34), 1)) {
            sub_140004380();
            sub_140d02fb0(); return;
        }
        for (;;) {
            v38 = *(uint32_u *)(v35 + ((uint64_t)(uint32_t)v36 << 4) + 8);
            v39 = (uint64_t)v38 & 0x1ffff;
            if (__builtin_expect(!!(v39 != 0x1ffff), 0)) {
                v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3));
                if (v40 != NULL) {
                    v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                    if (((v41 >> 17) & 0x3ff) == v38 >> 22) {
                        v42 = v40->f0x30_32;
                        if ((v41 & v42) == v42) {
                            v43 = (void *)v40->f0x0_64;
                            if (v43 != NULL) {
                                v44 = *(uint64_u *)(v43 + (uint32_t)v39 * v40->f0x8_32 + 40);
                                if (v44 != 0) {
                                    v45 = *(uint32_u *)&g_1485283a4;
                                    if (__builtin_expect(!!(v45 == *(uint32_u *)&g_1485283a0), 0)) {
                                        sub_1432a7790((v45 < 2 ? 1 : v45 >> 1) + v45);
                                        v46 = *(uint32_u *)&g_1485283a4;
                                    } else {
                                        v46 = v45;
                                    }
                                    v47 = *(ptr_u *)&g_1485283a8;
                                    *(uint32_u *)&g_1485283a4 = v46 + 1;
                                    *(uint64_u *)(v47 + ((uint64_t)(uint32_t)v46 << 3)) = v44;
                                }
                            }
                        }
                    }
                }
            }
            for (;;) {
                v48 = (uint32_t)v36 + 1;
                if (v48 >= v34) {
                    if (v48 == v34) {
                        sub_140004380();
                        sub_140d02fb0(); return;
                    }
                    v36 = v48;
                } else {
                    if (*(uint64_u *)(v35 + ((uint64_t)v48 << 4)) != 0) break;
                    v36 = v48;
                }
            }
            v36 = v48;
        }
    } else {
        v49 = *(ptr_u *)&g_148528378;
        v50 = *(uint32_u *)&g_148528374;
        if (__builtin_expect(!!(v50 != 0), 0)) {
            v51 = v49;
            v52 = v50;
            for (;;) {
                if (*(uint64_u *)v51 != 0) {
                    v53 = v52 - 1;
                    *(uint64_u *)v51 = 0;
                    *(uint32_u *)&g_148528374 = v53;
                    v52 = v53;
                }
                v51 = v51 + 16;
                if (v52 == 0) break;
            }
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_148528370 != 0), 0)) {
            if (v49 != NULL) {
                sub_144d9c130(v49);
            }
            *(uint64_u *)&g_148528378 = 0;
            *(uint32_u *)&g_148528370 = 0;
        }
        *(uint32_u *)&g_1485283a4 = 0;
        v54 = *(uint64_u *)&g_1485283a8;
        if (__builtin_expect(!!(v54 != 0), 0)) {
            sub_144d9c130(v54);
        }
        *(uint64_u *)&g_1485283a8 = 0;
        *(uint32_u *)&g_1485283a0 = 0;
    }
    sub_140004380();
    sub_140d02fb0(); return;
}

void sub_140d02fb0(void)
{
    *(uint8_t *)&g_147b94420 = *(uint8_t *)&g_147b94420 ^ 1;
    *(uint8_t *)sub_140d02fd0() = 255;
    return;
}

void *sub_140d02fd0(void)
{
    return (void *)&g_147b94404 + *(uint32_u *)&g_147b94420;
}

void sub_140d02ff0(struct s_140d02ff0_0 *a1, float a2, float a3)
{
    uint32_t v1, v3, v5;
    struct s_140d02ff0_32 *v2;
    uint64_t v4, v6;
    float v7, v8, v9;

    a1->f0x0_8 = 1;
    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_140d02ff0_32 *)a1->f0x18_64;
        v3 = v1;
        for (;;) {
            if (v2->f0x0_64 != 0) {
                v2->f0x0_64 = 0;
                if (v2->f0x4a_16 != 0) {
                    v4 = v2->f0x40_64;
                    if (v4 != 0) {
                        sub_144d9c130(v4);
                        v3 = a1->f0x14_32;
                    }
                }
                v5 = v3 - 1;
                a1->f0x14_32 = v5;
                v3 = v5;
            }
            v2 = (void *)v2 + 80;
            if (v3 == 0) break;
        }
    }
    if (__builtin_expect(!!(a1->f0x10_32 != 0), 0)) {
        v6 = a1->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x18_64 = 0;
        a1->f0x10_32 = 0;
    }
    v7 = a2 * 0.5f;
    v8 = f32_min_x86(v7, a3 * 0.5f);
    v9 = 1.0f / f32_max_x86(v7 - v8, 0.0001f);
    a1->f0x4_f32 = v9;
    a1->f0x8_f32 = v9 * as_f32(as_u32(v8) ^ 0x80000000);
    *(uint64_u *)((void *)a1 + 32) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 40) = 0xff7fffffff7fffff;
    return;
}
