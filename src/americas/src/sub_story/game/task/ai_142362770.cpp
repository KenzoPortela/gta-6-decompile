#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142362770.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0940.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/control/control_1406fd720.h"
#include "americas/src/sub_story/game/control/control_1406fd8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde50.h"
#include "americas/src/sub_story/game/frontend/frontend_14138baf0.h"
#include "americas/src/sub_story/game/physics/physics_1413ce560.h"
#include "americas/src/sub_story/game/network/network_141633230.h"
#include "americas/src/sub_story/game/system/system_141c0a350.h"
#include "americas/src/sub_story/game/task/ai_141f6c210.h"
#include "americas/src/sub_story/game/task/ai_141f6c250.h"
#include "americas/src/sub_story/game/task/ai_141f6c260.h"
#include "americas/src/sub_story/game/task/ai_14235c1d0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/physics/physics_1424e6880.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"
#include "americas/src/sub_story/game/network/network_143b25680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1456b2e80.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89750.h"
#include "americas/src/sub_story/game/system/system_145ba6e90.h"

void sub_142362770(uint32_t a1)
{
    uint32_t v1, v21, v22, v23, v25, v27, v28, v29, v31, v33, v38;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v30, v32,
        v34, v39, v40;
    struct s_142362770_33 *v20;
    void *v24, *v26, *v37, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v55, *v56;
    bool v35;
    struct s_142362770_32 *v36;
    uint8_t local_48[8];

    if (a1 == 1) {
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_1474fc280)));
        v1 = *(uint32_u *)&g_1474fc2b0;
        if (v1 != 0) {
            v2 = (uint64_t)v1 * 272;
            v3 = 0;
            do {
                v4 = v3 + (uint64_t)g_1474fc2c0;
                if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                    *(uint8_t *)v4 = 128;
                }
                v5 = v3 + (uint64_t)g_1474fc2c1;
                if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                    *(uint8_t *)v5 = 128;
                }
                v6 = v3 + (uint64_t)g_1474fc2c2;
                if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                    *(uint8_t *)v6 = 128;
                }
                v7 = v3 + (uint64_t)g_1474fc2c3;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v3 + (uint64_t)g_1474fc2c4;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v3 + (uint64_t)g_1474fc2c5;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v3 + (uint64_t)g_1474fc2c6;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v3 + (uint64_t)g_1474fc2c7;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v3 + (uint64_t)g_1474fc2c8;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v3 + (uint64_t)g_1474fc2c9;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v3 + (uint64_t)g_1474fc2ca;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v3 + (uint64_t)g_1474fc2cb;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v3 + (uint64_t)g_1474fc2cc;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v3 + (uint64_t)g_1474fc2cd;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v3 + (uint64_t)g_1474fc2ce;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v3 + (uint64_t)g_1474fc2cf;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v3 = v3 + 272;
            } while (v2 != v3);
        }
        *(uint64_u *)&g_1474fc2b0 = 64;
        sub_142362c00();
        v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14751aa50));
        if (v20 == NULL) {
            return;
        }
        v21 = v20->f0xc_32;
        if (v21 != 0) {
            v22 = v21;
            for (;;) {
                v23 = v22 - 1;
                v24 = (void *)v20->f0x0_64;
                v25 = v23 & 0xffffff;
                if (((v24 == NULL) | ((~*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v25 << 2)) & v20->f0x30_32) != 0)) != 0) goto continue_b86;
                v26 = ((char *)(v24)) + v25 * v20->f0x8_32;
                sub_141f6c210(((struct s_141f6c210_0 *)(v26)));
                v27 = ((uint64_t)v26 - v20->f0x0_64) / v20->f0x8_32;
                v28 = ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v27 << 2)) & 0x7f000000) | v27) + 0x1000000;
                v29 = (v28 & 0x7f000000) != 0 ? v28 : (v27 & 0xffffff) | 0x1000000;
                v30 = v20->f0x20_64;
                v31 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
                v32 = v29 & 0xffffff;
                v33 = v29 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v20->f0x28_64 + (v32 << 2)) = ((uint32_t)v30 & 0xffffff) | v33;
                    v34 = atomic_cas64((uint64_t)&v20->f0x20_64, v30, ((v30 & 0xffffffff00000000) | v32) + 0x100000000);
                    v35 = v30 == v34;
                    if (v30 != v34) {
                        v30 = v35 ? v30 : v34;
                    } else {
                        break;
                    }
                }
                if (v20->f0x18_64 != 0) {
                    sub_140189080(v20, v26);
                }
            continue_b86:
                if (v22 != 1) {
                    v22 = v23;
                } else {
                    break;
                }
            }
            v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14751aa50));
            if (v20 == NULL) {
                *(uint64_u *)&g_14751aa50 = 0;
                return;
            }
        }
        sub_14591efb0(v20);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 56);
        *(uint64_u *)&g_14751aa50 = 0;
    } else {
        if (a1 != 8) {
            return;
        }
        v36 = ((struct s_140133910_0 *)(*(ptr_u *)&g_1476472e0));
        if (v36 != NULL) {
            v37 = (void *)v36->f0x40_64;
            v38 = v36->f0x38_32;
            if (v38 != 0) {
                v39 = (uint64_t)v38 * 272;
                v40 = 0;
                do {
                    v41 = ((char *)(v37)) + v40;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 24))));
                    }
                    v42 = ((char *)(v41)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 40))));
                    }
                    v43 = ((char *)(v41)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 56))));
                    }
                    v44 = ((char *)(v41)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 72))));
                    }
                    v45 = ((char *)(v41)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 88))));
                    }
                    v46 = ((char *)(v41)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 104))));
                    }
                    v47 = ((char *)(v41)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 120))));
                    }
                    v48 = ((char *)(v41)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 136))));
                    }
                    v49 = ((char *)(v41)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 152))));
                    }
                    v50 = ((char *)(v41)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 168))));
                    }
                    v51 = ((char *)(v41)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 184))));
                    }
                    v52 = ((char *)(v41)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 200))));
                    }
                    v53 = ((char *)(v41)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 216))));
                    }
                    v54 = ((char *)(v41)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 232))));
                    }
                    v55 = ((char *)(v41)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 248))));
                    }
                    v56 = ((char *)(v41)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                        sub_141c0a350(((struct s_141c0a350_0 *)(*(uint64_u *)(((char *)(v41)) + 264))));
                    }
                    v40 = v40 + 272;
                } while (v39 != v40);
                v37 = (void *)v36->f0x40_64;
            }
            v36->f0x3c_32 = 0;
            if (v37 != NULL) {
                sub_144d9c130(((uint64_t)(v37)));
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 72);
        }
        *(uint64_u *)&g_1476472e0 = 0;
        sub_140644b10(((struct s_140005030_32 *)(local_48)), 2);
        sub_143b1f2a0();
        sub_140644920(((struct s_140005030_32 *)(local_48)));
        sub_145b897b0();
        sub_142362d70();
        sub_142362e30();
        sub_143b25680();
        sub_142362ef0();
    }
    return;
}

void sub_142362c00(void)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v16;
    bool v4, v8, v14, v17, v19, v22;
    int64_t v11, v13, v20, v21;
    uint64_t v12, v15, v18;
    uint64_t local_30;

    v1 = *(uint8_t *)&g_1474fc2a0;
    *(uint8_t *)&g_1474fc2a0 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    *(uint64_u *)&g_1474fc298 = 0xffffffffffffffff;
    v2 = *(uint32_u *)&g_1474fc280;
    for (;;) {
        v3 = atomic_cas32((uint64_t)&g_1474fc280, v2, v2 & 0xfeffffff);
        v4 = v2 == v3;
        v5 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        if (v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    if ((v5 & 0xff0000) == 0) {
        if ((v5 & 0xff00) == 0) {
            return;
        }
        v6 = *(uint32_u *)&g_1474fc280;
        for (;;) {
            v7 = atomic_cas32((uint64_t)&g_1474fc280, v6, v6 & 0xffff00ff);
            v8 = v6 == v7;
            v9 = v8 ? (uint64_t)v6 : (uint64_t)v7;
            if (v6 != v7) {
                v6 = v9;
            } else {
                break;
            }
        }
        v10 = (v9 >> 8) & 0xff;
        if (v10 == 0) {
            return;
        }
        v11 = *(uint64_u *)&g_1474fc288;
        v12 = (uint64_t)v10 << 32;
        local_30 = v11;
        for (;;) {
            if (v11 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1474fc288, v10, &local_30) != 0) break;
                v11 = local_30;
            } else {
                v13 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v11, v11 + v12);
                v14 = v11 == v13;
                v11 = v14 ? v11 : v13;
                if (local_30 == (uint64_t)v11) break;
                local_30 = v11;
            }
        }
    } else {
        v15 = v5 & 0xfeffffff;
        do {
            if (((uint32_t)v15 & 0xff0000) == 0) {
                return;
            }
            v16 = atomic_cas32((uint64_t)&g_1474fc280, (uint32_t)v15, (uint32_t)(v15 - 0x10000));
            v17 = (uint32_t)v15 == v16;
            v18 = v17 ? (uint64_t)(uint32_t)v15 : (uint64_t)v16;
            v19 = (uint32_t)v15 != v16;
            if (v19) {
                v15 = v18;
            } else {
                v20 = *(uint64_u *)&g_1474fc290;
                for (;;) {
                    local_30 = v20;
                    for (;;) {
                        if (v20 > -1) {
                            v21 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
                            v22 = v20 == v21;
                            v20 = v22 ? v20 : v21;
                            if (local_30 == (uint64_t)v20) goto break_b16;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, &local_30) != 0) goto break_b16;
                        v20 = local_30;
                    }
                }
            }
        break_b16:;
        } while (v19);
    }
    return;
}

void sub_142362d70(void)
{
    uint16_t v1, v7;
    uint32_t v2, v4, v5, v8, v9, v10;
    uint64_t v3;
    struct s_142362d70_33 *v6;

    sub_14138baf0(((struct s_1409cf100_0 *)(&g_14a4a03f0)), 0);
    v1 = *(uint16_u *)(*(uint64_u *)&g_1499aad30 + 0x3950);
    v2 = *(uint32_u *)&g_14760e6f4;
    v3 = v1 < 460 ? (uint32_t)v1 : 460;
    v4 = *(uint32_u *)&g_14760e6f0;
    if (v4 >= v2) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)&g_14760e6e0;
    }
    if (v4 == v2 - v5) {
        return;
    }
    do {
        if ((uint32_t)sub_1424a5900() != 0) {
            v6 = ((struct s_140698270_0 *)(*(ptr_u *)&g_1499aad30));
            v7 = v6->f0x3950_16;
            sub_145ba6e90(v6, v3, v7 < 460 ? (uint32_t)v7 : 460);
            sub_1413ce5a0(((struct s_1400095e0_32 *)(*(uint64_u *)&g_1478aeef0)), 0);
        }
        v8 = *(uint32_u *)&g_14760e6f0;
        v9 = *(uint32_u *)&g_14760e6f4;
        if (v8 >= v9) {
            v10 = 0;
        } else {
            v10 = *(uint32_u *)&g_14760e6e0;
        }
    } while (v8 != v9 - v10);
    return;
}

void sub_142362e30(void)
{
    uint16_t v1, v8;
    uint64_t v2;
    struct s_142362e30_33 *v3;
    uint32_t v4, v5, v6, v9, v10, v11;
    struct s_142362e30_34 *v7;

    sub_14138baf0(((struct s_1409cf100_0 *)(&g_14a4a0408)), 0);
    v1 = *(uint16_u *)(*(uint64_u *)&g_1499aad30 + 0x3950);
    v2 = v1 < 460 ? (uint32_t)v1 : 460;
    v3 = ((struct s_142362e30_33 *)(*(ptr_u *)&g_14763b418));
    v4 = v3->f0x18_32;
    v5 = v3->f0x1c_32;
    if (v4 >= v5) {
        v6 = 0;
    } else {
        v6 = v3->f0x8_32;
    }
    if (v4 == v5 - v6) {
        return;
    }
    do {
        if ((uint32_t)((struct class_1461f7b18 *)(v3))->sub_1424e6880() != 0) {
            v7 = ((struct s_140698270_0 *)(*(ptr_u *)&g_1499aad30));
            v8 = v7->f0x3950_16;
            sub_145ba6e90(v7, v2, v8 < 460 ? (uint32_t)v8 : 460);
            ((struct class_1461f7b18 *)(*(uint64_u *)&g_14763b418))->sub_140c89c20();
        }
        v3 = ((struct s_142362e30_33 *)(*(ptr_u *)&g_14763b418));
        v9 = v3->f0x18_32;
        v10 = v3->f0x1c_32;
        if (v9 >= v10) {
            v11 = 0;
        } else {
            v11 = v3->f0x8_32;
        }
    } while (v9 != v10 - v11);
    return;
}

void sub_142362ef0(void)
{
    uint32_t v1, v2, v3, v4, v7, v11, v12;
    uint64_t v5, v6, v8, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31;
    void *v9, *v10;
    bool v13;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(g_1474fc280)));
    v1 = *(uint32_u *)&g_1474fc2b0;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v3 >> 4) * 272 + (v3 & 0xf) + 64))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v1 & 0xfffffff) * 272;
    v6 = (uint64_t)(v3 >> 4) * 272 + (uint8_t)(v3 << 4);
    if (v6 == v5) {
        v7 = v1;
    } else {
        v8 = v5 + 16;
        v9 = (void *)(v6 + 16);
        do {
            v10 = *(ptr_u *)(g_1474fc2c8 + (uint64_t)v9);
            if (v10 != NULL) {
                v11 = *(uint32_u *)(g_1474fc2c0 + (uint64_t)v9);
                if ((~v11 & 0x3fffff) != 0) {
                    sub_1456b2e80(v11, 1);
                    sub_141f6c250(v10);
                }
            }
            if (v3 == v2) {
                v12 = v2;
                goto continue_b18;
            }
            v12 = v3 + 1;
            for (;;) {
                v13 = v12 == v2;
                if (v12 >= v2) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf) + 64))) goto continue_b18;
                v12 = v12 + 1;
            }
            v12 = v2;
        continue_b18:
            v9 = (void *)((uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16);
            v3 = v12;
        } while ((uint64_t)v9 != v8);
        v7 = *(uint32_u *)&g_1474fc2b0;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_1474fc2b4 = 0;
        sub_142362c00(); return;
    }
    v14 = (uint64_t)v7 * 272;
    v15 = 0;
    do {
        v16 = v15 + (uint64_t)g_1474fc2c0;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v15 + (uint64_t)g_1474fc2c1;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v15 + (uint64_t)g_1474fc2c2;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v15 + (uint64_t)g_1474fc2c3;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v15 + (uint64_t)g_1474fc2c4;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v15 + (uint64_t)g_1474fc2c5;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v15 + (uint64_t)g_1474fc2c6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v15 + (uint64_t)g_1474fc2c7;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v15 + (uint64_t)g_1474fc2c8;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v15 + (uint64_t)g_1474fc2c9;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v15 + (uint64_t)g_1474fc2ca;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v15 + (uint64_t)g_1474fc2cb;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v15 + (uint64_t)g_1474fc2cc;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v15 + (uint64_t)g_1474fc2cd;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v15 + (uint64_t)g_1474fc2ce;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v15 + (uint64_t)g_1474fc2cf;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v15 = v15 + 272;
    } while (v14 != v15);
    *(uint32_u *)&g_1474fc2b4 = 0;
    sub_142362c00(); return;
}
