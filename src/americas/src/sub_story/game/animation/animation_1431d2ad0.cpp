#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2510.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_14026b700.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_140324700.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8ee0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/animation/animation_1404bb340.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/streaming/streaming_140556360.h"
#include "americas/src/sub_story/game/scene/scene_1405758b0.h"
#include "americas/src/sub_story/game/task/ai_1405e0460.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/physics/physics_1407721c0.h"
#include "americas/src/sub_story/game/camera/camera_14093bed0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b715d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b690.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/system/system_140faf780.h"
#include "americas/src/sub_story/game/renderer/renderer_1410be2d0.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"
#include "americas/src/sub_story/game/renderer/renderer_1410be900.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bead0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410becb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/audio/audio_1411a47b0.h"
#include "americas/src/sub_story/game/network/network_141233410.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/audio/audio_1412cec70.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_14135e4c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ccc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138d060.h"
#include "americas/src/sub_story/game/animation/animation_14138e0a0.h"
#include "americas/src/sub_story/game/audio/audio_1413ac080.h"
#include "americas/src/sub_story/game/physics/physics_1413b8600.h"
#include "americas/src/sub_story/game/system/system_141427180.h"
#include "americas/src/sub_story/game/renderer/renderer_141521e10.h"
#include "americas/src/sub_story/game/audio/audio_141564910.h"
#include "americas/src/sub_story/game/animation/animation_1415a6eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/renderer/renderer_141756360.h"
#include "americas/src/sub_story/game/peds/peds_141923e80.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_141957040.h"
#include "americas/src/sub_story/game/text/text_141bed850.h"
#include "americas/src/sub_story/game/stats/stats_141cc5ff0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e890.h"
#include "americas/src/sub_story/game/peds/peds_1420047e0.h"
#include "americas/src/sub_story/game/animation/animation_1431b8e20.h"
#include "americas/src/sub_story/game/animation/animation_1431b8f80.h"
#include "americas/src/sub_story/game/animation/animation_1431b8fd0.h"
#include "americas/src/sub_story/game/animation/animation_1431b90d0.h"
#include "americas/src/sub_story/game/animation/animation_1431b9160.h"
#include "americas/src/sub_story/game/animation/animation_1431b9220.h"
#include "americas/src/sub_story/game/renderer/renderer_1431bb470.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c1fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4280.h"
#include "americas/src/sub_story/game/animation/animation_1431c42f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c44b0.h"
#include "americas/src/sub_story/game/animation/animation_1431c69e0.h"
#include "americas/src/sub_story/game/animation/animation_1431c6ee0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_14512c9b0.h"
#include "americas/src/sub_story/game/audio/audio_145267140.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145530560.h"
#include "americas/src/sub_story/game/network/network_145538d80.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e2ed0.h"
#include "americas/src/sub_story/game/audio/audio_1458bb480.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8f7a0.h"
#include "americas/src/sub_story/game/peds/peds_145b76b70.h"
#include "americas/src/sub_story/game/network/network_145d3f8a0.h"
#include "americas/src/sub_story/game/network/network_145d3f9a0.h"
#include "americas/src/sub_story/game/network/network_145d3fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed56c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5bc0.h"
#include "americas/src/sub_story/game/network/network_145ed5f60.h"
#include "americas/src/sub_story/game/network/network_145ed5fd0.h"
#include "americas/src/sub_story/game/network/network_145ed60b0.h"

void sub_1431d2ad0(struct s_1431d2ad0_0 *a1)
{
    uint64_t v1;

    sub_1457e3090(a1);
    sub_1457e3610(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1431d2b10(struct s_1431d2b10_0 *a1)
{
    void *v1;

    sub_1410c3490(a1);
    v1 = (void *)a1->f0x10_64;
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = 0;
    return;
}

void sub_1431d2b50(struct s_1431d2b50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v8, v11, v12, v15, v17, v18, v20, v22, v24, v26, v28;
    bool v3, v25, v30, v34;
    uint64_t v6, v7, v21, v23;
    void *v9, *v13, *v16, *v19;
    uint128_t v10, v14;
    uint64_t v27, v29, v31, v32, v33;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1850_32;
            if (v4 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v5 = v4 - 1;
            v6 = (uint64_t)a2 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
            v7 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
            v9 = (void *)a1->f0x1860_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v5;
                v13 = ((char *)(v9)) + (uint64_t)v12 * 208;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    for (;;) {
                        v18 = ctz32(v17);
                        v19 = ((char *)(v16)) + (uint64_t)v18 * 12;
                        if (*(uint32_u *)(((char *)(v19)) + 4) == 0 && *(uint32_u *)v19 == a2) {
                            v20 = (v12 << 4) | v18;
                            if (v20 == -1) {
                                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                            }
                            v21 = (uint64_t)v9 + (uint64_t)(v20 >> 4) * 208 + (uint64_t)(v18 & 0xf) * 12 + 25;
                            *(uint8_t *)v21 = *(uint8_t *)v21 | 0x20;
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                        }
                        v22 = (v17 - 1) & v17;
                        if (v22 == 0) break;
                        v17 = v22;
                    }
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
        }
        v23 = v1;
        v24 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v25 = v1 == v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = a1->f0x4080_64;
            v28 = v26;
            for (;;) {
                if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                    pause();
                    v27 = a1->f0x4080_64;
                } else {
                    v29 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                    v30 = v27 == v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b17;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = a1->f0x4080_64;
        do {
            local_48 = v32;
            for (; v32 <= 4294967295; v32 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4080, 1, &local_48) != 0) goto L_b17;
            }
            v33 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (local_48 != (uint64_t)v32);
    L_b17:
        v1 = v23;
    }
}

uint64_t sub_1431d2d40(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v15, v17, v18, v20, v21, v22, v24, v25, v26, v28, v30, v32;
    bool v3, v29, v34, v38;
    void *v5, *v13, *v16, *v19;
    uint64_t v7, v8, v23, v27;
    uint128_t v10, v14;
    int64_t v31, v33, v35, v36, v37;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14800e2e0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e2e0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14800e360;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v5 = *(ptr_u *)&g_14800e370;
            } else {
                v6 = v4 - 1;
                v7 = (((uint64_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ v7 ^ 4) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
                v5 = *(ptr_u *)&g_14800e370;
                v10 = (uint8_t)v9 & 0x7f;
                v11 = v9 >> 7;
                for (;;) {
                    v12 = v11 & v6;
                    v13 = ((char *)(v5)) + (uint64_t)v12 * 208;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v15 != 0), 0)) {
                        v16 = ((char *)(v13)) + 16;
                        v17 = (uint16_t)v15;
                        for (;;) {
                            v18 = ctz32(v17);
                            v19 = ((char *)(v16)) + (uint64_t)v18 * 12;
                            if (*(uint32_u *)(((char *)(v19)) + 4) == 4 && *(uint32_u *)v19 == a1) {
                                v20 = v18 | (v12 << 4);
                                if (v20 == -1) goto break_b34;
                                v21 = v4 << 4;
                                if (v20 == v21) {
                                    v22 = v20;
                                    v23 = v20;
                                    goto L_b36;
                                }
                                v22 = v20;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v22 >> 4) * 208 + (v22 & 0xf)))) {
                                        v23 = v21;
                                        goto L_b36;
                                    }
                                    v24 = v22 + 1;
                                    if (v21 == v24) {
                                        v23 = v21;
                                        goto L_b35;
                                    }
                                    v22 = v24;
                                }
                            }
                            v25 = (v17 - 1) & v17;
                            if (v25 == 0) break;
                            v17 = v25;
                        }
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b34:
            v23 = v4 << 4;
        L_b35:
            v22 = v23;
        L_b36:
            if ((v22 & 0xf) * 12 + (uint64_t)(v22 >> 4) * 208 == (uint64_t)(v4 & 0xfffffff) * 208) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14800e2e0)))));
            }
            if (v22 == (uint32_t)v23) {
                sub_14138e620(((struct s_1400056a0_0 *)(&g_14800e360)), v23);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14800e2e0)))));
            }
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v22 >> 4) * 208 + (v22 & 0xf)))) {
                    v23 = v22;
                    sub_14138e620(((struct s_1400056a0_0 *)(&g_14800e360)), v23);
                    return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14800e2e0)))));
                }
                v26 = v22 + 1;
                v22 = v26;
            } while ((uint32_t)v23 != v22);
            sub_14138e620(((struct s_1400056a0_0 *)(&g_14800e360)), v23);
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14800e2e0)))));
        }
        v27 = v1;
        v28 = atomic_cas32((uint64_t)&g_14800e2e0, v1, v1 + 0x10000);
        v29 = v1 == v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_14800e2f0 >> 7) & 0xffffff;
        v31 = *(uint64_u *)&g_14800e2f0;
        v32 = v30;
        while (v32 != 0) {
            if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                pause();
                v31 = *(uint64_u *)&g_14800e2f0;
            } else {
                v33 = atomic_cas64((uint64_t)&g_14800e2f0, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v34 = v31 == v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) goto L_b16;
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = *(uint64_u *)&g_14800e2f0;
        do {
            local_38 = v36;
            for (; v36 <= 4294967295; v36 = local_38) {
                if ((uint8_t)sub_140006180(&g_14800e2f0, 1, &local_38) != 0) goto L_b16;
            }
            v37 = atomic_cas64((uint64_t)&g_14800e2f0, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (local_38 != (uint64_t)v36);
    L_b16:
        v1 = v27;
    }
}

uint64_t sub_1431d2ff0(uint64_t a1, void *a2, uint16_t a3)
{
    uint32_t v1, v2, v4, v5, v9, v11, v12, v15, v17, v18, v20, v23, v27, v28, v31, v33, v34, v35, v38,
        v40, v42, v43, v44, v45, v46, v48, v49, v50, v54, v56, v58;
    bool v3, v55, v60, v64;
    uint64_t v6, v7, v21, v24, v25, v26, v30, v51, v53;
    void *v8, *v13, *v16, *v19, *v22, *v32, *v36, *v39, *v41, *v47, *v52;
    uint128_t v10, v14, v37;
    uint8_t v29;
    uint64_t v57, v59, v61, v62, v63;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14800e2e0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e2e0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (__builtin_expect(!!(v1 != v2), 1)) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14800e360;
            if (v4 != 0) {
                v5 = v4 - 1;
                v6 = (((uint64_t)(uint32_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
                v7 = ((v6 >> 47) ^ v6 ^ 4) * 0x9ddfea08eb382d69;
                v9 = ((v7 >> 47) ^ v7) * 0xeb382d69;
                v8 = *(ptr_u *)&g_14800e370;
                v10 = (uint8_t)v9 & 0x7f;
                v11 = v9 >> 7;
                for (;;) {
                    v12 = v11 & v5;
                    v13 = ((char *)(v8)) + (uint64_t)v12 * 208;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v15 != 0), 0)) {
                        v16 = ((char *)(v13)) + 16;
                        v17 = (uint16_t)v15;
                        for (;;) {
                            v18 = ctz32(v17);
                            v19 = ((char *)(v16)) + (uint64_t)v18 * 12;
                            if (*(uint32_u *)(((char *)(v19)) + 4) == 4 && *(uint32_u *)v19 == (uint32_t)a1) {
                                v20 = (v12 << 4) | v18;
                                if (v20 == -1) goto break_b28;
                                v21 = (uint64_t)v8 + (uint64_t)(v20 >> 4) * 208 + (uint64_t)(v18 & 0xf) * 12;
                                *(uint8_t *)(v21 + 24) = *(uint8_t *)a2;
                                *(uint16_u *)(v21 + 26) = a3;
                                v22 = (void *)(v21 + 25);
                                *(uint8_t *)v22 = *(uint8_t *)v22 & 0xfe;
                                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14800e2e0)))));
                            }
                            v23 = (v17 - 1) & v17;
                            if (v23 == 0) break;
                            v17 = v23;
                        }
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b28:
            v24 = a1 >> 32;
            v25 = (((uint64_t)(uint32_t)a1 + 0x651e95c4d06fbfb1) ^ v24) * 0x9ddfea08eb382d69;
            v26 = ((v25 >> 47) ^ (v24 ^ v25)) * 0x9ddfea08eb382d69;
            v27 = ((v26 >> 47) ^ v26) * 0xeb382d69;
            v29 = (uint8_t)v27 & 0x7f;
            v28 = v27 >> 7;
            v30 = v4;
            for (;;) {
                if ((uint32_t)v30 == 0) {
                    v31 = 0;
                } else {
                    v33 = v30 - 1;
                    v32 = *(ptr_u *)&g_14800e370;
                    v34 = v28;
                    for (;;) {
                        v35 = v34 & v33;
                        v36 = ((char *)(v32)) + (uint64_t)v35 * 208;
                        v37 = *(uint128_t *)v36;
                        v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v38 != 0), 0)) {
                            v39 = ((char *)(v36)) + 16;
                            v40 = (uint16_t)v38;
                            for (;;) {
                                v41 = ((char *)(v39)) + (uint64_t)ctz32(v40) * 12;
                                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v41)) + 4) == (uint32_t)(a1 >> 32) && *(uint32_u *)v41 == (uint32_t)a1), 0)) {
                                    return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14800e2e0)))));
                                }
                                v42 = (v40 - 1) & v40;
                                if (v42 == 0) break;
                                v40 = v42;
                            }
                        }
                        v43 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                        if (v43 != 0) break;
                        v34 = v35 + 1;
                    }
                    v44 = *(uint32_u *)&g_14800e364;
                    if (__builtin_expect(!!(v44 != (uint32_t)v30 * 1392 / 100), 1)) {
                        v45 = ctz32(v43);
                        *(uint8_t *)(((char *)(v36)) + v45) = v29;
                        *(uint32_u *)&g_14800e364 = *(uint32_u *)&g_14800e364 + 1;
                        v47 = *(ptr_u *)&g_14800e370;
                        v46 = (v35 << 4) | v45;
                        v48 = *(uint32_u *)&g_14800e360 << 4;
                        if (v46 == v48) {
                            v49 = v46;
                        } else {
                            v49 = v46;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v49 >> 4) * 208 + (v49 & 0xf)))) break;
                                v50 = v49 + 1;
                                if (v48 == v50) {
                                    v49 = v48;
                                    break;
                                }
                                v49 = v50;
                            }
                        }
                        v51 = (uint64_t)v47 + (uint64_t)(v49 >> 4) * 208 + (uint64_t)(v49 & 0xf) * 12;
                        *(uint64_u *)(v51 + 16) = a1;
                        *(uint8_t *)(v51 + 24) = *(uint8_t *)a2;
                        *(uint16_u *)(v51 + 26) = a3;
                        v52 = (void *)(v51 + 25);
                        *(uint8_t *)v52 = *(uint8_t *)v52 & 0xc0;
                        return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14800e2e0)))));
                    }
                    v31 = v44;
                }
                sub_1431bb470(((struct s_1400056a0_0 *)(&g_14800e360)), v31 << 1);
                v30 = *(uint32_u *)&g_14800e360;
            }
        } else {
            v53 = v1;
            v54 = atomic_cas32((uint64_t)&g_14800e2e0, v1, v1 + 0x10000);
            v55 = v1 == v54;
            if (v1 != v54) {
                v1 = v55 ? v53 : (uint64_t)v54;
                continue;
            }
            v56 = ((uint32_t)*(uint64_u *)&g_14800e2f0 >> 7) & 0xffffff;
            v57 = *(uint64_u *)&g_14800e2f0;
            v58 = v56;
            while (v58 != 0) {
                if (__builtin_expect(!!(v57 < 4294967296), 0)) {
                    pause();
                    v57 = *(uint64_u *)&g_14800e2f0;
                } else {
                    v59 = atomic_cas64((uint64_t)&g_14800e2f0, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
                    v60 = v57 == v59;
                    v61 = v60 ? v57 : v59;
                    if (v57 == v61) goto L_b16;
                    v57 = v61;
                }
                v58 = v58 - 1;
            }
            v62 = *(uint64_u *)&g_14800e2f0;
            do {
                local_60 = v62;
                for (; v62 <= 4294967295; v62 = local_60) {
                    if ((uint8_t)sub_140006180(&g_14800e2f0, 1, &local_60) != 0) goto L_b16;
                }
                v63 = atomic_cas64((uint64_t)&g_14800e2f0, (uint64_t)v62, (uint64_t)(v62 + -4294967296));
                v64 = v62 == v63;
                v62 = v64 ? v62 : v63;
            } while (local_60 != (uint64_t)v62);
        L_b16:
            v1 = v53;
        }
    }
}

void sub_1431d33a0(uint64_t a1, void *a2, uint16_t a3)
{
    uint32_t v1, v2, v4, v5, v8, v11, v12, v15, v17, v18, v20, v23, v24, v28, v30, v32;
    bool v3, v29, v34, v38;
    uint64_t v6, v7, v21, v25, v27;
    void *v9, *v13, *v16, *v19, *v22, *v26;
    uint128_t v10, v14;
    uint64_t v31, v33, v35, v36, v37;
    uint8_t local_60[17];
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14800e2e0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e2e0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14800e360;
            local_48 = a1;
            if (v4 != 0) {
                v5 = v4 - 1;
                v6 = (((uint64_t)(uint32_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
                v7 = ((v6 >> 47) ^ v6 ^ 4) * 0x9ddfea08eb382d69;
                v9 = *(ptr_u *)&g_14800e370;
                v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
                v10 = (uint8_t)v8 & 0x7f;
                v11 = v8 >> 7;
                for (;;) {
                    v12 = v11 & v5;
                    v13 = ((char *)(v9)) + (uint64_t)v12 * 208;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v15 != 0), 0)) {
                        v16 = ((char *)(v13)) + 16;
                        v17 = (uint16_t)v15;
                        for (;;) {
                            v18 = ctz32(v17);
                            v19 = ((char *)(v16)) + (uint64_t)v18 * 12;
                            if (*(uint32_u *)(((char *)(v19)) + 4) == 4 && *(uint32_u *)v19 == (uint32_t)a1) {
                                v20 = (v12 << 4) | v18;
                                if (v20 == -1) goto break_b28;
                                v21 = (uint64_t)v9 + (uint64_t)(v20 >> 4) * 208 + (uint64_t)(v18 & 0xf) * 12;
                                *(uint8_t *)(v21 + 24) = *(uint8_t *)a2;
                                *(uint16_u *)(v21 + 26) = a3;
                                v22 = (void *)(v21 + 25);
                                *(uint8_t *)v22 = *(uint8_t *)v22 & 0xfe;
                                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e2e0))); return;
                            }
                            v23 = (v17 - 1) & v17;
                            if (v23 == 0) break;
                            v17 = v23;
                        }
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b28:
            sub_145ed56c0(((struct s_1400056a0_0 *)(&g_14800e360)), ((struct s_1400155c0_1 *)(local_60)), ((struct s_140005030_32 *)(&local_48)));
            if (*(uint8_t *)&local_60[16] != 1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e2e0))); return;
            }
            v24 = *(uint32_u *)&local_60[12];
            v25 = (uint64_t)(v24 >> 4) * 208 + *(uint64_u *)local_60 + (uint64_t)(v24 & 0xf) * 12;
            *(uint64_u *)(v25 + 16) = a1;
            *(uint8_t *)(v25 + 24) = *(uint8_t *)a2;
            *(uint16_u *)(v25 + 26) = a3;
            v26 = (void *)(v25 + 25);
            *(uint8_t *)v26 = *(uint8_t *)v26 & 0xc0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14800e2e0))); return;
        }
        v27 = v1;
        v28 = atomic_cas32((uint64_t)&g_14800e2e0, v1, v1 + 0x10000);
        v29 = v1 == v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_14800e2f0 >> 7) & 0xffffff;
        v31 = *(uint64_u *)&g_14800e2f0;
        v32 = v30;
        while (v32 != 0) {
            if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                pause();
                v31 = *(uint64_u *)&g_14800e2f0;
            } else {
                v33 = atomic_cas64((uint64_t)&g_14800e2f0, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v34 = v31 == v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) goto L_b16;
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = *(uint64_u *)&g_14800e2f0;
        do {
            *(uint64_u *)local_60 = v36;
            for (; v36 <= 4294967295; v36 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_14800e2f0, 1, local_60) != 0) goto L_b16;
            }
            v37 = atomic_cas64((uint64_t)&g_14800e2f0, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (*(uint64_u *)local_60 != (uint64_t)v36);
    L_b16:
        v1 = v27;
    }
}

void sub_1431d3620(struct s_1431d3620_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v9, v10, v12, v13, v16, v18, v19, v21, v22, v23, v25, v26, v29, v30, v32, v37,
        v39, v41;
    bool v3, v38, v43, v47;
    uint64_t v5, v7, v8, v24, v27, v33, v34, v36;
    void *v6, *v14, *v17, *v20, *v31, *v35;
    uint128_t v11, v15;
    uint8_t v28;
    uint64_t v40, v42, v44, v45, v46;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1850_32;
            v5 = a2 >> 32;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v6 = (void *)a1->f0x1860_64;
            } else {
                v7 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ (v5 ^ v7)) * 0x9ddfea08eb382d69;
                v9 = v4 - 1;
                v10 = ((v8 >> 47) ^ v8) * 0xeb382d69;
                v6 = (void *)a1->f0x1860_64;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & v9;
                    v14 = ((char *)(v6)) + (uint64_t)v13 * 208;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v16 != 0), 0)) {
                        v17 = ((char *)(v14)) + 16;
                        v18 = (uint16_t)v16;
                        for (;;) {
                            v19 = ctz32(v18);
                            v20 = ((char *)(v17)) + (uint64_t)v19 * 12;
                            if (*(uint32_u *)(((char *)(v20)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v20 == (uint32_t)a2) {
                                v21 = v19 | (v13 << 4);
                                if (v21 == -1) goto break_b34;
                                v22 = v4 << 4;
                                if (v21 == v22) {
                                    v23 = v21;
                                    v24 = v21;
                                    goto L_b36;
                                }
                                v23 = v21;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v23 >> 4) * 208 + (v23 & 0xf)))) {
                                        v24 = v22;
                                        goto L_b36;
                                    }
                                    v25 = v23 + 1;
                                    if (v22 == v25) {
                                        v24 = v22;
                                        goto L_b35;
                                    }
                                    v23 = v25;
                                }
                            }
                            v26 = (v18 - 1) & v18;
                            if (v26 == 0) break;
                            v18 = v26;
                        }
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b34:
            v24 = v4 << 4;
        L_b35:
            v23 = v24;
        L_b36:
            v27 = (uint64_t)(v23 >> 4) * 208 + (v23 & 0xf) * 12;
            if (v27 == (uint64_t)(v4 & 0xfffffff) * 208) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v28 = *(uint8_t *)(((char *)(v6)) + (v27 + 16) + 9);
            while ((uint32_t)v24 != v23) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v23 >> 4) * 208 + (v23 & 0xf)))) {
                    v24 = v23;
                    goto L_b43;
                }
                v29 = v23 + 1;
                v23 = v29;
            }
        L_b43:
            sub_14138e620(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 6224)), v24);
            if ((v28 & 6) == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v30 = a1->f0x4_32;
            if (v30 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v31 = (void *)a1->f0x8_64;
            v32 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
            v33 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
            v34 = 0;
            do {
                v35 = ((char *)(v31)) + v34;
                if (*(uint32_u *)v35 != (uint32_t)a2) goto continue_b47;
                if ((v32 & *(uint8_t *)(((char *)(v35)) + 5)) != 0 && *(int8_t *)(((char *)(v35)) + 4) <= -1) {
                    sub_140437e10(((struct s_140437e10_0 *)(a1)), a2, 0);
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                }
            continue_b47:
                v34 = v34 + 24;
            } while (v33 != v34);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
        }
        v36 = v1;
        v37 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v40 = a1->f0x4080_64;
        v41 = v39;
        while (v41 != 0) {
            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                pause();
                v40 = a1->f0x4080_64;
            } else {
                v42 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v43 = v40 == v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b16;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = a1->f0x4080_64;
        do {
            local_48 = v45;
            for (; v45 <= 4294967295; v45 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4080, 1, &local_48) != 0) goto L_b16;
            }
            v46 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (local_48 != (uint64_t)v45);
    L_b16:
        v1 = v36;
    }
}

void sub_1431d3920(struct s_1431d3920_0 *a1, uint64_t a2, uint64_t a3, uint16_t a4)
{
    uint32_t v1, v3, v5, v7, v10, v13, v14, v17, v19, v20, v22, v32, v35, v39, v42, v47, v48, v50, v51,
        v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v68, v70, v71, v73, v74, v78, v79, v80, v81,
        v82, v83, v84, v89, v91, v93, v97, v99, v101;
    uint64_t v2, v6, v8, v9, v25, v36, v37, v45, v65, v66, v67, v75, v76, v85, v86, v87, v88, v90, v94,
        v95;
    bool v4, v98, v103, v107;
    void *v11, *v15, *v18, *v21, *v26, *v28, *v30, *v34, *v38, *v43, *v46, *v49, *v55, *v69, *v92, *v96;
    uint128_t v12, v16, v52, v56, v72, v77;
    uint16_t v23, v27, v44;
    uint8_t v24, v29, v31, v33, v40, v41;
    uint64_t v100, v102, v104, v105, v106;
    uint8_t local_6a[2];
    uint8_t local_68[32];
    uint64_t local_48;

    *(uint16_u *)local_6a = a4;
    *(uint64_u *)&local_68[24] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            local_48 = a2;
            v5 = a1->f0x1850_32;
            v6 = a2 >> 32;
            if (v5 != 0) {
                v7 = v5 - 1;
                v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ (v6 ^ v8)) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ v9) * 0xeb382d69;
                v11 = (void *)a1->f0x1860_64;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v7;
                    v15 = ((char *)(v11)) + (uint64_t)v14 * 208;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        for (;;) {
                            v20 = ctz32(v19);
                            v21 = ((char *)(v18)) + (uint64_t)v20 * 12;
                            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v21)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v21 == (uint32_t)a2), 1)) {
                                v22 = (v14 << 4) | v20;
                                if (v22 == -1) goto break_b36;
                                v23 = *(uint16_u *)local_6a;
                                v24 = *(uint8_t *)*(uint64_u *)&local_68[24];
                                v25 = (uint64_t)v11 + (uint64_t)(v22 >> 4) * 208 + (uint64_t)(v20 & 0xf) * 12;
                                v26 = (void *)(v25 + 26);
                                v27 = *(uint16_u *)v26;
                                v28 = (void *)(v25 + 25);
                                v29 = *(uint8_t *)v28;
                                v30 = (void *)(v25 + 24);
                                v31 = *(uint8_t *)v30;
                                *(uint8_t *)v30 = v24;
                                *(uint16_u *)v26 = v23;
                                *(uint8_t *)v28 = v29 & 0xfe;
                                if ((v29 & 6) == 0) {
                                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                                }
                                v32 = a1->f0x4_32;
                                v33 = v27 != 0 ? (uint32_t)(uint8_t)(((v31 != v24) << 3) | 4) : 6;
                                if (v32 == 0) {
                                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                                }
                                v34 = (void *)a1->f0x8_64;
                                v35 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
                                v36 = ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4);
                                v37 = 0;
                                do {
                                    v38 = ((char *)(v34)) + v37;
                                    if (*(uint32_u *)v38 == (uint32_t)a2 && (v35 & *(uint8_t *)(((char *)(v38)) + 5)) != 0 && ((*(uint8_t *)(((char *)(v38)) + 4) >> 3) & v33) != 0) {
                                        sub_140437e10(((struct s_140437e10_0 *)(a1)), a2, 0);
                                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                                    }
                                    v37 = v37 + 24;
                                } while (v36 != v37);
                                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                            }
                            v39 = (v19 - 1) & v19;
                            if (v39 == 0) break;
                            v19 = v39;
                        }
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        break_b36:
            sub_145ed56c0(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 6224)), ((struct s_1400155c0_1 *)(local_68)), ((struct s_140005030_32 *)(&local_48)));
            v40 = *(uint8_t *)&local_68[16];
            v41 = v40;
            if (v40 == 1) {
                v42 = *(uint32_u *)&local_68[12];
                v43 = *(ptr_u *)&local_68[24];
                v44 = *(uint16_u *)local_6a;
                v45 = (uint64_t)(v42 >> 4) * 208 + *(uint64_u *)local_68 + (uint64_t)(v42 & 0xf) * 12;
                *(uint64_u *)(v45 + 16) = a2;
                *(uint8_t *)(v45 + 24) = *(uint8_t *)v43;
                *(uint16_u *)(v45 + 26) = v44;
                v46 = (void *)(v45 + 25);
                *(uint8_t *)v46 = *(uint8_t *)v46 & 0xc0;
            }
            v47 = a1->f0x880_32;
            if (v47 == 0) {
                v48 = 0;
            } else {
                v49 = (void *)a1->f0x890_64;
                v50 = v47 - 1;
                v51 = v47 << 4;
                v52 = (uint8_t)a2 & 0x7f;
                v53 = (uint32_t)a2 >> 7;
                for (;;) {
                    v54 = v53 & v50;
                    v55 = ((char *)(v49)) + (uint64_t)v54 * 144;
                    v56 = *(uint128_t *)v55;
                    v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v57 != 0) {
                        v58 = (uint16_t)v57;
                        do {
                            v59 = ctz32(v58);
                            if (*(uint32_u *)(((char *)(v55)) + ((uint64_t)v59 << 3) + 16) != (uint32_t)a2) goto continue_1431d3c8a;
                            v60 = v59 | (v54 << 4);
                            if (((v60 == v51) | (v60 == -1)) != 0) {
                                v48 = v51;
                                goto break_b52;
                            }
                            v61 = v60;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v49)) + (uint64_t)(v61 >> 4) * 144 + (v61 & 0xf)))) {
                                    v48 = v61;
                                    goto break_b52;
                                }
                                v62 = v61 + 1;
                                v61 = v62;
                            } while (v51 != v61);
                            v48 = v51;
                            goto break_b52;
                        continue_1431d3c8a:
                            v63 = (v58 - 1) & v58;
                            v58 = v63;
                        } while (v58 != 0);
                    }
                    if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) {
                        v48 = v51;
                        break;
                    }
                    v53 = v54 + 1;
                }
            }
        break_b52:
            v64 = *(uint32_u *)&g_149aa4190;
            v65 = v48 & 0xf;
            v66 = (uint64_t)(v47 & 0xfffffff) * 144;
            v67 = (uint64_t)(v48 >> 4) * 144;
            if (v64 == 0) {
                v68 = 0;
            } else {
                v69 = *(ptr_u *)&g_149aa41a0;
                v70 = v64 - 1;
                *(uint8_t *)local_6a = v40;
                v71 = v64 << 4;
                v72 = (uint8_t)a2 & 0x7f;
                v73 = (uint32_t)a2 >> 7;
                for (;;) {
                    v74 = v73 & v70;
                    v75 = (uint64_t)v74 * 144;
                    v76 = (uint64_t)v69 + v75;
                    v77 = *(uint128_t *)v76;
                    v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v78 != 0) {
                        v79 = (uint16_t)v78;
                        do {
                            v80 = ctz32(v79);
                            if (*(uint32_u *)(v76 + ((uint64_t)v80 << 3) + 16) != (uint32_t)a2) goto continue_1431d3d73;
                            v81 = v80 | (v74 << 4);
                            if (((v81 == v71) | (v81 == -1)) != 0) {
                                v68 = v71;
                                v41 = *(uint8_t *)local_6a;
                                goto break_b67;
                            }
                            v41 = *(uint8_t *)local_6a;
                            v82 = v81;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v69)) + (uint64_t)(v82 >> 4) * 144 + (v82 & 0xf)))) {
                                    v68 = v82;
                                    goto break_b67;
                                }
                                v83 = v82 + 1;
                                v82 = v83;
                            } while (v71 != v82);
                            v68 = v71;
                            goto break_b67;
                        continue_1431d3d73:
                            v84 = (v79 - 1) & v79;
                            v79 = v84;
                        } while (v79 != 0);
                        v75 = v76;
                    }
                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0), 1)) {
                        v68 = v71;
                        v41 = *(uint8_t *)local_6a;
                        break;
                    }
                    v73 = v74 + 1;
                }
            }
        break_b67:
            v85 = v67 + (v65 << 3) + 16;
            v86 = v66 + 16;
            v87 = (uint64_t)(v64 & 0xfffffff) * 144 + 16;
            v88 = (uint64_t)(v68 >> 4) * 144 + ((uint64_t)(v68 & 0xf) << 3) + 16;
            if (v41 != 0) {
                v89 = *(uint32_u *)&local_68[12];
                v90 = (uint64_t)(v89 >> 4) * 208 + *(uint64_u *)local_68 + (uint64_t)(v89 & 0xf) * 12 + 25;
                *(uint8_t *)v90 = ((v88 != v87) << 2) | ((*(uint8_t *)v90 & 0xf9) | ((v85 != v86) << 1));
            }
            if (__builtin_expect(!!(v85 == v86 && v88 == v87), 1)) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v91 = a1->f0x4_32;
            if (v91 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v92 = (void *)a1->f0x8_64;
            v93 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
            v94 = ((uint64_t)v91 << 3) + ((uint64_t)v91 << 4);
            v95 = 0;
            do {
                v96 = ((char *)(v92)) + v95;
                if (*(uint32_u *)v96 != (uint32_t)a2) goto continue_b75;
                if ((v93 & *(uint8_t *)(((char *)(v96)) + 5)) != 0 && (*(uint8_t *)(((char *)(v96)) + 4) & 0x30) != 0) {
                    sub_140437e10(((struct s_140437e10_0 *)(a1)), a2, 0);
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                }
            continue_b75:
                v95 = v95 + 24;
            } while (v94 != v95);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
        }
        v97 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v98 = v1 == v97;
        if (v1 != v97) {
            v1 = v98 ? v2 : (uint64_t)v97;
            continue;
        }
        v99 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v100 = a1->f0x4080_64;
        v101 = v99;
        while (v101 != 0) {
            if (__builtin_expect(!!(v100 < 4294967296), 0)) {
                pause();
                v100 = a1->f0x4080_64;
            } else {
                v102 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v100, (uint64_t)(v100 + -4294967296));
                v103 = v100 == v102;
                v104 = v103 ? v100 : v102;
                if (v100 == v104) goto L_b16;
                v100 = v104;
            }
            v101 = v101 - 1;
        }
        v105 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_68 = v105;
            for (; v105 <= 4294967295; v105 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4080, 1, local_68) != 0) goto L_b16;
            }
            v106 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v105, (uint64_t)(v105 + -4294967296));
            v107 = v105 == v106;
            v105 = v107 ? v105 : v106;
        } while (*(uint64_u *)local_68 != (uint64_t)v105);
    L_b16:
        v1 = v2;
    }
}

uint64_t sub_1431d3ee0(uint32_t a1)
{
    uint32_t v1, v2, v4, v7, v8, v11, v13, v14, v17, v19, v20, v22, v23, v24, v25, v26, v28, v30, v32;
    bool v3, v29, v34, v38;
    void *v5, *v15, *v18, *v21;
    uint64_t v6, v9, v10, v27;
    uint128_t v12, v16;
    int64_t v31, v33, v35, v36, v37;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14800e2f8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e2f8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14800f080;
            if (v4 == 0) {
                v5 = *(ptr_u *)&g_14800f090;
                v6 = v4 << 4;
                v7 = v6;
            } else {
                v8 = v4 - 1;
                v9 = (((uint64_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ v9 ^ 4) * 0x9ddfea08eb382d69;
                v11 = ((v10 >> 47) ^ v10) * 0xeb382d69;
                v5 = *(ptr_u *)&g_14800f090;
                v12 = (uint8_t)v11 & 0x7f;
                v13 = v11 >> 7;
                for (;;) {
                    v14 = v13 & v8;
                    v15 = ((char *)(v5)) + (uint64_t)v14 * 272;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            v21 = ((char *)(v18)) + (v20 << 4);
                            if (*(uint32_u *)(((char *)(v21)) + 4) != 4 || *(uint32_u *)v21 != a1) goto continue_1431d4094;
                            v22 = v20 | (v14 << 4);
                            if (v22 == -1) {
                                v6 = v4 << 4;
                                v7 = v6;
                                goto L_b28;
                            }
                            v23 = v4 << 4;
                            if (v22 == v23) {
                                v7 = v22;
                                v6 = v22;
                                goto L_b28;
                            }
                            v7 = v22;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                    v6 = v23;
                                    goto L_b28;
                                }
                                v24 = v7 + 1;
                                if (v23 == v24) {
                                    v6 = v23;
                                    v7 = v6;
                                    goto L_b28;
                                }
                                v7 = v24;
                            }
                        continue_1431d4094:
                            v25 = (v19 - 1) & v19;
                            v19 = v25;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
                v6 = v4 << 4;
                v7 = v6;
            }
        L_b28:
            if ((uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272 == (uint64_t)(v4 & 0xfffffff) * 272) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14800e2f8)))));
            }
            if (v7 == (uint32_t)v6) {
                sub_14138e800(((struct s_1400056a0_0 *)(&g_14800f080)), v6);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14800e2f8)))));
            }
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                    v6 = v7;
                    sub_14138e800(((struct s_1400056a0_0 *)(&g_14800f080)), v6);
                    return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14800e2f8)))));
                }
                v26 = v7 + 1;
                v7 = v26;
            } while ((uint32_t)v6 != v7);
            sub_14138e800(((struct s_1400056a0_0 *)(&g_14800f080)), v6);
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14800e2f8)))));
        }
        v27 = v1;
        v28 = atomic_cas32((uint64_t)&g_14800e2f8, v1, v1 + 0x10000);
        v29 = v1 == v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_14800e308 >> 7) & 0xffffff;
        v31 = *(uint64_u *)&g_14800e308;
        v32 = v30;
        while (v32 != 0) {
            if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                pause();
                v31 = *(uint64_u *)&g_14800e308;
            } else {
                v33 = atomic_cas64((uint64_t)&g_14800e308, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v34 = v31 == v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) {
                    v1 = v27;
                    goto continue_b1;
                }
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = *(uint64_u *)&g_14800e308;
        do {
            local_38 = v36;
            for (; v36 <= 4294967295; v36 = local_38) {
                if ((uint8_t)sub_140006180(&g_14800e308, 1, &local_38) != 0) {
                    v1 = v27;
                    goto continue_b1;
                }
            }
            v37 = atomic_cas64((uint64_t)&g_14800e308, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (local_38 != (uint64_t)v36);
        v1 = v27;
    }
}

float sub_1431d4190(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v9, v12, v13, v16, v18, v19, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v7, v8, v22, v24;
    void *v10, *v14, *v17, *v20;
    uint128_t v11, v15;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_50;

    v1 = *(uint32_u *)&g_14800e2f8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e2f8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14800f080;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8)));
                return as_f32(v5);
            }
            v6 = v4 - 1;
            v7 = (((uint64_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7 ^ 4) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v10 = *(ptr_u *)&g_14800f090;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        v20 = ((char *)(v17)) + (v19 << 4);
                        if (*(uint32_u *)(((char *)(v20)) + 4) != 4 || *(uint32_u *)v20 != a1) goto continue_1431d4342;
                        v21 = (v13 << 4) | v19;
                        if (__builtin_expect(!!(v21 == -1), 1)) {
                            v5 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8)));
                            return as_f32(v5);
                        }
                        v22 = ((v19 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v21 >> 4) * 272);
                        if (*(uint16_u *)(v22 + 30) == 0) {
                            v5 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8)));
                            return as_f32(v5);
                        }
                        v5 = *(uint32_u *)(v22 + 24);
                        sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8)));
                        return as_f32(v5);
                    continue_1431d4342:
                        v23 = (v18 - 1) & v18;
                        v18 = v23;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v5 = 0;
                    break;
                }
                v12 = v13 + 1;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8)));
            return as_f32(v5);
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_14800e2f8, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14800e300 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_14800e300;
            v29 = v27;
            for (;;) {
                if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                    pause();
                    v28 = *(uint64_u *)&g_14800e300;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_14800e300, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_14800e300;
        do {
            local_50 = v33;
            for (; v33 <= 4294967295; v33 = local_50) {
                if ((uint8_t)sub_140006180(&g_14800e300, 1, &local_50) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_14800e300, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_50 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}

int32_t sub_1431d43c0(uint32_t a1)
{
    int32_t v1, v2, v4, v5, v6, v9, v12, v13, v16, v18, v19, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v7, v8, v22, v24;
    void *v10, *v14, *v17, *v20;
    uint128_t v11, v15;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14800e2f8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e2f8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14800f080;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8)));
                return v5;
            }
            v6 = v4 - 1;
            v7 = (((uint64_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7 ^ 4) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v10 = *(ptr_u *)&g_14800f090;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        v20 = ((char *)(v17)) + (v19 << 4);
                        if (*(uint32_u *)(((char *)(v20)) + 4) != 4 || *(uint32_u *)v20 != a1) goto continue_1431d456a;
                        v21 = (v13 << 4) | v19;
                        if (v21 == -1) {
                            v5 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8)));
                            return v5;
                        }
                        v22 = ((v19 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v21 >> 4) * 272);
                        if (*(uint16_u *)(v22 + 30) == 0) {
                            v5 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8)));
                            return v5;
                        }
                        v5 = *(uint32_u *)(v22 + 24);
                        sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8)));
                        return v5;
                    continue_1431d456a:
                        v23 = (v18 - 1) & v18;
                        v18 = v23;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v5 = 0;
                    break;
                }
                v12 = v13 + 1;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8)));
            return v5;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_14800e2f8, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14800e300 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_14800e300;
            v29 = v27;
            for (;;) {
                if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                    pause();
                    v28 = *(uint64_u *)&g_14800e300;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_14800e300, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_14800e300;
        do {
            local_38 = v33;
            for (; v33 <= 4294967295; v33 = local_38) {
                if ((uint8_t)sub_140006180(&g_14800e300, 1, &local_38) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_14800e300, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_38 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}

void sub_1431d45d0(void *a1, uint32_t a2)
{
    int32_t v1, v2, v4, v5, v6, v9, v12, v13, v16, v18, v19, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v7, v8, v22, v24;
    void *v10, *v14, *v17, *v20;
    uint128_t v11, v15;
    uint64_t v28, v30, v32, v33, v34;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14800e2f8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e2f8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14800f080;
            if (v4 == 0) {
                v5 = 0;
                *(uint32_u *)a1 = v5;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8))); return;
            }
            v6 = v4 - 1;
            v7 = (((uint64_t)a2 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7 ^ 4) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v10 = *(ptr_u *)&g_14800f090;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        v20 = ((char *)(v17)) + (v19 << 4);
                        if (*(uint32_u *)(((char *)(v20)) + 4) != 4 || *(uint32_u *)v20 != a2) goto continue_1431d4781;
                        v21 = (v13 << 4) | v19;
                        if (v21 == -1) {
                            v5 = 0;
                            *(uint32_u *)a1 = v5;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8))); return;
                        }
                        v22 = ((v19 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v21 >> 4) * 272);
                        if (*(uint16_u *)(v22 + 30) == 0) {
                            v5 = 0;
                            *(uint32_u *)a1 = v5;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8))); return;
                        }
                        v5 = *(uint32_u *)(v22 + 24);
                        *(uint32_u *)a1 = v5;
                        sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8))); return;
                    continue_1431d4781:
                        v23 = (v18 - 1) & v18;
                        v18 = v23;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v5 = 0;
                    break;
                }
                v12 = v13 + 1;
            }
            *(uint32_u *)a1 = v5;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2f8))); return;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_14800e2f8, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14800e300 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_14800e300;
            v29 = v27;
            for (;;) {
                if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                    pause();
                    v28 = *(uint64_u *)&g_14800e300;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_14800e300, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_14800e300;
        do {
            local_40 = v33;
            for (; v33 <= 4294967295; v33 = local_40) {
                if ((uint8_t)sub_140006180(&g_14800e300, 1, &local_40) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_14800e300, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_40 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}

void sub_1431d47f0(struct s_1431d47f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v9, v10, v12, v13, v16, v18, v19, v21, v22, v23, v25, v26, v29, v30, v32, v37,
        v39, v41;
    bool v3, v38, v43, v47;
    uint64_t v5, v7, v8, v24, v27, v33, v34, v36;
    void *v6, *v14, *v17, *v20, *v31, *v35;
    uint128_t v11, v15;
    uint8_t v28;
    uint64_t v40, v42, v44, v45, v46;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3690_32;
            v5 = a2 >> 32;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v6 = (void *)a1->f0x36a0_64;
            } else {
                v7 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ (v5 ^ v7)) * 0x9ddfea08eb382d69;
                v9 = v4 - 1;
                v10 = ((v8 >> 47) ^ v8) * 0xeb382d69;
                v6 = (void *)a1->f0x36a0_64;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & v9;
                    v14 = ((char *)(v6)) + (uint64_t)v13 * 400;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v16 != 0), 0)) {
                        v17 = ((char *)(v14)) + 16;
                        v18 = (uint16_t)v16;
                        for (;;) {
                            v19 = ctz32(v18);
                            v20 = ((char *)(v17)) + (uint64_t)v19 * 24;
                            if (*(uint32_u *)(((char *)(v20)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v20 == (uint32_t)a2) {
                                v21 = v19 | (v13 << 4);
                                if (v21 == -1) goto break_b34;
                                v22 = v4 << 4;
                                if (v21 == v22) {
                                    v23 = v21;
                                    v24 = v21;
                                    goto L_b36;
                                }
                                v23 = v21;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) {
                                        v24 = v22;
                                        goto L_b36;
                                    }
                                    v25 = v23 + 1;
                                    if (v22 == v25) {
                                        v24 = v22;
                                        goto L_b35;
                                    }
                                    v23 = v25;
                                }
                            }
                            v26 = (v18 - 1) & v18;
                            if (v26 == 0) break;
                            v18 = v26;
                        }
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b34:
            v24 = v4 << 4;
        L_b35:
            v23 = v24;
        L_b36:
            v27 = (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf) * 24;
            if (v27 == (uint64_t)(v4 & 0xfffffff) * 400) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v28 = *(uint8_t *)(((char *)(v6)) + (v27 + 16) + 16);
            while ((uint32_t)v24 != v23) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) {
                    v24 = v23;
                    goto L_b43;
                }
                v29 = v23 + 1;
                v23 = v29;
            }
        L_b43:
            sub_14138fee0(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 0x3690)), v24);
            if ((v28 & 6) == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v30 = a1->f0x4_32;
            if (v30 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v31 = (void *)a1->f0x8_64;
            v32 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
            v33 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
            v34 = 0;
            do {
                v35 = ((char *)(v31)) + v34;
                if (*(uint32_u *)v35 != (uint32_t)a2) goto continue_b47;
                if ((v32 & *(uint8_t *)(((char *)(v35)) + 5)) != 0 && *(int8_t *)(((char *)(v35)) + 4) <= -1) {
                    sub_140437e10(((struct s_140437e10_0 *)(a1)), a2, 0);
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                }
            continue_b47:
                v34 = v34 + 24;
            } while (v33 != v34);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
        }
        v36 = v1;
        v37 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v40 = a1->f0x4080_64;
        v41 = v39;
        while (v41 != 0) {
            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                pause();
                v40 = a1->f0x4080_64;
            } else {
                v42 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v43 = v40 == v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b16;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = a1->f0x4080_64;
        do {
            local_48 = v45;
            for (; v45 <= 4294967295; v45 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4080, 1, &local_48) != 0) goto L_b16;
            }
            v46 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (local_48 != (uint64_t)v45);
    L_b16:
        v1 = v36;
    }
}

void sub_1431d4af0(struct s_1431d4af0_0 *a1, uint64_t a2, uint64_t a3, uint16_t a4)
{
    uint32_t v1, v3, v5, v7, v10, v13, v14, v17, v19, v20, v22, v33, v35, v39, v41, v46, v47, v49, v50,
        v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v67, v69, v70, v72, v73, v76, v77, v78, v79,
        v80, v81, v82, v87, v89, v91, v95, v97, v99;
    uint64_t v2, v6, v8, v9, v23, v36, v37, v43, v64, v65, v66, v83, v84, v85, v86, v88, v92, v93;
    bool v4, v96, v101, v105;
    void *v11, *v15, *v18, *v21, *v24, *v26, *v30, *v34, *v38, *v42, *v45, *v48, *v54, *v68, *v74, *v90,
        *v94;
    uint128_t v12, v16, v51, v55, v71, v75;
    uint8_t v25, v32, v40;
    double v27, v28;
    uint16_t v29, v31, v44;
    uint64_t v98, v100, v102, v103, v104;
    uint8_t local_70[8];
    uint8_t local_68[32];
    uint64_t local_48;

    *(uint16_u *)local_70 = a4;
    *(uint64_u *)&local_68[24] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
    continue_b1:
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            local_48 = a2;
            v5 = a1->f0x3690_32;
            v6 = a2 >> 32;
            if (v5 != 0) {
                v7 = v5 - 1;
                v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ (v6 ^ v8)) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ v9) * 0xeb382d69;
                v11 = (void *)a1->f0x36a0_64;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v7;
                    v15 = ((char *)(v11)) + (uint64_t)v14 * 400;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        for (;;) {
                            v20 = ctz32(v19);
                            v21 = ((char *)(v18)) + (uint64_t)v20 * 24;
                            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v21)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v21 == (uint32_t)a2), 1)) {
                                v22 = (v14 << 4) | v20;
                                if (v22 == -1) goto break_b31;
                                v23 = (uint64_t)v11 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24;
                                v24 = (void *)(v23 + 32);
                                v25 = *(uint8_t *)v24;
                                v26 = (void *)(v23 + 24);
                                v27 = *(double_u *)v26;
                                v28 = *(double_u *)*(uint64_u *)&local_68[24];
                                v29 = *(uint16_u *)local_70;
                                v30 = (void *)(v23 + 34);
                                v31 = *(uint16_u *)v30;
                                *(double_u *)v26 = v28;
                                *(uint16_u *)v30 = v29;
                                *(uint8_t *)v24 = v25 & 0xfe;
                                if (__builtin_expect(!!(v31 == 0), 1)) {
                                    v32 = 6;
                                } else if (v27 != v28) {
                                    v32 = 12;
                                } else {
                                    v32 = 4;
                                }
                                if ((v25 & 6) == 0) {
                                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                                }
                                v33 = a1->f0x4_32;
                                if (v33 == 0) {
                                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                                }
                                v34 = (void *)a1->f0x8_64;
                                v35 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
                                v36 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 4);
                                v37 = 0;
                                do {
                                    v38 = ((char *)(v34)) + v37;
                                    if (*(uint32_u *)v38 == (uint32_t)a2 && (v35 & *(uint8_t *)(((char *)(v38)) + 5)) != 0 && ((*(uint8_t *)(((char *)(v38)) + 4) >> 3) & v32) != 0) {
                                        sub_140437e10(((struct s_140437e10_0 *)(a1)), a2, 0);
                                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                                    }
                                    v37 = v37 + 24;
                                } while (v36 != v37);
                                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                            }
                            v39 = (v19 - 1) & v19;
                            if (v39 == 0) break;
                            v19 = v39;
                        }
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        break_b31:
            sub_141564910(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 0x3690)), ((struct s_1400155c0_1 *)(local_68)), ((struct s_140005030_32 *)(&local_48)));
            v40 = *(uint8_t *)&local_68[16];
            if (v40 == 1) {
                v41 = *(uint32_u *)&local_68[12];
                v42 = *(ptr_u *)&local_68[24];
                v43 = (uint64_t)(v41 >> 4) * 400 + *(uint64_u *)local_68 + (uint64_t)(v41 & 0xf) * 24;
                *(uint64_u *)(v43 + 16) = a2;
                v44 = *(uint16_u *)local_70;
                *(uint64_u *)(v43 + 24) = *(uint64_u *)v42;
                *(uint16_u *)(v43 + 34) = v44;
                v45 = (void *)(v43 + 32);
                *(uint8_t *)v45 = *(uint8_t *)v45 & 0xc0;
            }
            v46 = a1->f0x880_32;
            if (v46 == 0) {
                v47 = 0;
            } else {
                v48 = (void *)a1->f0x890_64;
                v49 = v46 - 1;
                v50 = v46 << 4;
                v51 = (uint8_t)a2 & 0x7f;
                v52 = (uint32_t)a2 >> 7;
                for (;;) {
                    v53 = v52 & v49;
                    v54 = ((char *)(v48)) + (uint64_t)v53 * 144;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v56 != 0), 0)) {
                        v57 = (uint16_t)v56;
                        do {
                            v58 = ctz32(v57);
                            if (*(uint32_u *)(((char *)(v54)) + ((uint64_t)v58 << 3) + 16) != (uint32_t)a2) goto continue_1431d4df8;
                            v59 = v58 | (v53 << 4);
                            if (((v59 == v50) | (v59 == -1)) != 0) {
                                v47 = v50;
                                goto break_b47;
                            }
                            v60 = v59;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v48)) + (uint64_t)(v60 >> 4) * 144 + (v60 & 0xf)))) {
                                    v47 = v60;
                                    goto break_b47;
                                }
                                v61 = v60 + 1;
                                v60 = v61;
                            } while (v50 != v60);
                            v47 = v50;
                            goto break_b47;
                        continue_1431d4df8:
                            v62 = (v57 - 1) & v57;
                            v57 = v62;
                        } while (v57 != 0);
                    }
                    if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) {
                        v47 = v50;
                        break;
                    }
                    v52 = v53 + 1;
                }
            }
        break_b47:
            v63 = *(uint32_u *)&g_149aa4190;
            v64 = v47 & 0xf;
            v65 = (uint64_t)(v46 & 0xfffffff) * 144;
            v66 = (uint64_t)(v47 >> 4) * 144;
            if (v63 == 0) {
                v67 = 0;
            } else {
                v68 = *(ptr_u *)&g_149aa41a0;
                *(uint64_u *)local_70 = v6;
                v69 = v63 - 1;
                v70 = v63 << 4;
                v71 = (uint8_t)a2 & 0x7f;
                v72 = (uint32_t)a2 >> 7;
                for (;;) {
                    v73 = v72 & v69;
                    v74 = ((char *)(v68)) + (uint64_t)v73 * 144;
                    v75 = *(uint128_t *)v74;
                    v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v76 != 0) {
                        v77 = (uint16_t)v76;
                        do {
                            v78 = ctz32(v77);
                            if (*(uint32_u *)(((char *)(v74)) + ((uint64_t)v78 << 3) + 16) != (uint32_t)a2) goto continue_1431d4ee4;
                            v79 = v78 | (v73 << 4);
                            if (__builtin_expect(!!(((v79 == v70) | (v79 == -1)) != 0), 1)) {
                                v67 = v70;
                                v6 = *(uint64_u *)local_70;
                                goto L_b57;
                            }
                            v6 = *(uint64_u *)local_70;
                            v80 = v79;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v68)) + (uint64_t)(v80 >> 4) * 144 + (v80 & 0xf)))) {
                                    v67 = v80;
                                    goto L_b57;
                                }
                                v81 = v80 + 1;
                                v80 = v81;
                            } while (v70 != v80);
                            v67 = v70;
                            goto L_b57;
                        continue_1431d4ee4:
                            v82 = (v77 - 1) & v77;
                            v77 = v82;
                        } while (v77 != 0);
                    }
                    if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) break;
                    v72 = v73 + 1;
                }
                v67 = v70;
                v6 = *(uint64_u *)local_70;
            }
        L_b57:
            v83 = v66 + (v64 << 3) + 16;
            v84 = v65 + 16;
            v85 = (uint64_t)(v63 & 0xfffffff) * 144 + 16;
            v86 = (uint64_t)(v67 >> 4) * 144 + ((uint64_t)(v67 & 0xf) << 3) + 16;
            if (v40 != 0) {
                v87 = *(uint32_u *)&local_68[12];
                v88 = (uint64_t)(v87 >> 4) * 400 + *(uint64_u *)local_68 + (uint64_t)(v87 & 0xf) * 24 + 32;
                *(uint8_t *)v88 = ((v86 != v85) << 2) | ((*(uint8_t *)v88 & 0xf9) | ((v83 != v84) << 1));
            }
            if (__builtin_expect(!!(v83 == v84 && v86 == v85), 1)) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v89 = a1->f0x4_32;
            if (v89 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v91 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
            v90 = (void *)a1->f0x8_64;
            v92 = ((uint64_t)v89 << 3) + ((uint64_t)v89 << 4);
            v93 = 0;
            do {
                v94 = ((char *)(v90)) + v93;
                if (*(uint32_u *)v94 != (uint32_t)a2) goto continue_b65;
                if ((v91 & *(uint8_t *)(((char *)(v94)) + 5)) != 0 && (*(uint8_t *)(((char *)(v94)) + 4) & 0x30) != 0) {
                    sub_140437e10(((struct s_140437e10_0 *)(a1)), a2, 0);
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                }
            continue_b65:
                v93 = v93 + 24;
            } while (v92 != v93);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
        }
        v95 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v96 = v1 == v95;
        if (v1 != v95) {
            v1 = v96 ? v2 : (uint64_t)v95;
            continue;
        }
        v97 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v98 = a1->f0x4080_64;
        v99 = v97;
        while (v99 != 0) {
            if (__builtin_expect(!!(v98 < 4294967296), 0)) {
                pause();
                v98 = a1->f0x4080_64;
            } else {
                v100 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                v101 = v98 == v100;
                v102 = v101 ? v98 : v100;
                if (v98 == v102) {
                    v1 = v2;
                    goto continue_b1;
                }
                v98 = v102;
            }
            v99 = v99 - 1;
        }
        v103 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_68 = v103;
            for (; v103 <= 4294967295; v103 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4080, 1, local_68) != 0) {
                    v1 = v2;
                    goto continue_b1;
                }
            }
            v104 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
            v105 = v103 == v104;
            v103 = v105 ? v103 : v104;
        } while (*(uint64_u *)local_68 != (uint64_t)v103);
        v1 = v2;
    }
}

void sub_1431d50c0(struct s_1431d50c0_0 *a1, uint32_t a2)
{
    int32_t v1, v13, v24, v27, v31;
    void *v2, *v12, *v17, *v18, *v20, *v21, *v22, *v29, *v33;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v19, v23, v25, v26, v28, v32;
    uint128_t v30;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 400;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    v11 = v10 >> 4;
    if (v9 < 31) {
        v12 = ((char *)((void *)a1)) + 32;
        v13 = 1;
    } else {
        v12 = (void *)sub_144d9c140(16, v11 * 400);
        v13 = (uint32_t)(v10 >> 4);
    }
    v14 = v3 + (uint64_t)v2;
    v15 = v11 * 400;
    a1->f0x10_64 = (uint64_t)v12;
    a1->f0x0_32 = v13;
    v16 = 0;
    do {
        *(uint64_u *)(((char *)(v12)) + v16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v12)) + v16 + 8) = 0x8080808080808080;
        v16 = v16 + 400;
    } while (v15 != v16);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v17 = v2;
    do {
        v18 = ((char *)(v17)) + 16;
        v19 = 0;
        do {
            v20 = ((char *)(v17)) + v19;
            if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b13;
            v21 = (void *)a1->f0x10_64;
            v22 = ((char *)(v18)) + v19 * 24;
            v23 = *(uint32_u *)(((char *)(v22)) + 4);
            v24 = a1->f0x0_32 - 1;
            v25 = (((uint64_t)*(uint32_u *)v22 + 0x651e95c4d06fbfb1) ^ v23) * 0x9ddfea08eb382d69;
            v26 = ((v25 >> 47) ^ (v23 ^ v25)) * 0x9ddfea08eb382d69;
            v27 = ((v26 >> 47) ^ v26) * 0xeb382d69;
            v28 = (v27 >> 7) & v24;
            for (;;) {
                v29 = ((char *)(v21)) + v28 * 400;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v31 != 0) break;
                v28 = ((uint32_t)v28 + 1) & v24;
            }
            v32 = ctz32(v31);
            *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v27 & 0x7f;
            v33 = ((char *)(v29)) + v32 * 24;
            *(uint64_u *)(((char *)(v33)) + 32) = *(uint64_u *)(((char *)(v22)) + 16);
            *(uint128_u *)(((char *)(v33)) + 16) = *(uint128_u *)v22;
            *(uint8_t *)v20 = 128;
        continue_b13:
            v19 = v19 + 1;
        } while (v19 != 16);
        v17 = ((char *)(v17)) + 400;
    } while ((uint64_t)v17 != v14);
    if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

int32_t sub_1431d52e0(struct s_1431d52e0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v6, v11, v13, v14, v17, v19, v20, v22, v24, v26, v28, v30;
    bool v3, v27, v32, v36;
    uint64_t v7, v8, v9, v23, v25;
    void *v10, *v15, *v18, *v21;
    uint128_t v12, v16;
    uint64_t v29, v31, v33, v34, v35;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3690_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                return v5;
            }
            v6 = v4 - 1;
            v7 = a2 >> 32;
            v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
            v11 = ((v9 >> 47) ^ v9) * 0xeb382d69;
            v10 = (void *)a1->f0x36a0_64;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = ((char *)(v10)) + (uint64_t)v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    for (;;) {
                        v20 = ctz32(v19);
                        v21 = ((char *)(v18)) + (uint64_t)v20 * 24;
                        if (*(uint32_u *)(((char *)(v21)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v21 == (uint32_t)a2) {
                            v22 = (v14 << 4) | v20;
                            if (v22 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            v23 = (uint64_t)v10 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24;
                            if (*(uint16_u *)(v23 + 34) == 0) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            *(uint64_u *)*(uint64_u *)&local_50[8] = *(uint64_u *)(v23 + 24);
                            v5 = 1;
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                            return v5;
                        }
                        v24 = (v19 - 1) & v19;
                        if (v24 == 0) break;
                        v19 = v24;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
            return v5;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 256);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = a1->f0x4078_64;
            v30 = v28;
            for (;;) {
                if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                    pause();
                    v29 = a1->f0x4078_64;
                } else {
                    v31 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b17;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = a1->f0x4078_64;
        do {
            *(uint64_u *)local_50 = v34;
            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4078, 1, local_50) != 0) goto L_b17;
            }
            v35 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (*(uint64_u *)local_50 != (uint64_t)v34);
    L_b17:
        v1 = v25;
    }
}

double sub_1431d5500(struct s_1431d5500_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v11, v13, v14, v17, v19, v20, v22, v24, v26, v28, v30;
    bool v3, v27, v32, v36;
    uint64_t v5, v7, v8, v9, v23, v25;
    void *v10, *v15, *v18, *v21;
    uint128_t v12, v16;
    uint64_t v29, v31, v33, v34, v35;
    uint64_t local_60;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3690_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                return as_f64(v5);
            }
            v6 = v4 - 1;
            v7 = a2 >> 32;
            v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
            v11 = ((v9 >> 47) ^ v9) * 0xeb382d69;
            v10 = (void *)a1->f0x36a0_64;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = ((char *)(v10)) + (uint64_t)v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    for (;;) {
                        v20 = ctz32(v19);
                        v21 = ((char *)(v18)) + (uint64_t)v20 * 24;
                        if (*(uint32_u *)(((char *)(v21)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v21 == (uint32_t)a2) {
                            v22 = (v14 << 4) | v20;
                            if (v22 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return as_f64(v5);
                            }
                            v23 = (uint64_t)v10 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24;
                            if (*(uint16_u *)(v23 + 34) == 0) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return as_f64(v5);
                            }
                            v5 = *(uint64_u *)(v23 + 24);
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                            return as_f64(v5);
                        }
                        v24 = (v19 - 1) & v19;
                        if (v24 == 0) break;
                        v19 = v24;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v5 = 0;
                    break;
                }
                v13 = v14 + 1;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
            return as_f64(v5);
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 256);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = a1->f0x4078_64;
            v30 = v28;
            for (;;) {
                if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                    pause();
                    v29 = a1->f0x4078_64;
                } else {
                    v31 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b17;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = a1->f0x4078_64;
        do {
            local_60 = v34;
            for (; v34 <= 4294967295; v34 = local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4078, 1, &local_60) != 0) goto L_b17;
            }
            v35 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (local_60 != (uint64_t)v34);
    L_b17:
        v1 = v25;
    }
}

void sub_1431d5720(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v15, v17, v18, v20, v21, v22, v24, v25, v26, v28, v30, v32;
    bool v3, v29, v34, v38;
    void *v5, *v13, *v16, *v19;
    uint64_t v7, v8, v23, v27;
    uint128_t v10, v14;
    int64_t v31, v33, v35, v36, v37;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14800e310;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e310, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1480101a0;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v5 = *(ptr_u *)&g_1480101b0;
            } else {
                v6 = v4 - 1;
                v7 = (((uint64_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ v7 ^ 4) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
                v5 = *(ptr_u *)&g_1480101b0;
                v10 = (uint8_t)v9 & 0x7f;
                v11 = v9 >> 7;
                for (;;) {
                    v12 = v11 & v6;
                    v13 = ((char *)(v5)) + (uint64_t)v12 * 400;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v15 != 0), 0)) {
                        v16 = ((char *)(v13)) + 16;
                        v17 = (uint16_t)v15;
                        for (;;) {
                            v18 = ctz32(v17);
                            v19 = ((char *)(v16)) + (uint64_t)v18 * 24;
                            if (*(uint32_u *)(((char *)(v19)) + 4) == 4 && *(uint32_u *)v19 == a1) {
                                v20 = v18 | (v12 << 4);
                                if (v20 == -1) goto break_b34;
                                v21 = v4 << 4;
                                if (v20 == v21) {
                                    v22 = v20;
                                    v23 = v20;
                                    goto L_b36;
                                }
                                v22 = v20;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) {
                                        v23 = v21;
                                        goto L_b36;
                                    }
                                    v24 = v22 + 1;
                                    if (v21 == v24) {
                                        v23 = v21;
                                        goto L_b35;
                                    }
                                    v22 = v24;
                                }
                            }
                            v25 = (v17 - 1) & v17;
                            if (v25 == 0) break;
                            v17 = v25;
                        }
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b34:
            v23 = v4 << 4;
        L_b35:
            v22 = v23;
        L_b36:
            if ((v22 & 0xf) * 24 + (uint64_t)(v22 >> 4) * 400 == (uint64_t)(v4 & 0xfffffff) * 400) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e310))); return;
            }
            if (v22 == (uint32_t)v23) {
                sub_14138fee0(((struct s_1400056a0_0 *)(&g_1480101a0)), v23);
                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e310))); return;
            }
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) {
                    v23 = v22;
                    sub_14138fee0(((struct s_1400056a0_0 *)(&g_1480101a0)), v23);
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14800e310))); return;
                }
                v26 = v22 + 1;
                v22 = v26;
            } while ((uint32_t)v23 != v22);
            sub_14138fee0(((struct s_1400056a0_0 *)(&g_1480101a0)), v23);
            sub_140465670(((struct s_14002cd70_36 *)(&g_14800e310))); return;
        }
        v27 = v1;
        v28 = atomic_cas32((uint64_t)&g_14800e310, v1, v1 + 0x10000);
        v29 = v1 == v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_14800e320 >> 7) & 0xffffff;
        v31 = *(uint64_u *)&g_14800e320;
        v32 = v30;
        while (v32 != 0) {
            if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                pause();
                v31 = *(uint64_u *)&g_14800e320;
            } else {
                v33 = atomic_cas64((uint64_t)&g_14800e320, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v34 = v31 == v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) goto L_b16;
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = *(uint64_u *)&g_14800e320;
        do {
            local_38 = v36;
            for (; v36 <= 4294967295; v36 = local_38) {
                if ((uint8_t)sub_140006180(&g_14800e320, 1, &local_38) != 0) goto L_b16;
            }
            v37 = atomic_cas64((uint64_t)&g_14800e320, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (local_38 != (uint64_t)v36);
    L_b16:
        v1 = v27;
    }
}

void sub_1431d59d0(uint64_t a1, void *a2, uint16_t a3)
{
    uint32_t v1, v2, v4, v5, v8, v11, v12, v15, v17, v18, v20, v23, v24, v28, v30, v32;
    bool v3, v29, v34, v38;
    uint64_t v6, v7, v21, v25, v27;
    void *v9, *v13, *v16, *v19, *v22, *v26;
    uint128_t v10, v14;
    uint64_t v31, v33, v35, v36, v37;
    uint8_t local_60[17];
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14800e310;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e310, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1480101a0;
            local_48 = a1;
            if (v4 != 0) {
                v5 = v4 - 1;
                v6 = (((uint64_t)(uint32_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
                v7 = ((v6 >> 47) ^ v6 ^ 4) * 0x9ddfea08eb382d69;
                v9 = *(ptr_u *)&g_1480101b0;
                v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
                v10 = (uint8_t)v8 & 0x7f;
                v11 = v8 >> 7;
                for (;;) {
                    v12 = v11 & v5;
                    v13 = ((char *)(v9)) + (uint64_t)v12 * 400;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v15 != 0), 0)) {
                        v16 = ((char *)(v13)) + 16;
                        v17 = (uint16_t)v15;
                        for (;;) {
                            v18 = ctz32(v17);
                            v19 = ((char *)(v16)) + (uint64_t)v18 * 24;
                            if (*(uint32_u *)(((char *)(v19)) + 4) == 4 && *(uint32_u *)v19 == (uint32_t)a1) {
                                v20 = (v12 << 4) | v18;
                                if (v20 == -1) goto break_b28;
                                v21 = (uint64_t)v9 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24;
                                *(uint64_u *)(v21 + 24) = *(uint64_u *)a2;
                                *(uint16_u *)(v21 + 34) = a3;
                                v22 = (void *)(v21 + 32);
                                *(uint8_t *)v22 = *(uint8_t *)v22 & 0xfe;
                                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e310))); return;
                            }
                            v23 = (v17 - 1) & v17;
                            if (v23 == 0) break;
                            v17 = v23;
                        }
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b28:
            sub_141564910(((struct s_1400056a0_0 *)(&g_1480101a0)), ((struct s_1400155c0_1 *)(local_60)), ((struct s_140005030_32 *)(&local_48)));
            if (*(uint8_t *)&local_60[16] != 1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e310))); return;
            }
            v24 = *(uint32_u *)&local_60[12];
            v25 = (uint64_t)(v24 >> 4) * 400 + *(uint64_u *)local_60 + (uint64_t)(v24 & 0xf) * 24;
            *(uint64_u *)(v25 + 16) = a1;
            *(uint64_u *)(v25 + 24) = *(uint64_u *)a2;
            *(uint16_u *)(v25 + 34) = a3;
            v26 = (void *)(v25 + 32);
            *(uint8_t *)v26 = *(uint8_t *)v26 & 0xc0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14800e310))); return;
        }
        v27 = v1;
        v28 = atomic_cas32((uint64_t)&g_14800e310, v1, v1 + 0x10000);
        v29 = v1 == v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_14800e320 >> 7) & 0xffffff;
        v31 = *(uint64_u *)&g_14800e320;
        v32 = v30;
        while (v32 != 0) {
            if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                pause();
                v31 = *(uint64_u *)&g_14800e320;
            } else {
                v33 = atomic_cas64((uint64_t)&g_14800e320, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v34 = v31 == v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) goto L_b16;
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = *(uint64_u *)&g_14800e320;
        do {
            *(uint64_u *)local_60 = v36;
            for (; v36 <= 4294967295; v36 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_14800e320, 1, local_60) != 0) goto L_b16;
            }
            v37 = atomic_cas64((uint64_t)&g_14800e320, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (*(uint64_u *)local_60 != (uint64_t)v36);
    L_b16:
        v1 = v27;
    }
}

int32_t sub_1431d5c50(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v9, v12, v13, v16, v18, v19, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v7, v8, v22, v24;
    void *v10, *v14, *v17, *v20;
    uint128_t v11, v15;
    uint64_t v28, v30, v32, v33, v34;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14800e310;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e310, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1480101a0;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
                return v5;
            }
            v6 = v4 - 1;
            v7 = (((uint64_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7 ^ 4) * 0x9ddfea08eb382d69;
            v10 = *(ptr_u *)&g_1480101b0;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    for (;;) {
                        v19 = ctz32(v18);
                        v20 = ((char *)(v17)) + (uint64_t)v19 * 24;
                        if (*(uint32_u *)(((char *)(v20)) + 4) == 4 && *(uint32_u *)v20 == a1) {
                            v21 = (v13 << 4) | v19;
                            if (v21 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
                                return v5;
                            }
                            v22 = (uint64_t)v10 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24;
                            if (*(uint16_u *)(v22 + 34) == 0) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
                                return v5;
                            }
                            *(uint64_u *)a2 = *(uint64_u *)(v22 + 24);
                            v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
                            return v5;
                        }
                        v23 = (v18 - 1) & v18;
                        if (v23 == 0) break;
                        v18 = v23;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
            return v5;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_14800e310, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14800e318 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_14800e318;
            v29 = v27;
            for (;;) {
                if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                    pause();
                    v28 = *(uint64_u *)&g_14800e318;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_14800e318, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_14800e318;
        do {
            local_40 = v33;
            for (; v33 <= 4294967295; v33 = local_40) {
                if ((uint8_t)sub_140006180(&g_14800e318, 1, &local_40) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_14800e318, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_40 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}

double sub_1431d5e70(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v9, v12, v13, v16, v18, v19, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v5, v7, v8, v22, v24;
    void *v10, *v14, *v17, *v20;
    uint128_t v11, v15;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_50;

    v1 = *(uint32_u *)&g_14800e310;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e310, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1480101a0;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
                return as_f64(v5);
            }
            v6 = v4 - 1;
            v7 = (((uint64_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7 ^ 4) * 0x9ddfea08eb382d69;
            v10 = *(ptr_u *)&g_1480101b0;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    for (;;) {
                        v19 = ctz32(v18);
                        v20 = ((char *)(v17)) + (uint64_t)v19 * 24;
                        if (*(uint32_u *)(((char *)(v20)) + 4) == 4 && *(uint32_u *)v20 == a1) {
                            v21 = (v13 << 4) | v19;
                            if (v21 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
                                return as_f64(v5);
                            }
                            v22 = (uint64_t)v10 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24;
                            if (*(uint16_u *)(v22 + 34) == 0) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
                                return as_f64(v5);
                            }
                            v5 = *(uint64_u *)(v22 + 24);
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
                            return as_f64(v5);
                        }
                        v23 = (v18 - 1) & v18;
                        if (v23 == 0) break;
                        v18 = v23;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v5 = 0;
                    break;
                }
                v12 = v13 + 1;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
            return as_f64(v5);
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_14800e310, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14800e318 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_14800e318;
            v29 = v27;
            for (;;) {
                if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                    pause();
                    v28 = *(uint64_u *)&g_14800e318;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_14800e318, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_14800e318;
        do {
            local_50 = v33;
            for (; v33 <= 4294967295; v33 = local_50) {
                if ((uint8_t)sub_140006180(&g_14800e318, 1, &local_50) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_14800e318, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_50 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}

uint64_t sub_1431d6090(struct s_1431d6090_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v11, v13, v14, v17, v19, v20, v22, v24, v26, v28, v30;
    bool v3, v27, v32, v36;
    uint64_t v5, v7, v8, v9, v23, v25;
    void *v10, *v15, *v18, *v21;
    uint128_t v12, v16;
    uint64_t v29, v31, v33, v34, v35;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3690_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                return v5;
            }
            v6 = v4 - 1;
            v7 = a2 >> 32;
            v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
            v11 = ((v9 >> 47) ^ v9) * 0xeb382d69;
            v10 = (void *)a1->f0x36a0_64;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = ((char *)(v10)) + (uint64_t)v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    for (;;) {
                        v20 = ctz32(v19);
                        v21 = ((char *)(v18)) + (uint64_t)v20 * 24;
                        if (*(uint32_u *)(((char *)(v21)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v21 == (uint32_t)a2) {
                            v22 = (v14 << 4) | v20;
                            if (v22 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            v23 = (uint64_t)v10 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24;
                            if (*(uint16_u *)(v23 + 34) == 0) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            v5 = *(uint64_u *)(v23 + 24);
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                            return v5;
                        }
                        v24 = (v19 - 1) & v19;
                        if (v24 == 0) break;
                        v19 = v24;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v5 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                    return v5;
                }
                v13 = v14 + 1;
            }
        } else {
            v25 = v1;
            v26 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 256);
            v27 = v1 == v26;
            if (v1 != v26) {
                v1 = v27 ? v25 : (uint64_t)v26;
                continue;
            }
            v28 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
            if (v28 != 0) {
                v29 = a1->f0x4078_64;
                v30 = v28;
                for (;;) {
                    if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                        pause();
                        v29 = a1->f0x4078_64;
                    } else {
                        v31 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                        v32 = v29 == v31;
                        v33 = v32 ? v29 : v31;
                        if (v29 == v33) goto L_b17;
                        v29 = v33;
                    }
                    if (v30 == 1) break;
                    v30 = v30 - 1;
                }
            }
            v34 = a1->f0x4078_64;
            do {
                local_48 = v34;
                for (; v34 <= 4294967295; v34 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4078, 1, &local_48) != 0) goto L_b17;
                }
                v35 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                v36 = v34 == v35;
                v34 = v36 ? v34 : v35;
            } while (local_48 != (uint64_t)v34);
        L_b17:
            v1 = v25;
        }
    }
}

void sub_1431d62a0(uint64_t a1, void *a2, uint16_t a3)
{
    uint32_t v1, v2, v4, v5, v8, v11, v12, v15, v17, v18, v20, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v6, v7, v21, v24;
    void *v9, *v13, *v16, *v19, *v22;
    uint128_t v10, v14;
    uint64_t v28, v30, v32, v33, v34;
    uint16_t local_62;
    uint64_t local_60;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14800e310;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e310, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1480101a0;
            local_48 = a1;
            local_62 = a3;
            if (v4 == 0) {
                sub_145ed5f60(((struct s_1400155c0_1 *)(&local_60)), ((struct s_140094bc0_1 *)(&local_48)), a2, &local_62);
                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e310))); return;
            }
            v5 = v4 - 1;
            v6 = (((uint64_t)(uint32_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v7 = ((v6 >> 47) ^ v6 ^ 4) * 0x9ddfea08eb382d69;
            v9 = *(ptr_u *)&g_1480101b0;
            v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v5;
                v13 = ((char *)(v9)) + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    for (;;) {
                        v18 = ctz32(v17);
                        v19 = ((char *)(v16)) + (uint64_t)v18 * 24;
                        if (*(uint32_u *)(((char *)(v19)) + 4) == 4 && *(uint32_u *)v19 == (uint32_t)a1) {
                            v20 = (v12 << 4) | v18;
                            if (v20 == -1) {
                                sub_145ed5f60(((struct s_1400155c0_1 *)(&local_60)), ((struct s_140094bc0_1 *)(&local_48)), a2, &local_62);
                                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e310))); return;
                            }
                            v21 = (uint64_t)v9 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24;
                            *(uint64_u *)(v21 + 24) = *(uint64_u *)a2;
                            *(uint16_u *)(v21 + 34) = a3;
                            v22 = (void *)(v21 + 32);
                            *(uint8_t *)v22 = *(uint8_t *)v22 & 0xfe;
                            sub_140465670(((struct s_14002cd70_36 *)(&g_14800e310))); return;
                        }
                        v23 = (v17 - 1) & v17;
                        if (v23 == 0) break;
                        v17 = v23;
                    }
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_145ed5f60(((struct s_1400155c0_1 *)(&local_60)), ((struct s_140094bc0_1 *)(&local_48)), a2, &local_62);
            sub_140465670(((struct s_14002cd70_36 *)(&g_14800e310))); return;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_14800e310, v1, v1 + 0x10000);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14800e320 >> 7) & 0xffffff;
        v28 = *(uint64_u *)&g_14800e320;
        v29 = v27;
        while (v29 != 0) {
            if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                pause();
                v28 = *(uint64_u *)&g_14800e320;
            } else {
                v30 = atomic_cas64((uint64_t)&g_14800e320, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                v31 = v28 == v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) goto L_b16;
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = *(uint64_u *)&g_14800e320;
        do {
            local_60 = v33;
            for (; v33 <= 4294967295; v33 = local_60) {
                if ((uint8_t)sub_140006180(&g_14800e320, 1, &local_60) != 0) goto L_b16;
            }
            v34 = atomic_cas64((uint64_t)&g_14800e320, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_60 != (uint64_t)v33);
    L_b16:
        v1 = v24;
    }
}

uint64_t sub_1431d64e0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v9, v12, v13, v16, v18, v19, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v5, v7, v8, v22, v24;
    void *v10, *v14, *v17, *v20;
    uint128_t v11, v15;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14800e310;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e310, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1480101a0;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
                return v5;
            }
            v6 = v4 - 1;
            v7 = (((uint64_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7 ^ 4) * 0x9ddfea08eb382d69;
            v10 = *(ptr_u *)&g_1480101b0;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    for (;;) {
                        v19 = ctz32(v18);
                        v20 = ((char *)(v17)) + (uint64_t)v19 * 24;
                        if (*(uint32_u *)(((char *)(v20)) + 4) == 4 && *(uint32_u *)v20 == a1) {
                            v21 = (v13 << 4) | v19;
                            if (v21 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
                                return v5;
                            }
                            v22 = (uint64_t)v10 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24;
                            if (*(uint16_u *)(v22 + 34) == 0) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
                                return v5;
                            }
                            v5 = *(uint64_u *)(v22 + 24);
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
                            return v5;
                        }
                        v23 = (v18 - 1) & v18;
                        if (v23 == 0) break;
                        v18 = v23;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v5 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_14800e310)));
                    return v5;
                }
                v12 = v13 + 1;
            }
        } else {
            v24 = v1;
            v25 = atomic_cas32((uint64_t)&g_14800e310, v1, v1 + 256);
            v26 = v1 == v25;
            if (v1 != v25) {
                v1 = v26 ? v24 : (uint64_t)v25;
                continue;
            }
            v27 = ((uint32_t)*(uint64_u *)&g_14800e318 >> 7) & 0xffffff;
            if (v27 != 0) {
                v28 = *(uint64_u *)&g_14800e318;
                v29 = v27;
                for (;;) {
                    if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                        pause();
                        v28 = *(uint64_u *)&g_14800e318;
                    } else {
                        v30 = atomic_cas64((uint64_t)&g_14800e318, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                        v31 = v28 == v30;
                        v32 = v31 ? v28 : v30;
                        if (v28 == v32) goto L_b17;
                        v28 = v32;
                    }
                    if (v29 == 1) break;
                    v29 = v29 - 1;
                }
            }
            v33 = *(uint64_u *)&g_14800e318;
            do {
                local_38 = v33;
                for (; v33 <= 4294967295; v33 = local_38) {
                    if ((uint8_t)sub_140006180(&g_14800e318, 1, &local_38) != 0) goto L_b17;
                }
                v34 = atomic_cas64((uint64_t)&g_14800e318, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                v35 = v33 == v34;
                v33 = v35 ? v33 : v34;
            } while (local_38 != (uint64_t)v33);
        L_b17:
            v1 = v24;
        }
    }
}

void sub_1431d6700(struct s_1431d6700_0 *a1, uint64_t a2, uint64_t a3, uint16_t a4)
{
    uint32_t v1, v3, v5, v7, v10, v13, v14, v17, v19, v20, v22, v32, v35, v39, v41, v46, v47, v49, v50,
        v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v67, v69, v70, v72, v73, v76, v77, v78, v79,
        v80, v81, v82, v87, v89, v91, v95, v97, v99;
    uint64_t v2, v6, v8, v9, v24, v25, v29, v36, v37, v44, v64, v65, v66, v83, v84, v85, v86, v88, v92,
        v93;
    bool v4, v96, v101, v105;
    void *v11, *v15, *v18, *v21, *v26, *v28, *v30, *v34, *v38, *v42, *v45, *v48, *v54, *v68, *v74, *v90,
        *v94;
    uint128_t v12, v16, v51, v55, v71, v75;
    uint16_t v23, v27, v43;
    uint8_t v31, v33, v40;
    uint64_t v98, v100, v102, v103, v104;
    uint8_t local_70[8];
    uint8_t local_68[32];
    uint64_t local_48;

    *(uint16_u *)local_70 = a4;
    *(uint64_u *)&local_68[24] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
    continue_b1:
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            local_48 = a2;
            v5 = a1->f0x3690_32;
            v6 = a2 >> 32;
            if (v5 != 0) {
                v7 = v5 - 1;
                v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ (v6 ^ v8)) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ v9) * 0xeb382d69;
                v11 = (void *)a1->f0x36a0_64;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v7;
                    v15 = ((char *)(v11)) + (uint64_t)v14 * 400;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        for (;;) {
                            v20 = ctz32(v19);
                            v21 = ((char *)(v18)) + (uint64_t)v20 * 24;
                            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v21)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v21 == (uint32_t)a2), 1)) {
                                v22 = (v14 << 4) | v20;
                                if (v22 == -1) goto break_b36;
                                v23 = *(uint16_u *)local_70;
                                v24 = *(uint64_u *)*(uint64_u *)&local_68[24];
                                v25 = (uint64_t)v11 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24;
                                v26 = (void *)(v25 + 34);
                                v27 = *(uint16_u *)v26;
                                v28 = (void *)(v25 + 24);
                                v29 = *(uint64_u *)v28;
                                *(uint64_u *)v28 = v24;
                                *(uint16_u *)v26 = v23;
                                v30 = (void *)(v25 + 32);
                                v31 = *(uint8_t *)v30;
                                *(uint8_t *)v30 = v31 & 0xfe;
                                if ((v31 & 6) == 0) {
                                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                                }
                                v32 = a1->f0x4_32;
                                v33 = v27 != 0 ? (uint32_t)(uint8_t)(((v29 != v24) << 3) | 4) : 6;
                                if (v32 == 0) {
                                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                                }
                                v34 = (void *)a1->f0x8_64;
                                v35 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
                                v36 = ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4);
                                v37 = 0;
                                do {
                                    v38 = ((char *)(v34)) + v37;
                                    if (*(uint32_u *)v38 == (uint32_t)a2 && (v35 & *(uint8_t *)(((char *)(v38)) + 5)) != 0 && ((*(uint8_t *)(((char *)(v38)) + 4) >> 3) & v33) != 0) {
                                        sub_140437e10(((struct s_140437e10_0 *)(a1)), a2, 0);
                                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                                    }
                                    v37 = v37 + 24;
                                } while (v36 != v37);
                                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                            }
                            v39 = (v19 - 1) & v19;
                            if (v39 == 0) break;
                            v19 = v39;
                        }
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        break_b36:
            sub_141564910(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 0x3690)), ((struct s_1400155c0_1 *)(local_68)), ((struct s_140005030_32 *)(&local_48)));
            v40 = *(uint8_t *)&local_68[16];
            if (v40 == 1) {
                v41 = *(uint32_u *)&local_68[12];
                v42 = *(ptr_u *)&local_68[24];
                v43 = *(uint16_u *)local_70;
                v44 = (uint64_t)(v41 >> 4) * 400 + *(uint64_u *)local_68 + (uint64_t)(v41 & 0xf) * 24;
                *(uint64_u *)(v44 + 16) = a2;
                *(uint64_u *)(v44 + 24) = *(uint64_u *)v42;
                *(uint16_u *)(v44 + 34) = v43;
                v45 = (void *)(v44 + 32);
                *(uint8_t *)v45 = *(uint8_t *)v45 & 0xc0;
            }
            v46 = a1->f0x880_32;
            if (v46 == 0) {
                v47 = 0;
            } else {
                v48 = (void *)a1->f0x890_64;
                v49 = v46 - 1;
                v50 = v46 << 4;
                v51 = (uint8_t)a2 & 0x7f;
                v52 = (uint32_t)a2 >> 7;
                for (;;) {
                    v53 = v52 & v49;
                    v54 = ((char *)(v48)) + (uint64_t)v53 * 144;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v56 != 0), 0)) {
                        v57 = (uint16_t)v56;
                        do {
                            v58 = ctz32(v57);
                            if (*(uint32_u *)(((char *)(v54)) + ((uint64_t)v58 << 3) + 16) != (uint32_t)a2) goto continue_1431d6a6c;
                            v59 = v58 | (v53 << 4);
                            if (((v59 == v50) | (v59 == -1)) != 0) {
                                v47 = v50;
                                goto break_b52;
                            }
                            v60 = v59;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v48)) + (uint64_t)(v60 >> 4) * 144 + (v60 & 0xf)))) {
                                    v47 = v60;
                                    goto break_b52;
                                }
                                v61 = v60 + 1;
                                v60 = v61;
                            } while (v50 != v60);
                            v47 = v50;
                            goto break_b52;
                        continue_1431d6a6c:
                            v62 = (v57 - 1) & v57;
                            v57 = v62;
                        } while (v57 != 0);
                    }
                    if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) {
                        v47 = v50;
                        break;
                    }
                    v52 = v53 + 1;
                }
            }
        break_b52:
            v63 = *(uint32_u *)&g_149aa4190;
            v64 = v47 & 0xf;
            v65 = (uint64_t)(v46 & 0xfffffff) * 144;
            v66 = (uint64_t)(v47 >> 4) * 144;
            if (v63 == 0) {
                v67 = 0;
            } else {
                v68 = *(ptr_u *)&g_149aa41a0;
                *(uint64_u *)local_70 = v6;
                v69 = v63 - 1;
                v70 = v63 << 4;
                v71 = (uint8_t)a2 & 0x7f;
                v72 = (uint32_t)a2 >> 7;
                for (;;) {
                    v73 = v72 & v69;
                    v74 = ((char *)(v68)) + (uint64_t)v73 * 144;
                    v75 = *(uint128_t *)v74;
                    v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v76 != 0) {
                        v77 = (uint16_t)v76;
                        do {
                            v78 = ctz32(v77);
                            if (*(uint32_u *)(((char *)(v74)) + ((uint64_t)v78 << 3) + 16) != (uint32_t)a2) goto continue_1431d6b58;
                            v79 = v78 | (v73 << 4);
                            if (__builtin_expect(!!(((v79 == v70) | (v79 == -1)) != 0), 1)) {
                                v67 = v70;
                                v6 = *(uint64_u *)local_70;
                                goto L_b62;
                            }
                            v6 = *(uint64_u *)local_70;
                            v80 = v79;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v68)) + (uint64_t)(v80 >> 4) * 144 + (v80 & 0xf)))) {
                                    v67 = v80;
                                    goto L_b62;
                                }
                                v81 = v80 + 1;
                                v80 = v81;
                            } while (v70 != v80);
                            v67 = v70;
                            goto L_b62;
                        continue_1431d6b58:
                            v82 = (v77 - 1) & v77;
                            v77 = v82;
                        } while (v77 != 0);
                    }
                    if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) break;
                    v72 = v73 + 1;
                }
                v67 = v70;
                v6 = *(uint64_u *)local_70;
            }
        L_b62:
            v83 = v66 + (v64 << 3) + 16;
            v84 = v65 + 16;
            v85 = (uint64_t)(v63 & 0xfffffff) * 144 + 16;
            v86 = (uint64_t)(v67 >> 4) * 144 + ((uint64_t)(v67 & 0xf) << 3) + 16;
            if (v40 != 0) {
                v87 = *(uint32_u *)&local_68[12];
                v88 = (uint64_t)(v87 >> 4) * 400 + *(uint64_u *)local_68 + (uint64_t)(v87 & 0xf) * 24 + 32;
                *(uint8_t *)v88 = ((v86 != v85) << 2) | ((*(uint8_t *)v88 & 0xf9) | ((v83 != v84) << 1));
            }
            if (__builtin_expect(!!(v83 == v84 && v86 == v85), 1)) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v89 = a1->f0x4_32;
            if (v89 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v91 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
            v90 = (void *)a1->f0x8_64;
            v92 = ((uint64_t)v89 << 3) + ((uint64_t)v89 << 4);
            v93 = 0;
            do {
                v94 = ((char *)(v90)) + v93;
                if (*(uint32_u *)v94 != (uint32_t)a2) goto continue_b70;
                if ((v91 & *(uint8_t *)(((char *)(v94)) + 5)) != 0 && (*(uint8_t *)(((char *)(v94)) + 4) & 0x30) != 0) {
                    sub_140437e10(((struct s_140437e10_0 *)(a1)), a2, 0);
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                }
            continue_b70:
                v93 = v93 + 24;
            } while (v92 != v93);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
        }
        v95 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v96 = v1 == v95;
        if (v1 != v95) {
            v1 = v96 ? v2 : (uint64_t)v95;
            continue;
        }
        v97 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v98 = a1->f0x4080_64;
        v99 = v97;
        while (v99 != 0) {
            if (__builtin_expect(!!(v98 < 4294967296), 0)) {
                pause();
                v98 = a1->f0x4080_64;
            } else {
                v100 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                v101 = v98 == v100;
                v102 = v101 ? v98 : v100;
                if (v98 == v102) {
                    v1 = v2;
                    goto continue_b1;
                }
                v98 = v102;
            }
            v99 = v99 - 1;
        }
        v103 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_68 = v103;
            for (; v103 <= 4294967295; v103 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4080, 1, local_68) != 0) {
                    v1 = v2;
                    goto continue_b1;
                }
            }
            v104 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
            v105 = v103 == v104;
            v103 = v105 ? v103 : v104;
        } while (*(uint64_u *)local_68 != (uint64_t)v103);
        v1 = v2;
    }
}

void sub_1431d6cd0(uint64_t a1, void *a2, uint16_t a3)
{
    uint32_t v1, v2, v4, v5, v8, v11, v12, v15, v17, v18, v20, v23, v24, v28, v30, v32;
    bool v3, v29, v34, v38;
    uint64_t v6, v7, v21, v25, v27;
    void *v9, *v13, *v16, *v19, *v22, *v26;
    uint128_t v10, v14;
    uint64_t v31, v33, v35, v36, v37;
    uint8_t local_60[17];
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14800e310;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e310, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1480101a0;
            local_48 = a1;
            if (v4 != 0) {
                v5 = v4 - 1;
                v6 = (((uint64_t)(uint32_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
                v7 = ((v6 >> 47) ^ v6 ^ 4) * 0x9ddfea08eb382d69;
                v9 = *(ptr_u *)&g_1480101b0;
                v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
                v10 = (uint8_t)v8 & 0x7f;
                v11 = v8 >> 7;
                for (;;) {
                    v12 = v11 & v5;
                    v13 = ((char *)(v9)) + (uint64_t)v12 * 400;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v15 != 0), 0)) {
                        v16 = ((char *)(v13)) + 16;
                        v17 = (uint16_t)v15;
                        for (;;) {
                            v18 = ctz32(v17);
                            v19 = ((char *)(v16)) + (uint64_t)v18 * 24;
                            if (*(uint32_u *)(((char *)(v19)) + 4) == 4 && *(uint32_u *)v19 == (uint32_t)a1) {
                                v20 = (v12 << 4) | v18;
                                if (v20 == -1) goto break_b28;
                                v21 = (uint64_t)v9 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24;
                                *(uint64_u *)(v21 + 24) = *(uint64_u *)a2;
                                *(uint16_u *)(v21 + 34) = a3;
                                v22 = (void *)(v21 + 32);
                                *(uint8_t *)v22 = *(uint8_t *)v22 & 0xfe;
                                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e310))); return;
                            }
                            v23 = (v17 - 1) & v17;
                            if (v23 == 0) break;
                            v17 = v23;
                        }
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b28:
            sub_141564910(((struct s_1400056a0_0 *)(&g_1480101a0)), ((struct s_1400155c0_1 *)(local_60)), ((struct s_140005030_32 *)(&local_48)));
            if (*(uint8_t *)&local_60[16] != 1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e310))); return;
            }
            v24 = *(uint32_u *)&local_60[12];
            v25 = (uint64_t)(v24 >> 4) * 400 + *(uint64_u *)local_60 + (uint64_t)(v24 & 0xf) * 24;
            *(uint64_u *)(v25 + 16) = a1;
            *(uint64_u *)(v25 + 24) = *(uint64_u *)a2;
            *(uint16_u *)(v25 + 34) = a3;
            v26 = (void *)(v25 + 32);
            *(uint8_t *)v26 = *(uint8_t *)v26 & 0xc0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14800e310))); return;
        }
        v27 = v1;
        v28 = atomic_cas32((uint64_t)&g_14800e310, v1, v1 + 0x10000);
        v29 = v1 == v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_14800e320 >> 7) & 0xffffff;
        v31 = *(uint64_u *)&g_14800e320;
        v32 = v30;
        while (v32 != 0) {
            if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                pause();
                v31 = *(uint64_u *)&g_14800e320;
            } else {
                v33 = atomic_cas64((uint64_t)&g_14800e320, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v34 = v31 == v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) goto L_b16;
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = *(uint64_u *)&g_14800e320;
        do {
            *(uint64_u *)local_60 = v36;
            for (; v36 <= 4294967295; v36 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_14800e320, 1, local_60) != 0) goto L_b16;
            }
            v37 = atomic_cas64((uint64_t)&g_14800e320, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (*(uint64_u *)local_60 != (uint64_t)v36);
    L_b16:
        v1 = v27;
    }
}

int32_t sub_1431d6f50(struct s_1431d6f50_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v9, v12, v13, v16, v18, v19, v21, v22, v24, v26, v28;
    bool v3, v25, v30, v34;
    uint64_t v7, v8, v23;
    void *v10, *v14, *v17, *v20;
    uint128_t v11, v15;
    uint64_t v27, v29, v31, v32, v33;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3690_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                return v5;
            }
            v6 = v4 - 1;
            v7 = (uint64_t)(uint32_t)a2 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
            v8 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v10 = (void *)a1->f0x36a0_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    for (;;) {
                        v19 = ctz32(v18);
                        v20 = ((char *)(v17)) + (uint64_t)v19 * 24;
                        if (*(uint32_u *)(((char *)(v20)) + 4) == 0 && *(uint32_u *)v20 == (uint32_t)a2) {
                            v21 = (v13 << 4) | v19;
                            if (v21 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            if (*(uint16_u *)(((char *)(v10)) + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24 + 34) != 0) {
                                v5 = (a2 & 0xffffffffffffff00) | 1;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            v5 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                            return v5;
                        }
                        v22 = (v18 - 1) & v18;
                        if (v22 == 0) break;
                        v18 = v22;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
            return v5;
        }
        v23 = v1;
        v24 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 256);
        v25 = v1 == v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = a1->f0x4078_64;
            v28 = v26;
            for (;;) {
                if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                    pause();
                    v27 = a1->f0x4078_64;
                } else {
                    v29 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                    v30 = v27 == v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b17;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = a1->f0x4078_64;
        do {
            local_48 = v32;
            for (; v32 <= 4294967295; v32 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4078, 1, &local_48) != 0) goto L_b17;
            }
            v33 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (local_48 != (uint64_t)v32);
    L_b17:
        v1 = v23;
    }
}

void sub_1431d7140(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v15, v17, v18, v20, v21, v22, v24, v25, v26, v28, v30, v32;
    bool v3, v29, v34, v38;
    void *v5, *v13, *v16, *v19;
    uint64_t v7, v8, v23, v27;
    uint128_t v10, v14;
    int64_t v31, v33, v35, v36, v37;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14800e328;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e328, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148010350;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v5 = *(ptr_u *)&g_148010360;
            } else {
                v6 = v4 - 1;
                v7 = (((uint64_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ v7 ^ 4) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
                v5 = *(ptr_u *)&g_148010360;
                v10 = (uint8_t)v9 & 0x7f;
                v11 = v9 >> 7;
                for (;;) {
                    v12 = v11 & v6;
                    v13 = ((char *)(v5)) + (uint64_t)v12 * 784;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = ((char *)(v13)) + 16;
                        v17 = (uint16_t)v15;
                        do {
                            v18 = ctz32(v17);
                            v19 = ((char *)(v16)) + v18 * 48;
                            if (*(uint32_u *)(((char *)(v19)) + 4) != 4 || *(uint32_u *)v19 != a1) goto continue_1431d72f1;
                            v20 = v18 | (v12 << 4);
                            if (v20 == -1) goto break_b33;
                            v21 = v4 << 4;
                            if (v20 == v21) {
                                v22 = v20;
                                v23 = v20;
                                goto L_b35;
                            }
                            v22 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v22 >> 4) * 784 + (v22 & 0xf)))) {
                                    v23 = v21;
                                    goto L_b35;
                                }
                                v24 = v22 + 1;
                                if (v21 == v24) {
                                    v23 = v21;
                                    goto L_b34;
                                }
                                v22 = v24;
                            }
                        continue_1431d72f1:
                            v25 = (v17 - 1) & v17;
                            v17 = v25;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b33:
            v23 = v4 << 4;
        L_b34:
            v22 = v23;
        L_b35:
            if ((v22 & 0xf) * 48 + (uint64_t)(v22 >> 4) * 784 == (uint64_t)(v4 & 0xfffffff) * 784) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e328))); return;
            }
            if (v22 == (uint32_t)v23) {
                sub_14138f290(((struct s_1410be730_0 *)(&g_148010350)), v23);
                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e328))); return;
            }
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v22 >> 4) * 784 + (v22 & 0xf)))) {
                    v23 = v22;
                    sub_14138f290(((struct s_1410be730_0 *)(&g_148010350)), v23);
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14800e328))); return;
                }
                v26 = v22 + 1;
                v22 = v26;
            } while ((uint32_t)v23 != v22);
            sub_14138f290(((struct s_1410be730_0 *)(&g_148010350)), v23);
            sub_140465670(((struct s_14002cd70_36 *)(&g_14800e328))); return;
        }
        v27 = v1;
        v28 = atomic_cas32((uint64_t)&g_14800e328, v1, v1 + 0x10000);
        v29 = v1 == v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_14800e338 >> 7) & 0xffffff;
        v31 = *(uint64_u *)&g_14800e338;
        v32 = v30;
        while (v32 != 0) {
            if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                pause();
                v31 = *(uint64_u *)&g_14800e338;
            } else {
                v33 = atomic_cas64((uint64_t)&g_14800e338, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v34 = v31 == v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) goto L_b16;
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = *(uint64_u *)&g_14800e338;
        do {
            local_38 = v36;
            for (; v36 <= 4294967295; v36 = local_38) {
                if ((uint8_t)sub_140006180(&g_14800e338, 1, &local_38) != 0) goto L_b16;
            }
            v37 = atomic_cas64((uint64_t)&g_14800e338, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (local_38 != (uint64_t)v36);
    L_b16:
        v1 = v27;
    }
}

void sub_1431d73f0(uint64_t a1, void *a2, uint16_t a3)
{
    uint32_t v1, v2, v4, v5, v8, v11, v12, v15, v17, v18, v20, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v6, v7, v21, v24;
    void *v9, *v13, *v16, *v19, *v22;
    uint128_t v10, v14;
    uint64_t v28, v30, v32, v33, v34;
    uint16_t local_62;
    uint64_t local_60;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14800e328;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e328, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148010350;
            local_48 = a1;
            local_62 = a3;
            if (v4 == 0) {
                sub_145a8f7a0(((struct s_1400155c0_1 *)(&local_60)), ((struct s_140094bc0_1 *)(&local_48)), a2, &local_62);
                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e328))); return;
            }
            v5 = v4 - 1;
            v6 = (((uint64_t)(uint32_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v7 = ((v6 >> 47) ^ v6 ^ 4) * 0x9ddfea08eb382d69;
            v9 = *(ptr_u *)&g_148010360;
            v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v5;
                v13 = ((char *)(v9)) + (uint64_t)v12 * 784;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        v19 = ((char *)(v16)) + v18 * 48;
                        if (*(uint32_u *)(((char *)(v19)) + 4) != 4 || *(uint32_u *)v19 != (uint32_t)a1) goto continue_1431d75b2;
                        v20 = (v12 << 4) | v18;
                        if (v20 == -1) {
                            sub_145a8f7a0(((struct s_1400155c0_1 *)(&local_60)), ((struct s_140094bc0_1 *)(&local_48)), a2, &local_62);
                            sub_140465670(((struct s_14002cd70_36 *)(&g_14800e328))); return;
                        }
                        v21 = (v18 & 0xf) * 48 + ((uint64_t)v9 + (uint64_t)(v20 >> 4) * 784);
                        *(uint128_t *)(v21 + 32) = *(uint128_t *)a2;
                        *(uint16_u *)(v21 + 50) = a3;
                        v22 = (void *)(v21 + 48);
                        *(uint8_t *)v22 = *(uint8_t *)v22 & 0xfe;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14800e328))); return;
                    continue_1431d75b2:
                        v23 = (v17 - 1) & v17;
                        v17 = v23;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_145a8f7a0(((struct s_1400155c0_1 *)(&local_60)), ((struct s_140094bc0_1 *)(&local_48)), a2, &local_62);
            sub_140465670(((struct s_14002cd70_36 *)(&g_14800e328))); return;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_14800e328, v1, v1 + 0x10000);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14800e338 >> 7) & 0xffffff;
        v28 = *(uint64_u *)&g_14800e338;
        v29 = v27;
        while (v29 != 0) {
            if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                pause();
                v28 = *(uint64_u *)&g_14800e338;
            } else {
                v30 = atomic_cas64((uint64_t)&g_14800e338, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                v31 = v28 == v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) goto L_b16;
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = *(uint64_u *)&g_14800e338;
        do {
            local_60 = v33;
            for (; v33 <= 4294967295; v33 = local_60) {
                if ((uint8_t)sub_140006180(&g_14800e338, 1, &local_60) != 0) goto L_b16;
            }
            v34 = atomic_cas64((uint64_t)&g_14800e338, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_60 != (uint64_t)v33);
    L_b16:
        v1 = v24;
    }
}

int32_t sub_1431d7640(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v9, v12, v13, v16, v18, v19, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v7, v8, v22, v24;
    void *v10, *v14, *v17, *v20;
    uint128_t v11, v15;
    uint64_t v28, v30, v32, v33, v34;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14800e328;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e328, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148010350;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328)));
                return v5;
            }
            v6 = v4 - 1;
            v7 = (((uint64_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7 ^ 4) * 0x9ddfea08eb382d69;
            v10 = *(ptr_u *)&g_148010360;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 784;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        v20 = ((char *)(v17)) + v19 * 48;
                        if (*(uint32_u *)(((char *)(v20)) + 4) != 4 || *(uint32_u *)v20 != a1) goto continue_1431d77ee;
                        v21 = (v13 << 4) | v19;
                        if (v21 == -1) {
                            v5 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328)));
                            return v5;
                        }
                        v22 = (v19 & 0xf) * 48 + ((uint64_t)v10 + (uint64_t)(v21 >> 4) * 784);
                        if (*(uint16_u *)(v22 + 50) == 0) {
                            v5 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328)));
                            return v5;
                        }
                        *(uint128_t *)a2 = *(uint128_t *)(v22 + 32);
                        v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                        sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328)));
                        return v5;
                    continue_1431d77ee:
                        v23 = (v18 - 1) & v18;
                        v18 = v23;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328)));
            return v5;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_14800e328, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14800e330 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_14800e330;
            v29 = v27;
            for (;;) {
                if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                    pause();
                    v28 = *(uint64_u *)&g_14800e330;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_14800e330, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_14800e330;
        do {
            local_40 = v33;
            for (; v33 <= 4294967295; v33 = local_40) {
                if ((uint8_t)sub_140006180(&g_14800e330, 1, &local_40) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_14800e330, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_40 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}

void sub_1431d7870(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v8, v11, v12, v15, v17, v18, v20, v22, v24, v26, v28;
    bool v3, v25, v30, v34;
    uint64_t v6, v7, v21, v23;
    void *v9, *v13, *v16, *v19;
    uint128_t v10, v14;
    uint64_t v27, v29, v31, v32, v33;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14800e328;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e328, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148010350;
            if (v4 == 0) {
                *(uint128_t *)a1 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328))); return;
            }
            v5 = v4 - 1;
            v6 = (((uint64_t)a2 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v7 = ((v6 >> 47) ^ v6 ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
            v9 = *(ptr_u *)&g_148010360;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v5;
                v13 = ((char *)(v9)) + (uint64_t)v12 * 784;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        v19 = ((char *)(v16)) + v18 * 48;
                        if (*(uint32_u *)(((char *)(v19)) + 4) != 4 || *(uint32_u *)v19 != a2) goto continue_1431d7a1e;
                        v20 = (v12 << 4) | v18;
                        if (__builtin_expect(!!(v20 == -1), 1)) {
                            *(uint128_t *)a1 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328))); return;
                        }
                        v21 = (v18 & 0xf) * 48 + ((uint64_t)v9 + (uint64_t)(v20 >> 4) * 784);
                        if (*(uint16_u *)(v21 + 50) == 0) {
                            *(uint128_t *)a1 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328))); return;
                        }
                        *(uint128_t *)a1 = *(uint128_t *)(v21 + 32);
                        sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328))); return;
                    continue_1431d7a1e:
                        v22 = (v17 - 1) & v17;
                        v17 = v22;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            *(uint128_t *)a1 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328))); return;
        }
        v23 = v1;
        v24 = atomic_cas32((uint64_t)&g_14800e328, v1, v1 + 256);
        v25 = v1 == v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)*(uint64_u *)&g_14800e330 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = *(uint64_u *)&g_14800e330;
            v28 = v26;
            for (;;) {
                if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                    pause();
                    v27 = *(uint64_u *)&g_14800e330;
                } else {
                    v29 = atomic_cas64((uint64_t)&g_14800e330, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                    v30 = v27 == v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b17;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = *(uint64_u *)&g_14800e330;
        do {
            local_40 = v32;
            for (; v32 <= 4294967295; v32 = local_40) {
                if ((uint8_t)sub_140006180(&g_14800e330, 1, &local_40) != 0) goto L_b17;
            }
            v33 = atomic_cas64((uint64_t)&g_14800e330, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (local_40 != (uint64_t)v32);
    L_b17:
        v1 = v23;
    }
}

void sub_1431d7aa0(struct s_1431d7aa0_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1, v2, v4, v5, v9, v12, v13, v16, v18, v19, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v6, v7, v8, v22, v24;
    void *v10, *v14, *v17, *v20;
    uint128_t v11, v15;
    uint64_t v28, v30, v32, v33, v34;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a2;
    v1 = a1->f0x4070_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3840_32;
            if (v4 == 0) {
                *(uint128_t *)*(uint64_u *)&local_50[8] = u128(0x3f80000000000000, 0x0);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v5 = v4 - 1;
            v6 = a3 >> 32;
            v7 = (((uint64_t)(uint32_t)a3 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
            v10 = (void *)a1->f0x3850_64;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v5;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 784;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        v20 = ((char *)(v17)) + v19 * 48;
                        if (*(uint32_u *)(((char *)(v20)) + 4) != (uint32_t)(a3 >> 32) || *(uint32_u *)v20 != (uint32_t)a3) goto continue_1431d7c42;
                        v21 = (v13 << 4) | v19;
                        if (v21 == -1) {
                            *(uint128_t *)*(uint64_u *)&local_50[8] = u128(0x3f80000000000000, 0x0);
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                        }
                        v22 = (v19 & 0xf) * 48 + ((uint64_t)v10 + (uint64_t)(v21 >> 4) * 784);
                        if (*(uint16_u *)(v22 + 50) == 0) {
                            *(uint128_t *)*(uint64_u *)&local_50[8] = u128(0x3f80000000000000, 0x0);
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                        }
                        *(uint128_t *)*(uint64_u *)&local_50[8] = *(uint128_t *)(v22 + 32);
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                    continue_1431d7c42:
                        v23 = (v18 - 1) & v18;
                        v18 = v23;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            *(uint128_t *)*(uint64_u *)&local_50[8] = u128(0x3f80000000000000, 0x0);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = a1->f0x4078_64;
            v29 = v27;
            for (;;) {
                if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                    pause();
                    v28 = a1->f0x4078_64;
                } else {
                    v30 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = a1->f0x4078_64;
        do {
            *(uint64_u *)local_50 = v33;
            for (; v33 <= 4294967295; v33 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4078, 1, local_50) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (*(uint64_u *)local_50 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}

void sub_1431d7cd0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v8, v11, v12, v15, v17, v18, v20, v22, v24, v26, v28;
    bool v3, v25, v30, v34;
    uint64_t v6, v7, v21, v23;
    void *v9, *v13, *v16, *v19;
    uint128_t v10, v14;
    uint64_t v27, v29, v31, v32, v33;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14800e328;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e328, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148010350;
            if (v4 == 0) {
                *(uint64_u *)a1 = 0;
                *(uint64_u *)(((char *)(a1)) + 8) = 0x3f80000000000000;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328))); return;
            }
            v5 = v4 - 1;
            v6 = (((uint64_t)a2 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v7 = ((v6 >> 47) ^ v6 ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
            v9 = *(ptr_u *)&g_148010360;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v5;
                v13 = ((char *)(v9)) + (uint64_t)v12 * 784;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        v19 = ((char *)(v16)) + v18 * 48;
                        if (*(uint32_u *)(((char *)(v19)) + 4) != 4 || *(uint32_u *)v19 != a2) goto continue_1431d7e7e;
                        v20 = (v12 << 4) | v18;
                        if (v20 == -1) {
                            *(uint64_u *)a1 = 0;
                            *(uint64_u *)(((char *)(a1)) + 8) = 0x3f80000000000000;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328))); return;
                        }
                        v21 = (v18 & 0xf) * 48 + ((uint64_t)v9 + (uint64_t)(v20 >> 4) * 784);
                        if (*(uint16_u *)(v21 + 50) == 0) {
                            *(uint64_u *)a1 = 0;
                            *(uint64_u *)(((char *)(a1)) + 8) = 0x3f80000000000000;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328))); return;
                        }
                        *(uint128_t *)a1 = *(uint128_t *)(v21 + 32);
                        sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328))); return;
                    continue_1431d7e7e:
                        v22 = (v17 - 1) & v17;
                        v17 = v22;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            *(uint64_u *)a1 = 0;
            *(uint64_u *)(((char *)(a1)) + 8) = 0x3f80000000000000;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e328))); return;
        }
        v23 = v1;
        v24 = atomic_cas32((uint64_t)&g_14800e328, v1, v1 + 256);
        v25 = v1 == v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)*(uint64_u *)&g_14800e330 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = *(uint64_u *)&g_14800e330;
            v28 = v26;
            for (;;) {
                if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                    pause();
                    v27 = *(uint64_u *)&g_14800e330;
                } else {
                    v29 = atomic_cas64((uint64_t)&g_14800e330, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                    v30 = v27 == v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b17;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = *(uint64_u *)&g_14800e330;
        do {
            local_40 = v32;
            for (; v32 <= 4294967295; v32 = local_40) {
                if ((uint8_t)sub_140006180(&g_14800e330, 1, &local_40) != 0) goto L_b17;
            }
            v33 = atomic_cas64((uint64_t)&g_14800e330, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (local_40 != (uint64_t)v32);
    L_b17:
        v1 = v23;
    }
}

int8_t sub_1431d7f00(uint32_t a1, void *a2, uint64_t a3, struct s_1431d7f00_3 *a4)
{
    uint32_t v1, v5, v7, v8, v11, v13, v14, v16, v19;
    uint64_t v2, v3, v4, v17, v18;
    uint128_t v6, v10;
    void *v9, *v12, *v15;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = a3 >> 32;
    v3 = (((uint64_t)(uint32_t)a3 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ v4) * 0xeb382d69;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v1;
        v9 = ((char *)(a2)) + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                v15 = ((char *)(v12)) + v14 * 48;
                if (*(uint32_u *)(((char *)(v15)) + 4) != (uint32_t)(a3 >> 32) || *(uint32_u *)v15 != (uint32_t)a3) goto continue_1431d7ff6;
                v16 = (v8 << 4) | v14;
                if (v16 == -1) {
                    return 0;
                }
                v17 = (v14 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v16 >> 4) * 784);
                if (*(uint16_u *)(v17 + 50) == 0) {
                    return 0;
                }
                a4->f0x0_64 = *(uint64_u *)(v17 + 32);
                v18 = *(uint64_u *)(v17 + 40);
                a4->f0x8_64 = v18;
                return 1;
            continue_1431d7ff6:
                v19 = (v13 - 1) & v13;
                v13 = v19;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

void sub_1431d8020(struct s_1431d8020_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v8, v11, v12, v14, v15, v18, v20, v21, v23, v24, v25, v26, v29, v30, v32, v37,
        v39, v41;
    bool v3, v38, v43, v47;
    uint64_t v5, v7, v9, v10, v27, v33, v34, v36;
    void *v6, *v16, *v19, *v22, *v31, *v35;
    uint128_t v13, v17;
    uint8_t v28;
    uint64_t v40, v42, v44, v45, v46;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3e80_32;
            v5 = a2 >> 32;
            if (v4 == 0) {
                v6 = (void *)a1->f0x3e90_64;
                v7 = v4 << 4;
                v8 = v7;
            } else {
                v9 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ (v5 ^ v9)) * 0x9ddfea08eb382d69;
                v12 = ((v10 >> 47) ^ v10) * 0xeb382d69;
                v11 = v4 - 1;
                v6 = (void *)a1->f0x3e90_64;
                v13 = (uint8_t)v12 & 0x7f;
                v14 = v12 >> 7;
                for (;;) {
                    v15 = v14 & v11;
                    v16 = ((char *)(v6)) + (uint64_t)v15 * 464;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        v19 = ((char *)(v16)) + 16;
                        v20 = (uint16_t)v18;
                        for (;;) {
                            v21 = ctz32(v20);
                            v22 = ((char *)(v19)) + ((uint64_t)v21 * 9 + (uint64_t)v21 * 18 + v21);
                            if (*(uint32_u *)(((char *)(v22)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v22 == (uint32_t)a2) {
                                v23 = v21 | (v15 << 4);
                                if (v23 == -1) {
                                    v7 = v4 << 4;
                                    v8 = v7;
                                    goto L_b32;
                                }
                                v24 = v4 << 4;
                                if (v23 == v24) {
                                    v8 = v23;
                                    v7 = v23;
                                    goto L_b32;
                                }
                                v8 = v23;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 464 + (v8 & 0xf)))) {
                                        v7 = v24;
                                        goto L_b32;
                                    }
                                    v25 = v8 + 1;
                                    if (v24 == v25) {
                                        v7 = v24;
                                        v8 = v7;
                                        goto L_b32;
                                    }
                                    v8 = v25;
                                }
                            }
                            v26 = (v20 - 1) & v20;
                            if (v26 == 0) break;
                            v20 = v26;
                        }
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
                v7 = v4 << 4;
                v8 = v7;
            }
        L_b32:
            v27 = (uint64_t)(v8 >> 4) * 464 + (v8 & 0xf) * 28;
            if (v27 == (uint64_t)(v4 & 0xfffffff) * 464) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v28 = *(uint8_t *)(((char *)(v6)) + (v27 + 16) + 24);
            while ((uint32_t)v7 != v8) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 464 + (v8 & 0xf)))) {
                    v7 = v8;
                    goto L_b39;
                }
                v29 = v8 + 1;
                v8 = v29;
            }
        L_b39:
            sub_1431d8340(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 0x3e80)), v7);
            if ((v28 & 6) == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v30 = a1->f0x4_32;
            if (v30 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v31 = (void *)a1->f0x8_64;
            v32 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
            v33 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
            v34 = 0;
            do {
                v35 = ((char *)(v31)) + v34;
                if (*(uint32_u *)v35 != (uint32_t)a2) goto continue_b43;
                if ((v32 & *(uint8_t *)(((char *)(v35)) + 5)) != 0 && *(int8_t *)(((char *)(v35)) + 4) <= -1) {
                    sub_140437e10(((struct s_140437e10_0 *)(a1)), a2, 0);
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                }
            continue_b43:
                v34 = v34 + 24;
            } while (v33 != v34);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
        }
        v36 = v1;
        v37 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v40 = a1->f0x4080_64;
        v41 = v39;
        while (v41 != 0) {
            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                pause();
                v40 = a1->f0x4080_64;
            } else {
                v42 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v43 = v40 == v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) {
                    v1 = v36;
                    goto continue_b1;
                }
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = a1->f0x4080_64;
        do {
            local_48 = v45;
            for (; v45 <= 4294967295; v45 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4080, 1, &local_48) != 0) {
                    v1 = v36;
                    goto continue_b1;
                }
            }
            v46 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (local_48 != (uint64_t)v45);
        v1 = v36;
    }
}

void sub_1431d8340(struct s_1431d8340_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v18, v25, v26;
    uint64_t v4, v6, v14, v15, v16, v17, v19, v20, v27;
    void *v5, *v7, *v13, *v21, *v23, *v28, *v30;
    uint128_t v8, v22, v24, v29;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x10_64;
        v6 = v4 * 464;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)(((char *)(v13)) + 4), v16 = (((uint64_t)*(uint32_u *)v13 + 0x651e95c4d06fbfb1) ^ v15) * 0x9ddfea08eb382d69, v17 = ((v16 >> 47) ^ (v15 ^ v16)) * 0x9ddfea08eb382d69, v18 = ((((uint32_t)(v17 >> 47) ^ (uint32_t)v17) * 0xeb382d69) >> 7) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    v3 = v3;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 28;
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 464;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = *(uint128_u *)v13;
            v23 = ((char *)(v21)) + (v20 * 9 + v20 * 18 + v20);
            *(uint128_u *)(((char *)(v23)) + 28) = *(uint128_u *)(((char *)(v13)) + 12);
            *(uint128_u *)(((char *)(v23)) + 16) = v22;
            v7 = (void *)(a1->f0x10_64 + v6);
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v19 = v25 == 0 ? 16 : ctz32(v25);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v26 = v19 - 1;
        if (v26 != (uint32_t)v14) {
            v27 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v27) = *(uint8_t *)(((char *)(v7)) + v26);
            v28 = ((char *)(v7)) + ((uint64_t)v26 * 9 + (uint64_t)v26 * 18 + v26);
            v29 = *(uint128_u *)(((char *)(v28)) + 16);
            v30 = ((char *)(v7)) + (v27 * 9 + v27 * 18 + v27);
            *(uint128_u *)(((char *)(v30)) + 28) = *(uint128_u *)(((char *)(v28)) + 28);
            *(uint128_u *)(((char *)(v30)) + 16) = v29;
            v2 = v4;
            v3 = v26;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 464 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_1431d8550(struct s_1431d8550_0 *a1, uint64_t a2, void *a3, uint16_t a4)
{
    uint32_t v1, v3, v5, v7, v10, v13, v14, v17, v19, v20, v22, v25, v26, v27, v31, v34, v40, v43, v47,
        v49, v55, v56, v58, v59, v61, v62, v65, v66, v67, v68, v69, v70, v71, v72, v76, v78, v79, v81,
        v82, v85, v86, v87, v88, v89, v90, v91, v96, v99, v101, v105, v107, v109;
    uint64_t v2, v6, v8, v9, v24, v28, v44, v45, v50, v52, v73, v74, v75, v92, v93, v94, v95, v97, v98,
        v102, v103;
    bool v4, v106, v111, v115;
    void *v11, *v15, *v18, *v21, *v29, *v35, *v38, *v42, *v46, *v51, *v54, *v57, *v63, *v77, *v83, *v100,
        *v104;
    uint128_t v12, v16, v60, v64, v80, v84;
    struct s_1431d8550_32 *v23;
    struct s_1431d8550_34 *v30;
    uint8_t v32, v39, v41, v48;
    struct s_1431d8550_33 *v33;
    uint16_t v36, v37, v53;
    uint64_t v108, v110, v112, v113, v114;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[17];
    uint64_t local_48;

    *(uint16_u *)local_70 = a4;
    local_68 = (uint64_t)a3;
    v1 = a1->f0x4070_32;
    for (;;) {
    continue_b1:
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            local_48 = a2;
            v5 = a1->f0x3e80_32;
            v6 = a2 >> 32;
            if (__builtin_expect(!!(v5 != 0), 1)) {
                v7 = v5 - 1;
                v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ (v6 ^ v8)) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ v9) * 0xeb382d69;
                v11 = (void *)a1->f0x3e90_64;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v7;
                    v15 = ((char *)(v11)) + (uint64_t)v14 * 464;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        for (;;) {
                            v20 = ctz32(v19);
                            v21 = ((char *)(v18)) + ((uint64_t)v20 * 9 + (uint64_t)v20 * 18 + v20);
                            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v21)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v21 == (uint32_t)a2), 0)) {
                                v22 = (v14 << 4) | v20;
                                if (v22 == -1) goto break_b31;
                                v23 = (struct s_1431d8550_32 *)local_68;
                                v24 = v20 & 0xf;
                                v26 = v23->f0x4_32;
                                v27 = v23->f0x8_32;
                                v25 = v23->f0x0_32;
                                v28 = (uint64_t)v11 + (uint64_t)(v22 >> 4) * 464 + (v24 * 9 + v24 * 18 + v24);
                                v29 = (void *)(v28 + 24);
                                if (*(uint32_u *)v29 != v25 || *(uint32_u *)(v28 + 28) != v26 || *(uint32_u *)(v28 + 32) != v27) {
                                    v30 = (struct s_1431d8550_34 *)local_68;
                                    v31 = v30->f0xc_32;
                                    v32 = 12;
                                } else {
                                    v33 = (struct s_1431d8550_33 *)local_68;
                                    v34 = v33->f0xc_32;
                                    v31 = v34;
                                    v32 = ((*(uint32_u *)(v28 + 36) != v34) << 3) | 4;
                                }
                                v35 = (void *)(v28 + 42);
                                v36 = *(uint16_u *)v35;
                                v37 = *(uint16_u *)local_70;
                                *(uint32_u *)v29 = v25;
                                *(uint32_u *)(v28 + 28) = v26;
                                *(uint32_u *)(v28 + 32) = v27;
                                *(uint32_u *)(v28 + 36) = v31;
                                *(uint16_u *)v35 = v37;
                                v38 = (void *)(v28 + 40);
                                v39 = *(uint8_t *)v38;
                                *(uint8_t *)v38 = v39 & 0xfe;
                                if ((v39 & 6) == 0) {
                                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                                }
                                v40 = a1->f0x4_32;
                                v41 = v36 != 0 ? (uint32_t)v32 : 6;
                                if (v40 == 0) {
                                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                                }
                                v42 = (void *)a1->f0x8_64;
                                v43 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
                                v44 = ((uint64_t)v40 << 3) + ((uint64_t)v40 << 4);
                                v45 = 0;
                                do {
                                    v46 = ((char *)(v42)) + v45;
                                    if (*(uint32_u *)v46 == (uint32_t)a2 && (v43 & *(uint8_t *)(((char *)(v46)) + 5)) != 0 && ((*(uint8_t *)(((char *)(v46)) + 4) >> 3) & v41) != 0) {
                                        sub_140437e10(((struct s_140437e10_0 *)(a1)), a2, 0);
                                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                                    }
                                    v45 = v45 + 24;
                                } while (v44 != v45);
                                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                            }
                            v47 = (v19 - 1) & v19;
                            if (v47 == 0) break;
                            v19 = v47;
                        }
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        break_b31:
            sub_1431d8b90(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 0x3e80)), ((struct s_1400155c0_1 *)(local_60)), ((struct s_140005030_32 *)(&local_48)));
            v48 = *(uint8_t *)&local_60[16];
            if (v48 == 1) {
                v49 = *(uint32_u *)&local_60[12];
                v50 = v49 & 0xf;
                v51 = (void *)local_68;
                v52 = (uint64_t)(v49 >> 4) * 464 + *(uint64_u *)local_60 + (v50 * 9 + v50 * 18 + v50);
                *(uint64_u *)(v52 + 16) = a2;
                v53 = *(uint16_u *)local_70;
                *(uint128_u *)(v52 + 24) = *(uint128_u *)v51;
                *(uint16_u *)(v52 + 42) = v53;
                v54 = (void *)(v52 + 40);
                *(uint8_t *)v54 = *(uint8_t *)v54 & 0xc0;
            }
            v55 = a1->f0x880_32;
            if (v55 == 0) {
                v56 = 0;
            } else {
                v57 = (void *)a1->f0x890_64;
                v58 = v55 - 1;
                v59 = v55 << 4;
                v60 = (uint8_t)a2 & 0x7f;
                v61 = (uint32_t)a2 >> 7;
                for (;;) {
                    v62 = v61 & v58;
                    v63 = ((char *)(v57)) + (uint64_t)v62 * 144;
                    v64 = *(uint128_t *)v63;
                    v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v65 != 0) {
                        v66 = (uint16_t)v65;
                        do {
                            v67 = ctz32(v66);
                            if (*(uint32_u *)(((char *)(v63)) + ((uint64_t)v67 << 3) + 16) != (uint32_t)a2) goto continue_1431d8879;
                            v68 = v67 | (v62 << 4);
                            if (((v68 == v59) | (v68 == -1)) != 0) {
                                v56 = v59;
                                goto break_b47;
                            }
                            v69 = v68;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v57)) + (uint64_t)(v69 >> 4) * 144 + (v69 & 0xf)))) {
                                    v56 = v69;
                                    goto break_b47;
                                }
                                v70 = v69 + 1;
                                v69 = v70;
                            } while (v59 != v69);
                            v56 = v59;
                            goto break_b47;
                        continue_1431d8879:
                            v71 = (v66 - 1) & v66;
                            v66 = v71;
                        } while (v66 != 0);
                    }
                    if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) {
                        v56 = v59;
                        break;
                    }
                    v61 = v62 + 1;
                }
            }
        break_b47:
            v72 = *(uint32_u *)&g_149aa4190;
            v73 = v56 & 0xf;
            v74 = (uint64_t)(v55 & 0xfffffff) * 144;
            v75 = (uint64_t)(v56 >> 4) * 144;
            if (v72 == 0) {
                v76 = 0;
            } else {
                v77 = *(ptr_u *)&g_149aa41a0;
                *(uint64_u *)local_70 = v6;
                v78 = v72 - 1;
                v79 = v72 << 4;
                v80 = (uint8_t)a2 & 0x7f;
                v81 = (uint32_t)a2 >> 7;
                for (;;) {
                    v82 = v81 & v78;
                    v83 = ((char *)(v77)) + (uint64_t)v82 * 144;
                    v84 = *(uint128_t *)v83;
                    v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v85 != 0) {
                        v86 = (uint16_t)v85;
                        do {
                            v87 = ctz32(v86);
                            if (*(uint32_u *)(((char *)(v83)) + ((uint64_t)v87 << 3) + 16) != (uint32_t)a2) goto continue_1431d8965;
                            v88 = v87 | (v82 << 4);
                            if (__builtin_expect(!!(((v88 == v79) | (v88 == -1)) != 0), 1)) {
                                v76 = v79;
                                v6 = *(uint64_u *)local_70;
                                goto L_b57;
                            }
                            v6 = *(uint64_u *)local_70;
                            v89 = v88;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v77)) + (uint64_t)(v89 >> 4) * 144 + (v89 & 0xf)))) {
                                    v76 = v89;
                                    goto L_b57;
                                }
                                v90 = v89 + 1;
                                v89 = v90;
                            } while (v79 != v89);
                            v76 = v79;
                            goto L_b57;
                        continue_1431d8965:
                            v91 = (v86 - 1) & v86;
                            v86 = v91;
                        } while (v86 != 0);
                    }
                    if (movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0)) != 0) break;
                    v81 = v82 + 1;
                }
                v76 = v79;
                v6 = *(uint64_u *)local_70;
            }
        L_b57:
            v92 = v75 + (v73 << 3) + 16;
            v93 = v74 + 16;
            v94 = (uint64_t)(v72 & 0xfffffff) * 144 + 16;
            v95 = (uint64_t)(v76 >> 4) * 144 + ((uint64_t)(v76 & 0xf) << 3) + 16;
            if (v48 != 0) {
                v96 = *(uint32_u *)&local_60[12];
                v97 = v96 & 0xf;
                v98 = (uint64_t)(v96 >> 4) * 464 + *(uint64_u *)local_60 + (v97 * 9 + v97 * 18 + v97) + 40;
                *(uint8_t *)v98 = ((v95 != v94) << 2) | ((*(uint8_t *)v98 & 0xf9) | ((v92 != v93) << 1));
            }
            if (__builtin_expect(!!(v92 == v93 && v95 == v94), 0)) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v99 = a1->f0x4_32;
            if (__builtin_expect(!!(v99 == 0), 1)) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v101 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
            v100 = (void *)a1->f0x8_64;
            v102 = ((uint64_t)v99 << 3) + ((uint64_t)v99 << 4);
            v103 = 0;
            do {
                v104 = ((char *)(v100)) + v103;
                if (*(uint32_u *)v104 != (uint32_t)a2) goto continue_b65;
                if ((v101 & *(uint8_t *)(((char *)(v104)) + 5)) != 0 && (*(uint8_t *)(((char *)(v104)) + 4) & 0x30) != 0) {
                    sub_140437e10(((struct s_140437e10_0 *)(a1)), a2, 0);
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                }
            continue_b65:
                v103 = v103 + 24;
            } while (v102 != v103);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
        }
        v105 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v106 = v1 == v105;
        if (v1 != v105) {
            v1 = v106 ? v2 : (uint64_t)v105;
            continue;
        }
        v107 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v108 = a1->f0x4080_64;
        v109 = v107;
        while (v109 != 0) {
            if (__builtin_expect(!!(v108 < 4294967296), 0)) {
                pause();
                v108 = a1->f0x4080_64;
            } else {
                v110 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v108, (uint64_t)(v108 + -4294967296));
                v111 = v108 == v110;
                v112 = v111 ? v108 : v110;
                if (v108 == v112) {
                    v1 = v2;
                    goto continue_b1;
                }
                v108 = v112;
            }
            v109 = v109 - 1;
        }
        v113 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_60 = v113;
            for (; v113 <= 4294967295; v113 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4080, 1, local_60) != 0) {
                    v1 = v2;
                    goto continue_b1;
                }
            }
            v114 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v113, (uint64_t)(v113 + -4294967296));
            v115 = v113 == v114;
            v113 = v115 ? v113 : v114;
        } while (*(uint64_u *)local_60 != (uint64_t)v113);
        v1 = v2;
    }
}

void sub_1431d8b90(struct s_1431d8b90_0 *a1, struct s_1431d8b90_1 *a2, struct s_1431d8b90_2 *a3)
{
    void *v1, *v2, *v14, *v17, *v20, *v31, *v44, *v48, *v49, *v52, *v53, *v61, *v66;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v13, v16, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v32, v33, v34, v35, v45, v56, v59, v63;
    uint64_t v9, v10, v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v50, v51, v54, v55, v57, v58,
        v60, v64;
    uint8_t v12;
    uint128_t v15, v62, v65;
    uint64_t local_80;
    uint64_t local_78;

    v1 = ((char *)((void *)a1)) + 32;
    for (;;) {
        v2 = (void *)a1->f0x10_64;
        v3 = a1->f0x0_32;
        local_80 = (uint64_t)v2;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v3 - 1;
            v7 = a3->f0x0_32;
            v8 = a3->f0x4_32;
            v9 = (((uint64_t)v7 + 0x651e95c4d06fbfb1) ^ v8) * 0x9ddfea08eb382d69;
            v10 = ((v9 >> 47) ^ (v8 ^ v9)) * 0x9ddfea08eb382d69;
            v11 = ((v10 >> 47) ^ v10) * 0xeb382d69;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = (v11 >> 7) & v6;
            for (;;) {
                v14 = ((char *)(v2)) + (uint64_t)v13 * 464;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        v20 = ((char *)(v17)) + ((uint64_t)v19 * 9 + (uint64_t)v19 * 18 + v19);
                        if (*(uint32_u *)(((char *)(v20)) + 4) != v8 || *(uint32_u *)v20 != v7) goto continue_1431d8cab;
                        v21 = v3 << 4;
                        v22 = v19 | (v13 << 4);
                        if (v22 == v21) {
                            v23 = v21;
                        } else {
                            v24 = v22;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v24 >> 4) * 464 + (v24 & 0xf)))) {
                                    v23 = v24;
                                    goto L_b32;
                                }
                                v25 = v24 + 1;
                                v24 = v25;
                            } while (v21 != v24);
                            v23 = v21;
                        }
                    L_b32:
                        a2->f0x8_32 = v21;
                        a2->f0xc_32 = v23;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1431d8cab:
                        v26 = (v18 - 1) & v18;
                        v18 = v26;
                    } while (v18 != 0);
                }
                v27 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v27 != 0) break;
                v13 = (v13 + 1) & v6;
            }
            v28 = a1->f0x4_32;
            if (v28 != v3 * 1392 / 100) {
                v29 = ctz32(v27);
                v30 = (v13 << 4) | v29;
                *(uint8_t *)(((char *)(v14)) + v29) = v12;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v32 = a1->f0x0_32 << 4;
                v31 = (void *)a1->f0x10_64;
                if (v30 == v32) {
                    v33 = v30;
                } else {
                    v33 = v30;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)(v33 >> 4) * 464 + (v33 & 0xf)))) break;
                        v34 = v33 + 1;
                        if (v32 == v34) {
                            v33 = v32;
                            break;
                        }
                        v33 = v34;
                    }
                }
                a2->f0x0_64 = (uint64_t)v31;
                a2->f0x8_32 = v32;
                a2->f0xc_32 = v33;
                a2->f0x10_8 = 1;
                break;
            }
            v4 = v28;
            v5 = v3;
        }
        v35 = v4 << 1;
        v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
        v37 = (v36 >> 1) | v36;
        v38 = (v37 >> 2) | v37;
        v39 = (v38 >> 4) | v38;
        v40 = (v39 >> 8) | v39;
        v41 = (v40 >> 16) | v40;
        v42 = v41 + 1;
        v43 = v42 >> 4;
        if (__builtin_expect(!!(v41 < 31), 0)) {
            v44 = v1;
            v45 = 1;
        } else {
            v44 = (void *)sub_144d9c140(16, v43 * 464);
            v45 = (uint32_t)(v42 >> 4);
        }
        a1->f0x10_64 = (uint64_t)v44;
        a1->f0x0_32 = v45;
        v46 = v43 * 464;
        v47 = (uint64_t)v5 * 464 + (uint64_t)v2;
        local_78 = v47;
        v48 = NULL;
        do {
            *(uint64_u *)(((char *)(v44)) + (uint64_t)v48) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v44)) + (uint64_t)v48 + 8) = 0x8080808080808080;
            v48 = ((char *)(v48)) + 464;
        } while (v46 != (uint64_t)v48);
        if (v5 != 0) {
            v49 = v2;
            do {
                v50 = (uint64_t)v49 + 16;
                v51 = 0;
                do {
                    v52 = ((char *)(v49)) + v51;
                    if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b22;
                    v53 = (void *)a1->f0x10_64;
                    v54 = v50 + (v51 * 9 + v51 * 18 + v51);
                    v55 = *(uint32_u *)(v54 + 4);
                    v56 = a1->f0x0_32 - 1;
                    v57 = (((uint64_t)*(uint32_u *)v54 + 0x651e95c4d06fbfb1) ^ v55) * 0x9ddfea08eb382d69;
                    v58 = ((v57 >> 47) ^ (v55 ^ v57)) * 0x9ddfea08eb382d69;
                    v59 = ((v58 >> 47) ^ v58) * 0xeb382d69;
                    v60 = (v59 >> 7) & v56;
                    for (;;) {
                        v61 = ((char *)(v53)) + v60 * 464;
                        v62 = *(uint128_t *)v61;
                        v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                        if (v63 != 0) break;
                        v60 = ((uint32_t)v60 + 1) & v56;
                    }
                    v64 = ctz32(v63);
                    *(uint8_t *)(((char *)(v61)) + v64) = (uint8_t)v59 & 0x7f;
                    v65 = *(uint128_u *)v54;
                    v66 = ((char *)(v61)) + (v64 * 9 + v64 * 18 + v64);
                    *(uint128_u *)(((char *)(v66)) + 28) = *(uint128_u *)(v54 + 12);
                    *(uint128_u *)(((char *)(v66)) + 16) = v65;
                    *(uint8_t *)v52 = 128;
                continue_b22:
                    v51 = v51 + 1;
                } while (v51 != 16);
                v49 = ((char *)(v49)) + 464;
            } while ((uint64_t)v49 != v47);
        }
        if (((v2 == NULL) | (v1 == v2)) == 0) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int32_t sub_1431d8f80(struct s_1431d8f80_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_1431d90a0(a1->f0x3e80_32, ((void *)(a1->f0x3e90_64)), a2, ((void *)(*(uint64_u *)&local_50[8])));
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
            v9 = a1->f0x4078_64;
            v10 = v8;
            while (v10 != 0) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = a1->f0x4078_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x4078_64;
            do {
                *(uint64_u *)local_50 = v14;
                for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4078, 1, local_50) != 0) goto L_b16;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (*(uint64_u *)local_50 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

int8_t sub_1431d90a0(uint32_t a1, void *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v5, v7, v8, v11, v13, v14, v16, v20;
    uint64_t v2, v3, v4, v17, v18;
    uint128_t v6, v10;
    void *v9, *v12, *v15, *v19;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = a3 >> 32;
    v3 = (((uint64_t)(uint32_t)a3 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ v4) * 0xeb382d69;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v1;
        v9 = ((char *)(a2)) + (uint64_t)v8 * 464;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            for (;;) {
                v14 = ctz32(v13);
                v15 = ((char *)(v12)) + ((uint64_t)v14 * 9 + (uint64_t)v14 * 18 + v14);
                if (*(uint32_u *)(((char *)(v15)) + 4) == (uint32_t)(a3 >> 32) && *(uint32_u *)v15 == (uint32_t)a3) {
                    v16 = (v8 << 4) | v14;
                    if (v16 == -1) {
                        return 0;
                    }
                    v17 = v14 & 0xf;
                    v18 = (uint64_t)a2 + (uint64_t)(v16 >> 4) * 464 + (v17 * 9 + v17 * 18 + v17);
                    if (*(uint16_u *)(v18 + 42) == 0) {
                        return 0;
                    }
                    v19 = (void *)(v18 + 24);
                    *(uint128_u *)a4 = *(uint128_u *)v19;
                    return 1;
                }
                v20 = (v13 - 1) & v13;
                if (v20 == 0) break;
                v13 = v20;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

void sub_1431d91c0(struct s_1431d91c0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v6, v11, v13, v14, v17, v19, v20, v22, v25, v27, v29, v31;
    bool v3, v28, v33, v37;
    uint128_t v5, v12, v16;
    uint64_t v7, v8, v9, v23, v24, v26;
    void *v10, *v15, *v18, *v21;
    uint64_t v30, v32, v34, v35, v36;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a2;
    v1 = a1->f0x4070_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3e80_32;
            if (v4 == 0) {
                v5 = 0;
                *(uint128_u *)*(uint64_u *)&local_50[8] = v5;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
            }
            v6 = v4 - 1;
            v7 = a3 >> 32;
            v8 = (((uint64_t)(uint32_t)a3 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
            v11 = ((v9 >> 47) ^ v9) * 0xeb382d69;
            v10 = (void *)a1->f0x3e90_64;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = ((char *)(v10)) + (uint64_t)v14 * 464;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    for (;;) {
                        v20 = ctz32(v19);
                        v21 = ((char *)(v18)) + ((uint64_t)v20 * 9 + (uint64_t)v20 * 18 + v20);
                        if (*(uint32_u *)(((char *)(v21)) + 4) == (uint32_t)(a3 >> 32) && *(uint32_u *)v21 == (uint32_t)a3) {
                            v22 = (v14 << 4) | v20;
                            if (v22 == -1) {
                                v5 = 0;
                                *(uint128_u *)*(uint64_u *)&local_50[8] = v5;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                            }
                            v23 = v20 & 0xf;
                            v24 = (uint64_t)v10 + (uint64_t)(v22 >> 4) * 464 + (v23 * 9 + v23 * 18 + v23);
                            if (*(uint16_u *)(v24 + 42) == 0) {
                                v5 = 0;
                                *(uint128_u *)*(uint64_u *)&local_50[8] = v5;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                            }
                            v5 = *(uint128_u *)(v24 + 24);
                            *(uint128_u *)*(uint64_u *)&local_50[8] = v5;
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
                        }
                        v25 = (v19 - 1) & v19;
                        if (v25 == 0) break;
                        v19 = v25;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            v5 = 0;
            *(uint128_u *)*(uint64_u *)&local_50[8] = v5;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070))); return;
        }
        v26 = v1;
        v27 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 256);
        v28 = v1 == v27;
        if (v1 != v27) {
            v1 = v28 ? v26 : (uint64_t)v27;
            continue;
        }
        v29 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        if (v29 != 0) {
            v30 = a1->f0x4078_64;
            v31 = v29;
            for (;;) {
                if (__builtin_expect(!!(v30 < 4294967296), 0)) {
                    pause();
                    v30 = a1->f0x4078_64;
                } else {
                    v32 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                    v33 = v30 == v32;
                    v34 = v33 ? v30 : v32;
                    if (v30 == v34) goto L_b17;
                    v30 = v34;
                }
                if (v31 == 1) break;
                v31 = v31 - 1;
            }
        }
        v35 = a1->f0x4078_64;
        do {
            *(uint64_u *)local_50 = v35;
            for (; v35 <= 4294967295; v35 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4078, 1, local_50) != 0) goto L_b17;
            }
            v36 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
            v37 = v35 == v36;
            v35 = v37 ? v35 : v36;
        } while (*(uint64_u *)local_50 != (uint64_t)v35);
    L_b17:
        v1 = v26;
    }
}

void sub_1431d93e0(uint32_t a1)
{
    uint32_t v1, v2, v4, v7, v8, v11, v13, v14, v17, v19, v20, v22, v23, v24, v25, v26, v28, v30, v32;
    bool v3, v29, v34, v38;
    void *v5, *v15, *v18, *v21;
    uint64_t v6, v9, v10, v27;
    uint128_t v12, v16;
    int64_t v31, v33, v35, v36, v37;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14800e340;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e340, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148010990;
            if (v4 == 0) {
                v5 = *(ptr_u *)&g_1480109a0;
                v6 = v4 << 4;
                v7 = v6;
            } else {
                v8 = v4 - 1;
                v9 = (((uint64_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ v9 ^ 4) * 0x9ddfea08eb382d69;
                v11 = ((v10 >> 47) ^ v10) * 0xeb382d69;
                v5 = *(ptr_u *)&g_1480109a0;
                v12 = (uint8_t)v11 & 0x7f;
                v13 = v11 >> 7;
                for (;;) {
                    v14 = v13 & v8;
                    v15 = ((char *)(v5)) + (uint64_t)v14 * 464;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        for (;;) {
                            v20 = ctz32(v19);
                            v21 = ((char *)(v18)) + ((uint64_t)v20 * 9 + (uint64_t)v20 * 18 + v20);
                            if (*(uint32_u *)(((char *)(v21)) + 4) == 4 && *(uint32_u *)v21 == a1) {
                                v22 = v20 | (v14 << 4);
                                if (v22 == -1) {
                                    v6 = v4 << 4;
                                    v7 = v6;
                                    goto L_b32;
                                }
                                v23 = v4 << 4;
                                if (v22 == v23) {
                                    v7 = v22;
                                    v6 = v22;
                                    goto L_b32;
                                }
                                v7 = v22;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 464 + (v7 & 0xf)))) {
                                        v6 = v23;
                                        goto L_b32;
                                    }
                                    v24 = v7 + 1;
                                    if (v23 == v24) {
                                        v6 = v23;
                                        v7 = v6;
                                        goto L_b32;
                                    }
                                    v7 = v24;
                                }
                            }
                            v25 = (v19 - 1) & v19;
                            if (v25 == 0) break;
                            v19 = v25;
                        }
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
                v6 = v4 << 4;
                v7 = v6;
            }
        L_b32:
            if ((v7 & 0xf) * 28 + (uint64_t)(v7 >> 4) * 464 == (uint64_t)(v4 & 0xfffffff) * 464) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e340))); return;
            }
            if (v7 == (uint32_t)v6) {
                sub_1431d8340(((struct s_1400056a0_0 *)(&g_148010990)), v6);
                sub_140465670(((struct s_14002cd70_36 *)(&g_14800e340))); return;
            }
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 464 + (v7 & 0xf)))) {
                    v6 = v7;
                    sub_1431d8340(((struct s_1400056a0_0 *)(&g_148010990)), v6);
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14800e340))); return;
                }
                v26 = v7 + 1;
                v7 = v26;
            } while ((uint32_t)v6 != v7);
            sub_1431d8340(((struct s_1400056a0_0 *)(&g_148010990)), v6);
            sub_140465670(((struct s_14002cd70_36 *)(&g_14800e340))); return;
        }
        v27 = v1;
        v28 = atomic_cas32((uint64_t)&g_14800e340, v1, v1 + 0x10000);
        v29 = v1 == v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_14800e350 >> 7) & 0xffffff;
        v31 = *(uint64_u *)&g_14800e350;
        v32 = v30;
        while (v32 != 0) {
            if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                pause();
                v31 = *(uint64_u *)&g_14800e350;
            } else {
                v33 = atomic_cas64((uint64_t)&g_14800e350, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v34 = v31 == v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) {
                    v1 = v27;
                    goto continue_b1;
                }
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = *(uint64_u *)&g_14800e350;
        do {
            local_38 = v36;
            for (; v36 <= 4294967295; v36 = local_38) {
                if ((uint8_t)sub_140006180(&g_14800e350, 1, &local_38) != 0) {
                    v1 = v27;
                    goto continue_b1;
                }
            }
            v37 = atomic_cas64((uint64_t)&g_14800e350, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (local_38 != (uint64_t)v36);
        v1 = v27;
    }
}

void sub_1431d96a0(uint64_t a1, void *a2, uint16_t a3)
{
    uint32_t v1, v2, v5, v6, v7, v15, v17, v19;
    bool v3, v16, v21, v25;
    void *v4, *v10, *v13;
    uint64_t v8, v9, v11, v12, v14;
    uint64_t v18, v20, v22, v23, v24;
    uint8_t local_60[17];
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14800e340;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e340, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_1480109a0;
            v5 = *(uint32_u *)&g_148010990;
            local_48 = a1;
            v6 = (uint32_t)sub_145ed5fd0(v5, v4, (uint32_t)a1, a1 >> 32);
            if (v6 == -1) {
                sub_1431d8b90(((struct s_1400056a0_0 *)(&g_148010990)), ((struct s_1400155c0_1 *)(local_60)), ((struct s_140005030_32 *)(&local_48)));
                if (*(uint8_t *)&local_60[16] == 1) {
                    v7 = *(uint32_u *)&local_60[12];
                    v8 = v7 & 0xf;
                    v9 = (uint64_t)(v7 >> 4) * 464 + *(uint64_u *)local_60 + (v8 * 9 + v8 * 18 + v8);
                    *(uint64_u *)(v9 + 16) = a1;
                    *(uint128_u *)(v9 + 24) = *(uint128_u *)a2;
                    *(uint16_u *)(v9 + 42) = a3;
                    v10 = (void *)(v9 + 40);
                    *(uint8_t *)v10 = *(uint8_t *)v10 & 0xc0;
                }
            } else {
                v11 = v6 & 0xf;
                v12 = (uint64_t)v4 + (uint64_t)(v6 >> 4) * 464 + (v11 * 9 + v11 * 18 + v11);
                *(uint128_u *)(v12 + 24) = *(uint128_u *)a2;
                *(uint16_u *)(v12 + 42) = a3;
                v13 = (void *)(v12 + 40);
                *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfe;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14800e340))); return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_14800e340, v1, v1 + 0x10000);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_14800e350 >> 7) & 0xffffff;
        v18 = *(uint64_u *)&g_14800e350;
        v19 = v17;
        while (v19 != 0) {
            if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                pause();
                v18 = *(uint64_u *)&g_14800e350;
            } else {
                v20 = atomic_cas64((uint64_t)&g_14800e350, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v21 = v18 == v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) goto L_b16;
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_14800e350;
        do {
            *(uint64_u *)local_60 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_14800e350, 1, local_60) != 0) goto L_b16;
            }
            v24 = atomic_cas64((uint64_t)&g_14800e350, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_60 != (uint64_t)v23);
    L_b16:
        v1 = v14;
    }
}

int32_t sub_1431d9880(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14800e340;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e340, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_1431d90a0(*(uint32_u *)&g_148010990, ((void *)(*(uint64_u *)&g_1480109a0)), a1, a2);
                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e340)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&g_14800e340, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_14800e348 >> 7) & 0xffffff;
            v9 = *(uint64_u *)&g_14800e348;
            v10 = v8;
            while (v10 != 0) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_14800e348;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_14800e348, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = *(uint64_u *)&g_14800e348;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(&g_14800e348, 1, &local_40) != 0) goto L_b16;
                }
                v15 = atomic_cas64((uint64_t)&g_14800e348, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

void sub_1431d99c0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v9, v12, v13, v16, v18, v19, v21, v24, v26, v28, v30;
    bool v3, v27, v32, v36;
    uint128_t v5, v11, v15;
    uint64_t v7, v8, v22, v23, v25;
    void *v10, *v14, *v17, *v20;
    uint64_t v29, v31, v33, v34, v35;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14800e340;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14800e340, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148010990;
            if (v4 == 0) {
                v5 = 0;
                *(uint128_u *)a1 = v5;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e340))); return;
            }
            v6 = v4 - 1;
            v7 = (((uint64_t)a2 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7 ^ 4) * 0x9ddfea08eb382d69;
            v10 = *(ptr_u *)&g_1480109a0;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 464;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    for (;;) {
                        v19 = ctz32(v18);
                        v20 = ((char *)(v17)) + ((uint64_t)v19 * 9 + (uint64_t)v19 * 18 + v19);
                        if (*(uint32_u *)(((char *)(v20)) + 4) == 4 && *(uint32_u *)v20 == a2) {
                            v21 = (v13 << 4) | v19;
                            if (v21 == -1) {
                                v5 = 0;
                                *(uint128_u *)a1 = v5;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e340))); return;
                            }
                            v22 = v19 & 0xf;
                            v23 = (uint64_t)v10 + (uint64_t)(v21 >> 4) * 464 + (v22 * 9 + v22 * 18 + v22);
                            if (*(uint16_u *)(v23 + 42) == 0) {
                                v5 = 0;
                                *(uint128_u *)a1 = v5;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e340))); return;
                            }
                            v5 = *(uint128_u *)(v23 + 24);
                            *(uint128_u *)a1 = v5;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e340))); return;
                        }
                        v24 = (v18 - 1) & v18;
                        if (v24 == 0) break;
                        v18 = v24;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v5 = 0;
            *(uint128_u *)a1 = v5;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e340))); return;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&g_14800e340, v1, v1 + 256);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)*(uint64_u *)&g_14800e348 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = *(uint64_u *)&g_14800e348;
            v30 = v28;
            for (;;) {
                if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                    pause();
                    v29 = *(uint64_u *)&g_14800e348;
                } else {
                    v31 = atomic_cas64((uint64_t)&g_14800e348, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b17;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = *(uint64_u *)&g_14800e348;
        do {
            local_40 = v34;
            for (; v34 <= 4294967295; v34 = local_40) {
                if ((uint8_t)sub_140006180(&g_14800e348, 1, &local_40) != 0) goto L_b17;
            }
            v35 = atomic_cas64((uint64_t)&g_14800e348, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (local_40 != (uint64_t)v34);
    L_b17:
        v1 = v25;
    }
}

int32_t sub_1431d9bf0(struct s_1431d6f50_0 *a1, uint32_t a2)
{
    return sub_1431d6f50(a1, a2);
}

void *sub_1431d9c00(struct s_1431d9c00_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6;
    struct s_1431d9c00_32 *v5;

    v1 = *(uint32_u *)&g_14800b04c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1->f0x10_32;
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    v5 = (struct s_1431d9c00_32 *)&g_14800b050;
    v6 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    do {
        if (v5->f0x10_32 == v2 && v5->f0x8_64 == v4 && v5->f0x0_64 == v3) {
            return (void *)v5;
        }
        v5 = ((struct s_14020bbd0_32 *)(((char *)((void *)v5)) + 24));
        v6 = v6 - 24;
    } while (v6 != 0);
    return NULL;
}

int32_t sub_1431d9c50(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13;
    void *v2, *v7;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_149aa4190;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_149aa41a0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) == a1) {
                    return v11 | (v6 << 4);
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v13 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v13;
}

void sub_1431d9ce0(struct s_1431d9ce0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v29, v45, v47, v51;
    void *v2, *v9, *v24, *v37, *v41, *v43, *v46, *v49;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v28, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v42, v44, v48, v52;

    for (;;) {
        v1 = *(uint32_u *)&g_149aa4190;
        v2 = *(ptr_u *)&g_149aa41a0;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a2;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != v5) goto continue_1431d9d93;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b31;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b31:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1431d9d93:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = *(uint32_u *)&g_149aa4194;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                *(uint32_u *)&g_149aa4194 = *(uint32_u *)&g_149aa4194 + 1;
                v23 = (v8 << 4) | v22;
                v24 = *(ptr_u *)&g_149aa41a0;
                v25 = *(uint32_u *)&g_149aa4190 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a1->f0x0_64 = (uint64_t)v24;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                v28 = (uint64_t)(v26 >> 4) * 144 + (uint64_t)v24 + ((uint64_t)(v26 & 0xf) << 3);
                *(uint32_u *)(v28 + 16) = *(uint32_u *)a2;
                *(uint8_t *)(v28 + 20) = *(uint8_t *)a3;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = (v34 >> 16) | v34;
        v36 = v35 + 1;
        if (v35 < 527) {
            v37 = (void *)&g_149aa41b0;
        } else {
            v37 = (void *)sub_144d9c140(16, (v36 & 0xfffffffffffffff0) * 9);
        }
        *(ptr_u *)&g_149aa41a0 = v37;
        *(uint32_u *)&g_149aa4190 = (uint32_t)(v36 >> 4);
        v38 = (v36 & 0xfffffffffffffff0) * 9;
        v39 = (uint64_t)v4 * 144 + (uint64_t)v2;
        v40 = 0;
        do {
            *(uint64_u *)(((char *)(v37)) + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v37)) + v40 + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v2;
            do {
                v42 = 0;
                do {
                    v43 = ((char *)(v41)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b21;
                    v44 = (uint64_t)v41 + (v42 << 3) + 16;
                    v45 = *(uint32_u *)v44;
                    v47 = *(uint32_u *)&g_149aa4190 - 1;
                    v46 = *(ptr_u *)&g_149aa41a0;
                    v48 = (v45 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v46)) + v48 * 144;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v45 & 0x7f;
                    *(uint64_u *)(((char *)(v49)) + (v52 << 3) + 16) = *(uint64_u *)v44;
                    *(uint8_t *)v43 = 128;
                continue_b21:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = ((char *)(v41)) + 144;
            } while ((uint64_t)v41 != v39);
        }
        if (((v2 == NULL) | ((void *)v2 == &g_149aa41b0)) == 0) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_1431da020(struct s_1431da0d0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a2;
    sub_1431da0d0(a1, v1, a3);
    sub_1431da0d0(a1, v1 | 0x100000000, a3);
    sub_1431da0d0(a1, v1 | 0x200000000, a3);
    sub_1431da0d0(a1, v1 | 0x300000000, a3);
    sub_1431da0d0(a1, v1 | 0x500000000, a3);
    sub_1431da0d0(a1, v1 | 0x600000000, a3);
    sub_1431da0d0(a1, v1 | 0x700000000, a3); return;
}

void sub_1431da0d0(struct s_1431da0d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v7, v9, v10, v13, v15, v16, v18, v20, v21, v22, v26, v28, v29, v32, v34, v35, v37,
        v39, v40, v41, v45, v47, v48, v51, v53, v54, v56, v58, v59, v60, v63, v66, v67, v70, v72, v73,
        v75, v77, v79;
    uint64_t v2, v4, v5, v19, v23, v24, v38, v42, v43, v57, v61, v62, v76, v80, v81;
    void *v6, *v11, *v14, *v17, *v25, *v30, *v33, *v36, *v44, *v49, *v52, *v55, *v64, *v68, *v71, *v74,
        *v78;
    uint128_t v8, v12, v27, v31, v46, v50, v65, v69;

    v1 = a1->f0x1850_32;
    v2 = a2 >> 32;
    if (v1 != 0) {
        v3 = v1 - 1;
        v4 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v5 = ((v4 >> 47) ^ (v2 ^ v4)) * 0x9ddfea08eb382d69;
        v6 = (void *)a1->f0x1860_64;
        v7 = ((v5 >> 47) ^ v5) * 0xeb382d69;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v6)) + (uint64_t)v10 * 208;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                for (;;) {
                    v16 = ctz32(v15);
                    v17 = ((char *)(v14)) + (uint64_t)v16 * 12;
                    if (*(uint32_u *)(((char *)(v17)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v17 == (uint32_t)a2) {
                        v18 = (v10 << 4) | v16;
                        if (v18 == -1) goto break_1431da1ea;
                        v19 = (uint64_t)v6 + (uint64_t)(v18 >> 4) * 208 + (uint64_t)(v16 & 0xf) * 12 + 25;
                        *(uint8_t *)v19 = (*(uint8_t *)v19 & 0xfb) | (uint8_t)((uint32_t)a3 << 2);
                        goto break_1431da1ea;
                    }
                    v20 = (v15 - 1) & v15;
                    if (v20 == 0) break;
                    v15 = v20;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_1431da1ea:
    v21 = a1->f0x2570_32;
    if (v21 != 0) {
        v22 = v21 - 1;
        v23 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v24 = ((v23 >> 47) ^ (v2 ^ v23)) * 0x9ddfea08eb382d69;
        v25 = (void *)a1->f0x2580_64;
        v26 = ((v24 >> 47) ^ v24) * 0xeb382d69;
        v27 = (uint8_t)v26 & 0x7f;
        v28 = v26 >> 7;
        for (;;) {
            v29 = v28 & v22;
            v30 = ((char *)(v25)) + (uint64_t)v29 * 272;
            v31 = *(uint128_t *)v30;
            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v32 != 0) {
                v33 = ((char *)(v30)) + 16;
                v34 = (uint16_t)v32;
                do {
                    v35 = ctz32(v34);
                    v36 = ((char *)(v33)) + (v35 << 4);
                    if (*(uint32_u *)(((char *)(v36)) + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v36 != (uint32_t)a2) goto continue_1431da281;
                    v37 = (v29 << 4) | v35;
                    if (v37 == -1) goto break_1431da2d1;
                    v38 = ((v35 & 0xf) << 4) + ((uint64_t)v25 + (uint64_t)(v37 >> 4) * 272) + 28;
                    *(uint8_t *)v38 = (*(uint8_t *)v38 & 0xfb) | (uint8_t)((uint32_t)a3 << 2);
                    goto break_1431da2d1;
                continue_1431da281:
                    v39 = (v34 - 1) & v34;
                    v34 = v39;
                } while (v34 != 0);
            }
            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
            v28 = v29 + 1;
        }
    }
break_1431da2d1:
    v40 = a1->f0x3690_32;
    if (v40 != 0) {
        v41 = v40 - 1;
        v42 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v43 = ((v42 >> 47) ^ (v2 ^ v42)) * 0x9ddfea08eb382d69;
        v44 = (void *)a1->f0x36a0_64;
        v45 = ((v43 >> 47) ^ v43) * 0xeb382d69;
        v46 = (uint8_t)v45 & 0x7f;
        v47 = v45 >> 7;
        for (;;) {
            v48 = v47 & v41;
            v49 = ((char *)(v44)) + (uint64_t)v48 * 400;
            v50 = *(uint128_t *)v49;
            v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v51 != 0), 0)) {
                v52 = ((char *)(v49)) + 16;
                v53 = (uint16_t)v51;
                for (;;) {
                    v54 = ctz32(v53);
                    v55 = ((char *)(v52)) + (uint64_t)v54 * 24;
                    if (*(uint32_u *)(((char *)(v55)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v55 == (uint32_t)a2) {
                        v56 = (v48 << 4) | v54;
                        if (v56 == -1) goto break_1431da3b7;
                        v57 = (uint64_t)v44 + (uint64_t)(v56 >> 4) * 400 + (uint64_t)(v54 & 0xf) * 24 + 32;
                        *(uint8_t *)v57 = (*(uint8_t *)v57 & 0xfb) | (uint8_t)((uint32_t)a3 << 2);
                        goto break_1431da3b7;
                    }
                    v58 = (v53 - 1) & v53;
                    if (v58 == 0) break;
                    v53 = v58;
                }
            }
            if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
            v47 = v48 + 1;
        }
    }
break_1431da3b7:
    v59 = a1->f0x3840_32;
    if (v59 != 0) {
        v60 = v59 - 1;
        v61 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v62 = ((v61 >> 47) ^ (v2 ^ v61)) * 0x9ddfea08eb382d69;
        v63 = ((v62 >> 47) ^ v62) * 0xeb382d69;
        v64 = (void *)a1->f0x3850_64;
        v65 = (uint8_t)v63 & 0x7f;
        v66 = v63 >> 7;
        for (;;) {
            v67 = v66 & v60;
            v68 = ((char *)(v64)) + (uint64_t)v67 * 784;
            v69 = *(uint128_t *)v68;
            v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v70 != 0) {
                v71 = ((char *)(v68)) + 16;
                v72 = (uint16_t)v70;
                do {
                    v73 = ctz32(v72);
                    v74 = ((char *)(v71)) + v73 * 48;
                    if (*(uint32_u *)(((char *)(v74)) + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v74 != (uint32_t)a2) goto continue_1431da450;
                    v75 = (v67 << 4) | v73;
                    if (v75 == -1) goto break_1431da4a3;
                    v76 = (v73 & 0xf) * 48 + ((uint64_t)v64 + (uint64_t)(v75 >> 4) * 784) + 48;
                    *(uint8_t *)v76 = (*(uint8_t *)v76 & 0xfb) | (uint8_t)((uint32_t)a3 << 2);
                    goto break_1431da4a3;
                continue_1431da450:
                    v77 = (v72 - 1) & v72;
                    v72 = v77;
                } while (v72 != 0);
            }
            if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
            v66 = v67 + 1;
        }
    }
break_1431da4a3:
    v78 = (void *)a1->f0x3e90_64;
    v79 = (uint32_t)sub_145ed5fd0(a1->f0x3e80_32, v78, a2, v2);
    if (v79 != -1) {
        v80 = v79 & 0xf;
        v81 = (uint64_t)v78 + (uint64_t)(v79 >> 4) * 464 + (v80 * 9 + v80 * 18 + v80) + 40;
        *(uint8_t *)v81 = (*(uint8_t *)v81 & 0xfb) | ((uint8_t)a3 << 2);
    }
    return;
}

void sub_1431da500(void)
{
    uint32_t v1, v4, v7, v9, v10, v12, v14, v15, v16, v18, v19, v22, v23, v24, v25, v26, v27, v28, v33,
        v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v53, v54, v55, v56, v59, v64, v65;
    int32_t v2;
    int64_t v3;
    uint64_t v5, v6, v8, v11, v29, v30, v34, v49, v50, v57, v58, v60, v61, v66;
    void *v13, *v20, *v35, *v44, *v51, *v62;
    uint128_t v17, v21, v52, v63;
    uint8_t v31;
    struct s_1431da500_32 *v32;

    v1 = *(uint32_u *)&g_14800b04c;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    for (;;) {
        v5 = v3 * 24;
        if ((*(uint8_t *)(g_14800b065 + v5) & 0x20) == 0) goto continue_b58;
        v6 = v5 + (uint64_t)g_14800b050;
        v7 = *(uint32_u *)&g_14800b04c;
        v8 = v5 + (uint64_t)g_14800b060;
        v9 = *(uint32_u *)v8;
        v10 = v7 - 1;
        if (__builtin_expect(!!(v7 != v4), 0)) {
            v11 = (uint64_t)v10 * 24;
            *(uint64_u *)v8 = *(uint64_u *)(g_14800b060 + v11);
            *(uint128_u *)v6 = *(uint128_u *)(g_14800b050 + v11);
        }
        v12 = *(uint32_u *)&g_149aa4190;
        v13 = *(ptr_u *)&g_149aa41a0;
        *(uint32_u *)&g_14800b04c = v10;
        if (v12 == 0) {
            v14 = v12 << 4;
            v15 = v14;
        } else {
            v16 = v12 - 1;
            v17 = (uint8_t)v9 & 0x7f;
            v18 = v9 >> 7;
            for (;;) {
                v19 = v18 & v16;
                v20 = ((char *)(v13)) + (uint64_t)v19 * 144;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 16) != v9) goto continue_1431da5d0;
                        v25 = v24 | (v19 << 4);
                        if (v25 == -1) {
                            v14 = v12 << 4;
                            v15 = v14;
                            goto L_b21;
                        }
                        v26 = v12 << 4;
                        if (__builtin_expect(!!(v25 == v26), 1)) {
                            v15 = v25;
                            v14 = v25;
                            goto L_b21;
                        }
                        v15 = v25;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 144 + (v15 & 0xf)))) {
                                v14 = v26;
                                goto L_b21;
                            }
                            v27 = v15 + 1;
                            if (v26 == v27) {
                                v14 = v26;
                                v15 = v14;
                                goto L_b21;
                            }
                            v15 = v27;
                        }
                    continue_1431da5d0:
                        v28 = (v23 - 1) & v23;
                        v23 = v28;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            v14 = v12 << 4;
            v15 = v14;
        }
    L_b21:
        v29 = (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3);
        if (v29 != (uint64_t)(v12 << 4) * 9) {
            v30 = (uint64_t)v13 + (v29 + 16) + 4;
            v31 = *(uint8_t *)v30;
            if (v31 != 1) {
                *(uint8_t *)v30 = v31 - 1;
            } else {
                v32 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_1499ab0a8));
                v33 = v32->f0xc_32;
                if (v33 == 0) {
                    v34 = 0;
                } else {
                    v35 = (void *)v32->f0x28_64;
                    v36 = v32->f0x30_32;
                    v34 = 0;
                    for (;;) {
                        if ((~*(uint32_u *)(((char *)(v35)) + ((uint64_t)((uint32_t)v34 & 0x1ffff) << 2)) & v36) == 0) break;
                        v37 = (uint32_t)v34 + 1;
                        if (v33 == v37) goto L_1431da710;
                        v34 = v37;
                    }
                }
                for (;;) {
                continue_b36:
                    if ((uint32_t)v34 == v33) break;
                    sub_1431da020(((struct s_1431da0d0_0 *)(sub_144e6e9f0(((void *)(v32->f0x8_32 * (uint32_t)v34 + v32->f0x0_64))))), v9, 0);
                    v38 = v32->f0xc_32;
                    v39 = v34 + 1;
                    v40 = v38 > v39 ? v38 : v39;
                    v41 = v40 - 1;
                    for (;;) {
                        if (v41 == (uint32_t)v34) break;
                        v42 = (uint32_t)v34 + 1;
                        if (__builtin_expect(!!((~*(uint32_u *)(v32->f0x28_64 + ((uint64_t)(v42 & 0x1ffff) << 2)) & v32->f0x30_32) == 0), 0)) {
                            v34 = v42;
                            goto continue_b36;
                        }
                        v34 = v42;
                    }
                    v34 = v40;
                }
            L_1431da710:
                if (v15 == v14) {
                    v43 = v14 >> 4;
                    v44 = *(ptr_u *)&g_149aa41a0;
                    v45 = v43;
                    v46 = v14 & 0xf;
                } else {
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 144 + (v15 & 0xf)))) goto continue_1431da733;
                        v47 = v15;
                        v43 = v47 >> 4;
                        v44 = *(ptr_u *)&g_149aa41a0;
                        v45 = v43;
                        v46 = v47 & 0xf;
                        goto L_b43;
                    continue_1431da733:
                        v48 = v15 + 1;
                        v15 = v48;
                    } while (v14 != v15);
                    v43 = v14 >> 4;
                    v44 = *(ptr_u *)&g_149aa41a0;
                    v45 = v43;
                    v46 = v14 & 0xf;
                }
                for (;;) {
                L_b43:
                    v49 = v43;
                    v50 = v49 * 144;
                    v51 = ((char *)(v44)) + v50;
                    v52 = *(uint128_t *)v51;
                    v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                    v54 = v53 == 0 ? 16 : ctz32(v53);
                    if (__builtin_expect(!!(v43 != v45), 1)) {
                        if (v54 == 0) break;
                        v55 = *(uint32_u *)&g_149aa4190;
                        v56 = v55 + 0x1ffffff;
                        v57 = 0;
                        for (;;) {
                            v58 = (uint64_t)v51 + (v57 << 3) + 16;
                            v59 = (*(uint32_u *)v58 >> 7) & v56;
                            if (v45 - v59 + (v45 < v59 ? v55 : 0) <= (v43 < v59 ? v55 : 0) + (v43 - v59)) break;
                            v57 = v57 + 1;
                            if (v54 == v57) {
                                v60 = v54;
                                goto L_b54;
                            }
                        }
                        v61 = v46;
                        v62 = ((char *)(v44)) + (uint64_t)v45 * 144;
                        *(uint8_t *)(((char *)(v62)) + v61) = *(uint8_t *)(((char *)(v51)) + v57);
                        *(uint64_u *)(((char *)(v62)) + (v61 << 3) + 16) = *(uint64_u *)v58;
                        v44 = *(ptr_u *)&g_149aa41a0;
                        v51 = ((char *)(v44)) + v50;
                        v63 = *(uint128_t *)v51;
                        v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                        v60 = v64 == 0 ? 16 : ctz32(v64);
                    } else {
                        v60 = v54;
                        v57 = v46;
                    }
                    v65 = v60 - 1;
                    if (v65 != (uint32_t)v57) {
                        v66 = (uint32_t)v57;
                        *(uint8_t *)(((char *)(v51)) + v66) = *(uint8_t *)(((char *)(v51)) + v65);
                        *(uint64_u *)(((char *)(v51)) + (v66 << 3) + 16) = *(uint64_u *)(((char *)(v51)) + ((uint64_t)v65 << 3) + 16);
                        v44 = *(ptr_u *)&g_149aa41a0;
                        v45 = v49;
                        v46 = v65;
                    } else {
                        v45 = v49;
                        v46 = v57;
                    }
                L_b54:
                    if ((uint32_t)v60 != 16) break;
                    v43 = (v43 + 1) & (*(uint32_u *)&g_149aa4190 - 1);
                }
                *(uint8_t *)(((char *)(v44)) + (uint64_t)v45 * 144 + v46) = 128;
                *(uint32_u *)&g_149aa4194 = *(uint32_u *)&g_149aa4194 - 1;
            }
        } else {
            sub_1406e9ba0();
        }
    continue_b58:
        if (__builtin_expect(!!(v3 > 0), 1)) {
            v4 = v3;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_1431da8c0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v10, v11, v14, v16, v17, v18, v19, v21, v24, v26, v27, v30, v32, v33, v34,
        v36, v37, v40, v41, v42;
    void *v2, *v12, *v15, *v20, *v28, *v31;
    uint64_t v3, v6, v7, v22, v23, v35, v38;
    uint128_t v9, v13, v25, v29;
    struct s_141756360_0 *v39;
    uint8_t local_b0[8];
    uint8_t local_a8[104];

    v1 = *(uint32_u *)&g_14800e080;
    v2 = *(ptr_u *)&g_14800e090;
    v3 = a2;
    if (v1 == 0) {
        v4 = 0xffffffff;
    } else {
        v5 = v1 - 1;
        v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = ((char *)(v2)) + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) == a1) {
                        v4 = v17 | (v11 << 4);
                        goto break_b9;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b9:
    v19 = *(uint32_u *)&g_14800e1b0;
    if (__builtin_expect(!!(v19 == 0), 1)) {
        return 0xc4ceb9fe1a85ec53;
    }
    v20 = *(ptr_u *)&g_14800e1c0;
    v21 = v19 - 1;
    v22 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
    v24 = (v23 >> 33) ^ v23;
    v25 = (uint8_t)v24 & 0x7f;
    v26 = v24 >> 7;
    for (;;) {
        v27 = v26 & v21;
        v28 = ((char *)(v20)) + (uint64_t)v27 * 272;
        v29 = *(uint128_t *)v28;
        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v30 != 0), 1)) {
            v31 = ((char *)(v28)) + 16;
            v32 = (uint16_t)v30;
            do {
                v33 = ctz32(v32);
                if (*(uint64_u *)(((char *)(v31)) + (v33 << 4)) != a1) goto continue_1431daa2c;
                if (v4 == -1) {
                    return (uint64_t)v31;
                }
                v34 = (v27 << 4) | v33;
                if (v34 == -1) {
                    return (uint64_t)v31;
                }
                v35 = v34 >> 4;
                v36 = v33 & 0xf;
                v37 = v4 & 0xf;
                v38 = v4 >> 4;
                sub_140644b10(((struct s_140005030_32 *)(local_b0)), 2);
                v39 = (struct s_141756360_0 *)sub_144f61f30(*(uint32_u *)(((char *)(v20)) + v35 * 272 + (v36 << 4) + 24));
                v40 = *(uint32_u *)(((char *)(v2)) + v38 * 272 + (v37 << 4) + 24);
                *(uint128_u *)&local_a8[80] = 0;
                *(uint64_u *)&local_a8[96] = 0;
                sub_141756360(v39, v40, ((struct s_14006be10_32 *)(local_a8)), v3);
                v31 = (void *)sub_140644920(((struct s_140005030_32 *)(local_b0)));
                return (uint64_t)v31;
            continue_1431daa2c:
                v41 = (v32 - 1) & v32;
                v32 = v41;
            } while (v32 != 0);
        }
        v42 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
        if (v42 != 0) {
            v31 = (void *)(uint64_t)v42;
            break;
        }
        v26 = v27 + 1;
    }
    return (uint64_t)v31;
}

int32_t sub_1431daaf0(struct s_1455b9fd0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v9, v16, v20, v22, v23, v24, v25, v27, v29, v30, v31, v33, v36, v39, v42, v43, v45, v46,
        v47, v49, v50, v51, v52, v53, v54, v56, v57, v58, v60, v62, v65, v68, v71, v72, v74, v75, v76,
        v78, v79, v80, v81, v82, v83, v84, v86, v87, v88;
    struct s_1431daaf0_33 *v2;
    uint64_t v3, v4, v5, v6, v10, v12, v13, v18, v19, v21, v32, v34, v35, v48, v59, v61, v63, v64, v77,
        v89, v90;
    struct s_1431daaf0_36 *v7;
    void *v8, *v11, *v28, *v37, *v40, *v44, *v55, *v66, *v69, *v73, *v85;
    bool v14, v26;
    uint16_t v15;
    uint8_t v17, v38, v67;
    uint128_t v41, v70;
    uint32_t local_68;
    uint8_t local_61[17];
    uint32_t local_4c;
    uint64_t local_48;

    sub_144f61f00(&local_4c);
    v1 = local_4c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1431daaf0_33 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = *(uint64_u *)&g_14abce178;
    local_48 = a3;
    if (((v3 + 0x1fffff >= a3) & (v3 <= a3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_48 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_48 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = local_48;
    v7 = ((struct s_1416f5f00_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
    v8 = (void *)v7->f0x1610_64;
    v9 = v7->f0x161c_32;
    v10 = v7->f0x1608_64;
    if ((~v10 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v11 = ((char *)(v8)) + (uint16_t)(v10 >> 32) * v9;
        v12 = (uint32_t)(v10 + 1) | ((v10 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v11 << 32);
        v13 = atomic_cas64((uint64_t)&v7->f0x1608_64, v10, v12);
        v14 = v10 == v13;
        v10 = v14 ? v10 : v13;
        if (v14) break;
        if (__builtin_expect(!!((~v10 & 0xffff00000000) == 0), 1)) {
            __trap("bp");
        }
    }
    v15 = ((uint32_t)(uint64_t)v11 - v7->f0x1610_32) / v7->f0x161c_32;
    *(uint64_u *)v11 = (v6 & 0xffffffffffffff) + 0x100000000000000;
    v16 = v15;
    v17 = (uint8_t)v15 & 0x1f;
    v18 = v16 >> 5 << 2;
    v19 = v7->f0x1620_64 + v18;
    v20 = atomic_or32(v19, shl32(1, v17));
    v21 = v7->f0x1630_64 + v18;
    v22 = atomic_and32(v21, rol32(0xfffffffe, v17));
    v23 = (uint64_t)v15 + 1;
    v24 = v7->f0x1640_32;
    for (;;) {
        if (v24 > v16) break;
        v25 = atomic_cas32((uint64_t)&v7->f0x1640_32, v24, v23);
        v26 = v24 == v25;
        v27 = v26 ? (uint64_t)v24 : (uint64_t)v25;
        if (v24 != v27) {
            v24 = v27;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v16 == v7->f0x1618_32), 1)) {
        __trap("bp");
    }
    v28 = (void *)a6;
    v29 = (v16 << 4) | (v7->f0x17d0_32 << 28) | 0x80000002;
    *(uint64_u *)a4 = sub_14093bed0(v29, a2);
    for (;;) {
        v30 = *(uint32_u *)&g_14800e1b0;
        if (v30 == 0) {
            v31 = 0;
        } else {
            v32 = *(uint64_u *)a4;
            v33 = v30 - 1;
            v34 = ((v32 >> 33) ^ v32) * 0xff51afd7ed558ccd;
            v35 = ((v34 >> 33) ^ v34) * 0xc4ceb9fe1a85ec53;
            v36 = (v35 >> 33) ^ v35;
            v37 = *(ptr_u *)&g_14800e1c0;
            v38 = (uint8_t)v36 & 0x7f;
            v39 = (v36 >> 7) & v33;
            for (;;) {
                v40 = ((char *)(v37)) + (uint64_t)v39 * 272;
                v41 = *(uint128_t *)v40;
                v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v42 != 0) {
                    local_68 = (uint16_t)v42;
                    *(ptr_u *)&local_61[1] = ((char *)(v40)) + 16;
                    do {
                        v43 = ctz32(local_68);
                        v44 = *(ptr_u *)&local_61[1];
                        *(uint64_u *)&local_61[9] = v43;
                        if (*(uint64_u *)(((char *)(v44)) + (v43 << 4)) != v32) goto continue_1431dad4a;
                        v28 = (void *)a6;
                        v45 = v30 << 4;
                        v46 = (uint32_t)*(uint64_u *)&local_61[9] | (v39 << 4);
                        if (v46 == v45) goto break_b45;
                        v47 = v45 - 1;
                        v48 = v46;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)((uint32_t)v48 >> 4) * 272 + ((uint32_t)v48 & 0xf)))) goto break_b45;
                            if (v47 == (uint32_t)v48) goto break_b45;
                            v48 = (uint32_t)(v48 + 1);
                        }
                    continue_1431dad4a:
                        v49 = local_68;
                        v28 = (void *)a6;
                        v50 = (v49 - 1) & v49;
                        local_68 = v50;
                    } while (v50 != 0);
                }
                v51 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                if (v51 != 0) break;
                v39 = (v39 + 1) & v33;
            }
            v52 = *(uint32_u *)&g_14800e1b4;
            if (v52 != v30 * 1392 / 100) {
                v53 = ctz32(v51);
                *(uint8_t *)(((char *)(v40)) + v53) = v38;
                *(uint32_u *)&g_14800e1b4 = *(uint32_u *)&g_14800e1b4 + 1;
                v54 = (v39 << 4) | v53;
                v55 = *(ptr_u *)&g_14800e1c0;
                v56 = *(uint32_u *)&g_14800e1b0 << 4;
                if (v54 == v56) {
                    v57 = v54;
                } else {
                    v57 = v54;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v55)) + (uint64_t)(v57 >> 4) * 272 + (v57 & 0xf)))) break;
                        v58 = v57 + 1;
                        if (v56 == v58) {
                            v57 = v56;
                            break;
                        }
                        v57 = v58;
                    }
                }
                v59 = ((v57 & 0xf) << 4) + ((uint64_t)v55 + (uint64_t)(v57 >> 4) * 272);
                *(uint64_u *)(v59 + 16) = *(uint64_u *)a4;
                *(uint32_u *)(v59 + 24) = local_4c;
                break;
            }
            v31 = v52;
        }
        sub_1431db310(v31 << 1);
    }
    for (;;) {
    break_b45:
        v60 = *(uint32_u *)&g_14800e080;
        if (__builtin_expect(!!(v60 != 0), 0)) {
            v61 = *(uint64_u *)a4;
            v62 = v60 - 1;
            v63 = ((v61 >> 33) ^ v61) * 0xff51afd7ed558ccd;
            v64 = ((v63 >> 33) ^ v63) * 0xc4ceb9fe1a85ec53;
            v65 = (v64 >> 33) ^ v64;
            v66 = *(ptr_u *)&g_14800e090;
            v67 = (uint8_t)v65 & 0x7f;
            v68 = (v65 >> 7) & v62;
            for (;;) {
                v69 = ((char *)(v66)) + (uint64_t)v68 * 272;
                v70 = *(uint128_t *)v69;
                v71 = movemask8x16(v_eq8x16(v70, v_shuffle8x16((uint128_t)v67, (uint128_t)v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v71 != 0) {
                    local_68 = (uint16_t)v71;
                    *(ptr_u *)&local_61[1] = ((char *)(v69)) + 16;
                    do {
                        v72 = ctz32(local_68);
                        v73 = *(ptr_u *)&local_61[1];
                        *(uint64_u *)&local_61[9] = v72;
                        if (*(uint64_u *)(((char *)(v73)) + (v72 << 4)) != v61) goto continue_1431dafba;
                        v74 = v60 << 4;
                        v75 = (uint32_t)*(uint64_u *)&local_61[9] | (v68 << 4);
                        if (v75 == v74) goto break_b60;
                        v76 = v74 - 1;
                        v77 = v75;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v66)) + (uint64_t)((uint32_t)v77 >> 4) * 272 + ((uint32_t)v77 & 0xf)))) goto break_b60;
                            if (v76 == (uint32_t)v77) goto break_b60;
                            v77 = (uint32_t)(v77 + 1);
                        }
                    continue_1431dafba:
                        v78 = local_68;
                        v79 = (v78 - 1) & v78;
                        local_68 = v79;
                    } while (v79 != 0);
                }
                v80 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                if (v80 != 0) break;
                v68 = (v68 + 1) & v62;
            }
            v81 = *(uint32_u *)&g_14800e084;
            if (v81 == v60 * 1392 / 100) {
                v82 = v81;
                goto continue_b44;
            }
            v83 = ctz32(v80);
            *(uint8_t *)(((char *)(v69)) + v83) = v67;
            *(uint32_u *)&g_14800e084 = *(uint32_u *)&g_14800e084 + 1;
            v84 = (v68 << 4) | v83;
            v85 = *(ptr_u *)&g_14800e090;
            v86 = *(uint32_u *)&g_14800e080 << 4;
            if (v84 == v86) {
                v87 = v84;
            } else {
                v87 = v84;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v85)) + (uint64_t)(v87 >> 4) * 272 + (v87 & 0xf)))) break;
                    v88 = v87 + 1;
                    if (v86 == v88) {
                        v87 = v86;
                        break;
                    }
                    v87 = v88;
                }
            }
            v89 = ((v87 & 0xf) << 4) + ((uint64_t)v85 + (uint64_t)(v87 >> 4) * 272);
            *(uint64_u *)(v89 + 16) = *(uint64_u *)a4;
            *(uint32_u *)(v89 + 24) = v29;
            break;
        }
        v82 = 0;
    continue_b44:
        sub_1431db110(v82 << 1);
    }
break_b60:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)local_61 = *(uint8_t *)v28;
    v90 = sub_140b715d0(a1, a2, ((uint64_t)(sub_1431da8c0)), ((void *)(*(uint64_u *)a4)), a5, ((uint64_t)(local_61)));
    return v90;
}

void sub_1431db110(uint32_t a1)
{
    uint32_t v1, v13, v23, v27, v31, v32;
    void *v2, *v12, *v17, *v18, *v20, *v21, *v25, *v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v19, v22, v24, v26, v28;
    uint128_t v30;

    v1 = *(uint32_u *)&g_14800e080;
    v2 = *(ptr_u *)&g_14800e090;
    v3 = (uint64_t)v1 * 272;
    v4 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    v11 = v10 >> 4;
    if (v9 < 31) {
        v12 = (void *)&g_14800e0a0;
        v13 = 1;
    } else {
        v12 = (void *)sub_144d9c140(16, v11 * 272);
        v13 = (uint32_t)(v10 >> 4);
    }
    v14 = v11 * 272;
    *(ptr_u *)&g_14800e090 = v12;
    *(uint32_u *)&g_14800e080 = v13;
    v15 = v3 + (uint64_t)v2;
    v16 = 0;
    do {
        *(uint64_u *)(((char *)(v12)) + v16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v12)) + v16 + 8) = 0x8080808080808080;
        v16 = v16 + 272;
    } while (v14 != v16);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((void *)v2 == &g_14800e0a0)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v17 = v2;
    do {
        v18 = ((char *)(v17)) + 16;
        v19 = 0;
        do {
            v20 = ((char *)(v17)) + v19;
            if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b13;
            v21 = ((char *)(v18)) + (v19 << 4);
            v22 = *(uint64_u *)v21;
            v23 = *(uint32_u *)&g_14800e080 - 1;
            v25 = *(ptr_u *)&g_14800e090;
            v24 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
            v26 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
            v27 = (v26 >> 33) ^ v26;
            v28 = (v27 >> 7) & v23;
            for (;;) {
                v29 = ((char *)(v25)) + v28 * 272;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v31 != 0) break;
                v28 = ((uint32_t)v28 + 1) & v23;
            }
            v32 = ctz32(v31);
            *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v27 & 0x7f;
            *(uint128_u *)(((char *)(v29)) + (v32 << 4) + 16) = *(uint128_u *)v21;
            *(uint8_t *)v20 = 128;
        continue_b13:
            v19 = v19 + 1;
        } while (v19 != 16);
        v17 = ((char *)(v17)) + 272;
    } while ((uint64_t)v17 != v15);
    if (((v2 == NULL) | ((void *)v2 == &g_14800e0a0)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_1431db310(uint32_t a1)
{
    uint32_t v1, v13, v23, v27, v31, v32;
    void *v2, *v12, *v17, *v18, *v20, *v21, *v25, *v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v19, v22, v24, v26, v28;
    uint128_t v30;

    v1 = *(uint32_u *)&g_14800e1b0;
    v2 = *(ptr_u *)&g_14800e1c0;
    v3 = (uint64_t)v1 * 272;
    v4 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    v11 = v10 >> 4;
    if (v9 < 31) {
        v12 = (void *)&g_14800e1d0;
        v13 = 1;
    } else {
        v12 = (void *)sub_144d9c140(16, v11 * 272);
        v13 = (uint32_t)(v10 >> 4);
    }
    v14 = v11 * 272;
    *(ptr_u *)&g_14800e1c0 = v12;
    *(uint32_u *)&g_14800e1b0 = v13;
    v15 = v3 + (uint64_t)v2;
    v16 = 0;
    do {
        *(uint64_u *)(((char *)(v12)) + v16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v12)) + v16 + 8) = 0x8080808080808080;
        v16 = v16 + 272;
    } while (v14 != v16);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((void *)v2 == &g_14800e1d0)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v17 = v2;
    do {
        v18 = ((char *)(v17)) + 16;
        v19 = 0;
        do {
            v20 = ((char *)(v17)) + v19;
            if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b13;
            v21 = ((char *)(v18)) + (v19 << 4);
            v22 = *(uint64_u *)v21;
            v23 = *(uint32_u *)&g_14800e1b0 - 1;
            v25 = *(ptr_u *)&g_14800e1c0;
            v24 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
            v26 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
            v27 = (v26 >> 33) ^ v26;
            v28 = (v27 >> 7) & v23;
            for (;;) {
                v29 = ((char *)(v25)) + v28 * 272;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v31 != 0) break;
                v28 = ((uint32_t)v28 + 1) & v23;
            }
            v32 = ctz32(v31);
            *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v27 & 0x7f;
            *(uint128_u *)(((char *)(v29)) + (v32 << 4) + 16) = *(uint128_u *)v21;
            *(uint8_t *)v20 = 128;
        continue_b13:
            v19 = v19 + 1;
        } while (v19 != 16);
        v17 = ((char *)(v17)) + 272;
    } while ((uint64_t)v17 != v15);
    if (((v2 == NULL) | ((void *)v2 == &g_14800e1d0)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

uint64_t sub_1431db510(struct s_1455ba040_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint8_t local_29;

    v1 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    local_29 = *(uint8_t *)v1;
    return sub_14098f180(a1, a2, ((uint64_t)(sub_1431f7390)), a3, a4, ((uint64_t)(&local_29)));
}

void sub_1431db590(uint64_t a1, struct s_1431db590_1 *a2)
{
    uint64_t v1;

    if ((a2->f0x15_8 & 0x20) == 0) {
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            ((fn_t)v1)(a1, a2->f0x8_64); return;
        }
    }
    return;
}

struct s_1431db5b0_0 *sub_1431db5b0(struct s_1431db5b0_0 *a1)
{
    void *v1, *v14, *v18, *v20, *v22, *v23, *v27, *v31;
    uint32_t v2, v3, v13, v17, v25, v29, v33, v34;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v19, v21, v24, v26, v28, v30;
    uint128_t v32;

    v1 = ((char *)((void *)a1)) + 32;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    v2 = *(uint32_u *)&g_14800e084;
    v3 = *(uint32_u *)&g_14800e080;
    if (!((((v3 & 0xfffffff) == 1) & (v2 != 0)) != 1)) {
        if (v2 < 14) {
            v5 = 1;
        } else {
            v6 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v7 = (v6 >> 1) | v6;
            v8 = (v7 >> 2) | v7;
            v9 = (v8 >> 4) | v8;
            v10 = (v9 >> 8) | v9;
            v11 = (v10 >> 16) | v10;
            v12 = (v11 >> 32) | v11;
            if (v12 < 31) {
                v5 = 1;
            } else {
                v13 = (uint32_t)((v12 + 1) >> 4);
                v14 = (void *)sub_144d9c140(16, (uint64_t)v13 * 272);
                if (v14 == NULL) {
                    v14 = v1;
                }
                a1->f0x10_64 = (uint64_t)v14;
                a1->f0x0_32 = v13;
                v5 = v13;
                v1 = v14;
            }
        }
        v15 = v5 * 272;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v1)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v1)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 272;
        } while (v15 != v16);
        v17 = *(uint32_u *)&g_14800e080;
        if (v17 != 0) {
            v18 = *(ptr_u *)&g_14800e090;
            v19 = (uint64_t)v17 * 272 + (uint64_t)v18;
            do {
                v20 = ((char *)(v18)) + 16;
                v21 = 0;
                do {
                    v22 = ((char *)(v18)) + v21;
                    if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b15;
                    v23 = ((char *)(v20)) + (v21 << 4);
                    v24 = *(uint64_u *)v23;
                    v27 = (void *)a1->f0x10_64;
                    v25 = a1->f0x0_32 - 1;
                    v26 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
                    v28 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
                    v29 = (v28 >> 33) ^ v28;
                    v30 = (v29 >> 7) & v25;
                    for (;;) {
                        v31 = ((char *)(v27)) + v30 * 272;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        if (v33 != 0) break;
                        v30 = ((uint32_t)v30 + 1) & v25;
                    }
                    v34 = ctz32(v33);
                    *(uint8_t *)(((char *)(v31)) + v34) = (uint8_t)v29 & 0x7f;
                    *(uint128_u *)(((char *)(v31)) + (v34 << 4) + 16) = *(uint128_u *)v23;
                    *(uint8_t *)v22 = 128;
                continue_b15:
                    v21 = v21 + 1;
                } while (v21 != 16);
                v18 = ((char *)(v18)) + 272;
            } while ((uint64_t)v18 != v19);
        }
        a1->f0x4_32 = *(uint32_u *)&g_14800e084;
        *(uint32_u *)&g_14800e084 = 0;
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        *(uint32_u *)&g_14800e084 = 0;
        v4 = *(uint64_u *)&g_14800e090;
        if (v4 != (uint64_t)&g_14800e0a0) {
            a1->f0x10_64 = v4;
            *(ptr_u *)&g_14800e090 = (void *)&g_14800e0a0;
        }
        *(uint32_u *)&g_14800e080 = 1;
        *(uint64_u *)&g_14800e0a0 = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)&g_14800e0a0)) + 8) = 0x8080808080808080;
    }
    return a1;
}

void sub_1431db840(struct s_1431db840_0 *a1, struct s_1431db840_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v23, v26, v30, v31;
    uint64_t v5, v6, v7, v8, v9, v10, v14, v15, v19, v22, v24, v25, v27;
    void *v11, *v12, *v13, *v17, *v18, *v20, *v21, *v28;
    uint128_t v29;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v4 = v1;
            v11 = (void *)a1->f0x10_64;
        } else {
            v12 = (void *)a1->f0x10_64;
            v13 = ((char *)((void *)a1)) + 32;
            if (((v12 == NULL) | (v13 == v12)) == 0) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a1->f0x10_64 = (uint64_t)v13;
            a1->f0x0_32 = 1;
            if (v4 < 2) {
                a1->f0x0_32 = v4;
                v11 = v13;
            } else {
                v11 = (void *)sub_144d9c140(16, (uint64_t)v4 * 272);
                a1->f0x10_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    a1->f0x10_64 = (uint64_t)v13;
                    v11 = v13;
                }
                a1->f0x0_32 = v4;
            }
        }
        v14 = (uint64_t)v4 * 272;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v11)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v11)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 272;
        } while (v14 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x10_64;
        do {
            v18 = ((char *)(v17)) + 16;
            v19 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v19))) goto continue_b22;
                v20 = (void *)a1->f0x10_64;
                v21 = ((char *)(v18)) + (v19 << 4);
                v22 = *(uint64_u *)v21;
                v23 = a1->f0x0_32 - 1;
                v24 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
                v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                v26 = (v25 >> 33) ^ v25;
                v27 = (v26 >> 7) & v23;
                for (;;) {
                    v28 = ((char *)(v20)) + v27 * 272;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 != 0) break;
                    v27 = ((uint32_t)v27 + 1) & v23;
                }
                v31 = ctz32(v30);
                *(uint8_t *)(((char *)(v28)) + v31) = (uint8_t)v26 & 0x7f;
                *(uint128_u *)(((char *)(v28)) + (v31 << 4) + 16) = *(uint128_u *)v21;
                v3 = v3 - 1;
            continue_b22:
                v19 = v19 + 1;
            } while (v19 != 16);
            v17 = ((char *)(v17)) + 272;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

void sub_1431dba70(struct s_1431dba70_0 *a1)
{
    uint32_t v1, v2, v6, v13, v17, v25, v29, v33, v34;
    uint64_t v3, v7, v8, v9, v10, v11, v12, v15, v16, v19, v21, v24, v26, v28, v30;
    void *v4, *v5, *v14, *v18, *v20, *v22, *v23, *v27, *v31;
    uint128_t v32;

    if ((void *)a1 == &g_14800e080) {
        return;
    }
    sub_1410c3490(((struct s_1400056a0_0 *)(&g_14800e080)));
    v2 = a1->f0x4_32;
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!((((v1 & 0xfffffff) == 1) & (v2 != 0)) != 1), 0)) {
        *(uint32_u *)&g_14800e080 = v1;
        a1->f0x0_32 = 0;
        *(uint32_u *)&g_14800e084 = v2;
        a1->f0x4_32 = 0;
        v3 = *(uint64_u *)&g_14800e090;
        if (((v3 == 0) | (v3 == (uint64_t)&g_14800e0a0)) == 0) {
            sub_144d9c130(v3);
        }
        *(ptr_u *)&g_14800e090 = (void *)&g_14800e0a0;
        v4 = ((char *)((void *)a1)) + 32;
        v5 = (void *)a1->f0x10_64;
        if (v4 == v5) {
            v4 = v5;
        } else {
            *(ptr_u *)&g_14800e090 = v5;
            a1->f0x10_64 = (uint64_t)v4;
        }
        a1->f0x0_32 = 1;
        *(uint64_u *)v4 = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x8080808080808080;
    } else {
        if (v2 < 14) {
            v6 = 1;
        } else {
            v7 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v6 = (((v12 >> 32) | v12) + 1) >> 4;
        }
        v13 = *(uint32_u *)&g_14800e080;
        v14 = *(ptr_u *)&g_14800e090;
        if (v13 >= v6) {
            v6 = v13;
        } else {
            if (((v14 == NULL) | ((void *)v14 == &g_14800e0a0)) == 0) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            *(ptr_u *)&g_14800e090 = (void *)&g_14800e0a0;
            *(uint32_u *)&g_14800e080 = 1;
            if (v6 < 2) {
                v14 = (void *)&g_14800e0a0;
            } else {
                v14 = (void *)sub_144d9c140(16, (uint64_t)v6 * 272);
                *(ptr_u *)&g_14800e090 = v14;
                if (__builtin_expect(!!(v14 == NULL), 0)) {
                    *(ptr_u *)&g_14800e090 = (void *)&g_14800e0a0;
                    v14 = (void *)&g_14800e0a0;
                }
            }
            *(uint32_u *)&g_14800e080 = v6;
        }
        v15 = (uint64_t)v6 * 272;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 272;
        } while (v15 != v16);
        v17 = a1->f0x0_32;
        if (v17 != 0) {
            v18 = (void *)a1->f0x10_64;
            v19 = (uint64_t)v17 * 272 + (uint64_t)v18;
            do {
                v20 = ((char *)(v18)) + 16;
                v21 = 0;
                do {
                    v22 = ((char *)(v18)) + v21;
                    if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b20;
                    v23 = ((char *)(v20)) + (v21 << 4);
                    v24 = *(uint64_u *)v23;
                    v27 = *(ptr_u *)&g_14800e090;
                    v25 = *(uint32_u *)&g_14800e080 - 1;
                    v26 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
                    v28 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
                    v29 = (v28 >> 33) ^ v28;
                    v30 = (v29 >> 7) & v25;
                    for (;;) {
                        v31 = ((char *)(v27)) + v30 * 272;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        if (v33 != 0) break;
                        v30 = ((uint32_t)v30 + 1) & v25;
                    }
                    v34 = ctz32(v33);
                    *(uint8_t *)(((char *)(v31)) + v34) = (uint8_t)v29 & 0x7f;
                    *(uint128_u *)(((char *)(v31)) + (v34 << 4) + 16) = *(uint128_u *)v23;
                    *(uint8_t *)v22 = 128;
                continue_b20:
                    v21 = v21 + 1;
                } while (v21 != 16);
                v18 = ((char *)(v18)) + 272;
            } while ((uint64_t)v18 != v19);
        }
        *(uint32_u *)&g_14800e084 = a1->f0x4_32;
        a1->f0x4_32 = 0;
    }
    return;
}

struct s_1431dbd70_0 *sub_1431dbd70(struct s_1431dbd70_0 *a1)
{
    void *v1, *v14, *v18, *v20, *v22, *v23, *v27, *v31;
    uint32_t v2, v3, v13, v17, v25, v29, v33, v34;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v19, v21, v24, v26, v28, v30;
    uint128_t v32;

    v1 = ((char *)((void *)a1)) + 32;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    v2 = *(uint32_u *)&g_14800e1b4;
    v3 = *(uint32_u *)&g_14800e1b0;
    if (!((((v3 & 0xfffffff) == 1) & (v2 != 0)) != 1)) {
        if (v2 < 14) {
            v5 = 1;
        } else {
            v6 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v7 = (v6 >> 1) | v6;
            v8 = (v7 >> 2) | v7;
            v9 = (v8 >> 4) | v8;
            v10 = (v9 >> 8) | v9;
            v11 = (v10 >> 16) | v10;
            v12 = (v11 >> 32) | v11;
            if (v12 < 31) {
                v5 = 1;
            } else {
                v13 = (uint32_t)((v12 + 1) >> 4);
                v14 = (void *)sub_144d9c140(16, (uint64_t)v13 * 272);
                if (v14 == NULL) {
                    v14 = v1;
                }
                a1->f0x10_64 = (uint64_t)v14;
                a1->f0x0_32 = v13;
                v5 = v13;
                v1 = v14;
            }
        }
        v15 = v5 * 272;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v1)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v1)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 272;
        } while (v15 != v16);
        v17 = *(uint32_u *)&g_14800e1b0;
        if (v17 != 0) {
            v18 = *(ptr_u *)&g_14800e1c0;
            v19 = (uint64_t)v17 * 272 + (uint64_t)v18;
            do {
                v20 = ((char *)(v18)) + 16;
                v21 = 0;
                do {
                    v22 = ((char *)(v18)) + v21;
                    if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b15;
                    v23 = ((char *)(v20)) + (v21 << 4);
                    v24 = *(uint64_u *)v23;
                    v27 = (void *)a1->f0x10_64;
                    v25 = a1->f0x0_32 - 1;
                    v26 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
                    v28 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
                    v29 = (v28 >> 33) ^ v28;
                    v30 = (v29 >> 7) & v25;
                    for (;;) {
                        v31 = ((char *)(v27)) + v30 * 272;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        if (v33 != 0) break;
                        v30 = ((uint32_t)v30 + 1) & v25;
                    }
                    v34 = ctz32(v33);
                    *(uint8_t *)(((char *)(v31)) + v34) = (uint8_t)v29 & 0x7f;
                    *(uint128_u *)(((char *)(v31)) + (v34 << 4) + 16) = *(uint128_u *)v23;
                    *(uint8_t *)v22 = 128;
                continue_b15:
                    v21 = v21 + 1;
                } while (v21 != 16);
                v18 = ((char *)(v18)) + 272;
            } while ((uint64_t)v18 != v19);
        }
        a1->f0x4_32 = *(uint32_u *)&g_14800e1b4;
        *(uint32_u *)&g_14800e1b4 = 0;
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        *(uint32_u *)&g_14800e1b4 = 0;
        v4 = *(uint64_u *)&g_14800e1c0;
        if (v4 != (uint64_t)&g_14800e1d0) {
            a1->f0x10_64 = v4;
            *(ptr_u *)&g_14800e1c0 = (void *)&g_14800e1d0;
        }
        *(uint32_u *)&g_14800e1b0 = 1;
        *(uint64_u *)&g_14800e1d0 = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)&g_14800e1d0)) + 8) = 0x8080808080808080;
    }
    return a1;
}

void sub_1431dc000(struct s_1431dc000_0 *a1, struct s_1431dc000_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v23, v26, v30, v31;
    uint64_t v5, v6, v7, v8, v9, v10, v14, v15, v19, v22, v24, v25, v27;
    void *v11, *v12, *v13, *v17, *v18, *v20, *v21, *v28;
    uint128_t v29;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v4 = v1;
            v11 = (void *)a1->f0x10_64;
        } else {
            v12 = (void *)a1->f0x10_64;
            v13 = ((char *)((void *)a1)) + 32;
            if (((v12 == NULL) | (v13 == v12)) == 0) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a1->f0x10_64 = (uint64_t)v13;
            a1->f0x0_32 = 1;
            if (v4 < 2) {
                a1->f0x0_32 = v4;
                v11 = v13;
            } else {
                v11 = (void *)sub_144d9c140(16, (uint64_t)v4 * 272);
                a1->f0x10_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    a1->f0x10_64 = (uint64_t)v13;
                    v11 = v13;
                }
                a1->f0x0_32 = v4;
            }
        }
        v14 = (uint64_t)v4 * 272;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v11)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v11)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 272;
        } while (v14 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x10_64;
        do {
            v18 = ((char *)(v17)) + 16;
            v19 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v19))) goto continue_b22;
                v20 = (void *)a1->f0x10_64;
                v21 = ((char *)(v18)) + (v19 << 4);
                v22 = *(uint64_u *)v21;
                v23 = a1->f0x0_32 - 1;
                v24 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
                v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                v26 = (v25 >> 33) ^ v25;
                v27 = (v26 >> 7) & v23;
                for (;;) {
                    v28 = ((char *)(v20)) + v27 * 272;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 != 0) break;
                    v27 = ((uint32_t)v27 + 1) & v23;
                }
                v31 = ctz32(v30);
                *(uint8_t *)(((char *)(v28)) + v31) = (uint8_t)v26 & 0x7f;
                *(uint128_u *)(((char *)(v28)) + (v31 << 4) + 16) = *(uint128_u *)v21;
                v3 = v3 - 1;
            continue_b22:
                v19 = v19 + 1;
            } while (v19 != 16);
            v17 = ((char *)(v17)) + 272;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

void sub_1431dc230(struct s_1431dc230_0 *a1)
{
    uint32_t v1, v2, v6, v13, v17, v25, v29, v33, v34;
    uint64_t v3, v7, v8, v9, v10, v11, v12, v15, v16, v19, v21, v24, v26, v28, v30;
    void *v4, *v5, *v14, *v18, *v20, *v22, *v23, *v27, *v31;
    uint128_t v32;

    if ((void *)a1 == &g_14800e1b0) {
        return;
    }
    sub_1410c3490(((struct s_1400056a0_0 *)(&g_14800e1b0)));
    v2 = a1->f0x4_32;
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!((((v1 & 0xfffffff) == 1) & (v2 != 0)) != 1), 0)) {
        *(uint32_u *)&g_14800e1b0 = v1;
        a1->f0x0_32 = 0;
        *(uint32_u *)&g_14800e1b4 = v2;
        a1->f0x4_32 = 0;
        v3 = *(uint64_u *)&g_14800e1c0;
        if (((v3 == 0) | (v3 == (uint64_t)&g_14800e1d0)) == 0) {
            sub_144d9c130(v3);
        }
        *(ptr_u *)&g_14800e1c0 = (void *)&g_14800e1d0;
        v4 = ((char *)((void *)a1)) + 32;
        v5 = (void *)a1->f0x10_64;
        if (v4 == v5) {
            v4 = v5;
        } else {
            *(ptr_u *)&g_14800e1c0 = v5;
            a1->f0x10_64 = (uint64_t)v4;
        }
        a1->f0x0_32 = 1;
        *(uint64_u *)v4 = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x8080808080808080;
    } else {
        if (v2 < 14) {
            v6 = 1;
        } else {
            v7 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v6 = (((v12 >> 32) | v12) + 1) >> 4;
        }
        v13 = *(uint32_u *)&g_14800e1b0;
        v14 = *(ptr_u *)&g_14800e1c0;
        if (v13 >= v6) {
            v6 = v13;
        } else {
            if (((v14 == NULL) | ((void *)v14 == &g_14800e1d0)) == 0) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            *(ptr_u *)&g_14800e1c0 = (void *)&g_14800e1d0;
            *(uint32_u *)&g_14800e1b0 = 1;
            if (v6 < 2) {
                v14 = (void *)&g_14800e1d0;
            } else {
                v14 = (void *)sub_144d9c140(16, (uint64_t)v6 * 272);
                *(ptr_u *)&g_14800e1c0 = v14;
                if (__builtin_expect(!!(v14 == NULL), 0)) {
                    *(ptr_u *)&g_14800e1c0 = (void *)&g_14800e1d0;
                    v14 = (void *)&g_14800e1d0;
                }
            }
            *(uint32_u *)&g_14800e1b0 = v6;
        }
        v15 = (uint64_t)v6 * 272;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 272;
        } while (v15 != v16);
        v17 = a1->f0x0_32;
        if (v17 != 0) {
            v18 = (void *)a1->f0x10_64;
            v19 = (uint64_t)v17 * 272 + (uint64_t)v18;
            do {
                v20 = ((char *)(v18)) + 16;
                v21 = 0;
                do {
                    v22 = ((char *)(v18)) + v21;
                    if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b20;
                    v23 = ((char *)(v20)) + (v21 << 4);
                    v24 = *(uint64_u *)v23;
                    v27 = *(ptr_u *)&g_14800e1c0;
                    v25 = *(uint32_u *)&g_14800e1b0 - 1;
                    v26 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
                    v28 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
                    v29 = (v28 >> 33) ^ v28;
                    v30 = (v29 >> 7) & v25;
                    for (;;) {
                        v31 = ((char *)(v27)) + v30 * 272;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        if (v33 != 0) break;
                        v30 = ((uint32_t)v30 + 1) & v25;
                    }
                    v34 = ctz32(v33);
                    *(uint8_t *)(((char *)(v31)) + v34) = (uint8_t)v29 & 0x7f;
                    *(uint128_u *)(((char *)(v31)) + (v34 << 4) + 16) = *(uint128_u *)v23;
                    *(uint8_t *)v22 = 128;
                continue_b20:
                    v21 = v21 + 1;
                } while (v21 != 16);
                v18 = ((char *)(v18)) + 272;
            } while ((uint64_t)v18 != v19);
        }
        *(uint32_u *)&g_14800e1b4 = a1->f0x4_32;
        a1->f0x4_32 = 0;
    }
    return;
}

struct s_1431dc530_0 *sub_1431dc530(struct s_1431dc530_0 *a1, struct s_1431dc530_1 *a2)
{
    void *v1, *v4, *v5, *v15, *v19, *v21, *v23, *v24, *v25, *v32;
    int32_t v2, v3, v14, v18, v27, v30, v34, v35;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v20, v22, v26, v28, v29, v31;
    uint128_t v33;

    v1 = ((char *)((void *)a1)) + 32;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = 2;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0x8080808080808080;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    if (!((((v2 & 0xfffffff) == 2) & (v3 != 0)) != 1)) {
        if (v3 < 14) {
            v6 = 2;
        } else {
            v7 = mulhi_u64((uint64_t)v3 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v13 = (v12 >> 32) | v12;
            if (v13 < 47) {
                v6 = 2;
            } else {
                v14 = (uint32_t)((v13 + 1) >> 4);
                v15 = (void *)sub_144d9c140(16, (uint64_t)v14 * 272);
                if (v15 == NULL) {
                    v15 = v1;
                }
                a1->f0x10_64 = (uint64_t)v15;
                a1->f0x0_32 = v14;
                v6 = v14;
                v1 = v15;
            }
        }
        v16 = v6 * 272;
        v17 = 0;
        do {
            *(uint64_u *)(((char *)(v1)) + v17) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v1)) + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 272;
        } while (v16 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x10_64;
            v20 = (uint64_t)v18 * 272 + (uint64_t)v19;
            do {
                v21 = ((char *)(v19)) + 16;
                v22 = 0;
                do {
                    v23 = ((char *)(v19)) + v22;
                    if (sub_overflow_s8(0, *(uint8_t *)v23)) goto continue_b15;
                    v24 = (void *)a1->f0x10_64;
                    v25 = ((char *)(v21)) + (v22 << 4);
                    v26 = *(uint32_u *)(((char *)(v25)) + 4);
                    v27 = a1->f0x0_32 - 1;
                    v28 = (((uint64_t)*(uint32_u *)v25 + 0x651e95c4d06fbfb1) ^ v26) * 0x9ddfea08eb382d69;
                    v29 = ((v28 >> 47) ^ (v26 ^ v28)) * 0x9ddfea08eb382d69;
                    v30 = ((v29 >> 47) ^ v29) * 0xeb382d69;
                    v31 = (v30 >> 7) & v27;
                    for (;;) {
                        v32 = ((char *)(v24)) + v31 * 272;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                        if (v34 != 0) break;
                        v31 = ((uint32_t)v31 + 1) & v27;
                    }
                    v35 = ctz32(v34);
                    *(uint8_t *)(((char *)(v32)) + v35) = (uint8_t)v30 & 0x7f;
                    *(uint128_u *)(((char *)(v32)) + (v35 << 4) + 16) = *(uint128_u *)v25;
                    *(uint8_t *)v23 = 128;
                continue_b15:
                    v22 = v22 + 1;
                } while (v22 != 16);
                v19 = ((char *)(v19)) + 272;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    } else {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v3;
        a2->f0x4_32 = 0;
        v4 = ((char *)((void *)a2)) + 32;
        v5 = (void *)a2->f0x10_64;
        if (v4 == v5) {
            v4 = v5;
        } else {
            a1->f0x10_64 = (uint64_t)v5;
            a2->f0x10_64 = (uint64_t)v4;
        }
        a2->f0x0_32 = 2;
        *(uint64_u *)v4 = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 272) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 280) = 0x8080808080808080;
    }
    return a1;
}

void sub_1431dc7e0(struct s_1431dc7e0_0 *a1, struct s_1431dc7e0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v23, v26, v30, v31;
    uint64_t v5, v6, v7, v8, v9, v10, v14, v15, v19, v22, v24, v25, v27;
    void *v11, *v12, *v13, *v17, *v18, *v20, *v21, *v28;
    uint128_t v29;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v4 = v1;
            v11 = (void *)a1->f0x10_64;
        } else {
            v12 = (void *)a1->f0x10_64;
            v13 = ((char *)((void *)a1)) + 32;
            if (((v12 == NULL) | (v13 == v12)) == 0) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a1->f0x10_64 = (uint64_t)v13;
            a1->f0x0_32 = 2;
            if (v4 < 3) {
                a1->f0x0_32 = v4;
                v11 = v13;
            } else {
                v11 = (void *)sub_144d9c140(16, (uint64_t)v4 * 272);
                a1->f0x10_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    a1->f0x10_64 = (uint64_t)v13;
                    v11 = v13;
                }
                a1->f0x0_32 = v4;
            }
        }
        v14 = (uint64_t)v4 * 272;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v11)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v11)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 272;
        } while (v14 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x10_64;
        do {
            v18 = ((char *)(v17)) + 16;
            v19 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v19))) goto continue_b22;
                v20 = (void *)a1->f0x10_64;
                v21 = ((char *)(v18)) + (v19 << 4);
                v22 = *(uint32_u *)(((char *)(v21)) + 4);
                v23 = a1->f0x0_32 - 1;
                v24 = (((uint64_t)*(uint32_u *)v21 + 0x651e95c4d06fbfb1) ^ v22) * 0x9ddfea08eb382d69;
                v25 = ((v24 >> 47) ^ (v22 ^ v24)) * 0x9ddfea08eb382d69;
                v26 = ((v25 >> 47) ^ v25) * 0xeb382d69;
                v27 = (v26 >> 7) & v23;
                for (;;) {
                    v28 = ((char *)(v20)) + v27 * 272;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 != 0) break;
                    v27 = ((uint32_t)v27 + 1) & v23;
                }
                v31 = ctz32(v30);
                *(uint8_t *)(((char *)(v28)) + v31) = (uint8_t)v26 & 0x7f;
                *(uint128_u *)(((char *)(v28)) + (v31 << 4) + 16) = *(uint128_u *)v21;
                v3 = v3 - 1;
            continue_b22:
                v19 = v19 + 1;
            } while (v19 != 16);
            v17 = ((char *)(v17)) + 272;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

struct s_1431dca20_0 *sub_1431dca20(struct s_1431dca20_0 *a1, struct s_1431dca20_1 *a2)
{
    uint32_t v1, v2, v7, v14, v20, v29, v32, v36, v37;
    void *v3, *v4, *v5, *v6, *v15, *v16, *v17, *v21, *v23, *v25, *v26, *v27, *v34;
    uint64_t v8, v9, v10, v11, v12, v13, v18, v19, v22, v24, v28, v30, v31, v33;
    uint128_t v35;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_1410be2d0(a1);
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if ((((v1 & 0xfffffff) == 2) & (v2 != 0)) != 1) {
        a1->f0x0_32 = v1;
        v3 = ((char *)((void *)a1)) + 32;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        v4 = (void *)a1->f0x10_64;
        if (((v4 == NULL) | (v3 == v4)) == 0) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a1->f0x10_64 = (uint64_t)v3;
        v5 = ((char *)((void *)a2)) + 32;
        v6 = (void *)a2->f0x10_64;
        if (v5 == v6) {
            v5 = v6;
        } else {
            a1->f0x10_64 = (uint64_t)v6;
            a2->f0x10_64 = (uint64_t)v5;
        }
        a2->f0x0_32 = 2;
        *(uint64_u *)v5 = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 8) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 272) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 280) = 0x8080808080808080;
    } else {
        if (v2 < 14) {
            v7 = 1;
        } else {
            v8 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v9 = (v8 >> 1) | v8;
            v10 = (v9 >> 2) | v9;
            v11 = (v10 >> 4) | v10;
            v12 = (v11 >> 8) | v11;
            v13 = (v12 >> 16) | v12;
            v7 = (((v13 >> 32) | v13) + 1) >> 4;
        }
        v14 = a1->f0x0_32;
        if (__builtin_expect(!!(v14 >= v7), 0)) {
            v7 = v14;
            v15 = (void *)a1->f0x10_64;
        } else {
            v16 = (void *)a1->f0x10_64;
            v17 = ((char *)((void *)a1)) + 32;
            if (((v16 == NULL) | (v17 == v16)) == 0) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            a1->f0x10_64 = (uint64_t)v17;
            a1->f0x0_32 = 2;
            if (v7 < 3) {
                a1->f0x0_32 = v7;
                v15 = v17;
            } else {
                v15 = (void *)sub_144d9c140(16, (uint64_t)v7 * 272);
                a1->f0x10_64 = (uint64_t)v15;
                if (v15 == NULL) {
                    a1->f0x10_64 = (uint64_t)v17;
                    v15 = v17;
                }
                a1->f0x0_32 = v7;
            }
        }
        v18 = (uint64_t)v7 * 272;
        v19 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v19) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v19 + 8) = 0x8080808080808080;
            v19 = v19 + 272;
        } while (v18 != v19);
        v20 = a2->f0x0_32;
        if (v20 != 0) {
            v21 = (void *)a2->f0x10_64;
            v22 = (uint64_t)v20 * 272 + (uint64_t)v21;
            do {
                v23 = ((char *)(v21)) + 16;
                v24 = 0;
                do {
                    v25 = ((char *)(v21)) + v24;
                    if (sub_overflow_s8(0, *(uint8_t *)v25)) goto continue_b22;
                    v26 = (void *)a1->f0x10_64;
                    v27 = ((char *)(v23)) + (v24 << 4);
                    v28 = *(uint32_u *)(((char *)(v27)) + 4);
                    v29 = a1->f0x0_32 - 1;
                    v30 = (((uint64_t)*(uint32_u *)v27 + 0x651e95c4d06fbfb1) ^ v28) * 0x9ddfea08eb382d69;
                    v31 = ((v30 >> 47) ^ (v28 ^ v30)) * 0x9ddfea08eb382d69;
                    v32 = ((v31 >> 47) ^ v31) * 0xeb382d69;
                    v33 = (v32 >> 7) & v29;
                    for (;;) {
                        v34 = ((char *)(v26)) + v33 * 272;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                        if (v36 != 0) break;
                        v33 = ((uint32_t)v33 + 1) & v29;
                    }
                    v37 = ctz32(v36);
                    *(uint8_t *)(((char *)(v34)) + v37) = (uint8_t)v32 & 0x7f;
                    *(uint128_u *)(((char *)(v34)) + (v37 << 4) + 16) = *(uint128_u *)v27;
                    *(uint8_t *)v25 = 128;
                continue_b22:
                    v24 = v24 + 1;
                } while (v24 != 16);
                v21 = ((char *)(v21)) + 272;
            } while ((uint64_t)v21 != v22);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}

struct s_1431dcd00_0 *sub_1431dcd00(struct s_1431dcd00_0 *a1, struct s_1431dcd00_1 *a2)
{
    void *v1, *v4, *v5, *v15, *v19, *v21, *v23, *v24, *v25, *v32, *v37;
    uint32_t v2, v3, v14, v18, v27, v30, v34;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v20, v22, v26, v28, v29, v31, v35;
    uint128_t v33, v36;

    v1 = ((char *)((void *)a1)) + 32;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    if (!((((v2 & 0xfffffff) == 1) & (v3 != 0)) != 1)) {
        if (v3 < 14) {
            v6 = 1;
        } else {
            v7 = mulhi_u64((uint64_t)v3 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v13 = (v12 >> 32) | v12;
            if (v13 < 31) {
                v6 = 1;
            } else {
                v14 = (uint32_t)((v13 + 1) >> 4);
                v15 = (void *)sub_144d9c140(16, (uint64_t)v14 * 464);
                if (v15 == NULL) {
                    v15 = v1;
                }
                a1->f0x10_64 = (uint64_t)v15;
                a1->f0x0_32 = v14;
                v6 = v14;
                v1 = v15;
            }
        }
        v16 = v6 * 464;
        v17 = 0;
        do {
            *(uint64_u *)(((char *)(v1)) + v17) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v1)) + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 464;
        } while (v16 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x10_64;
            v20 = (uint64_t)v18 * 464 + (uint64_t)v19;
            do {
                v21 = ((char *)(v19)) + 16;
                v22 = 0;
                do {
                    v23 = ((char *)(v19)) + v22;
                    if (sub_overflow_s8(0, *(uint8_t *)v23)) goto continue_b15;
                    v24 = (void *)a1->f0x10_64;
                    v25 = ((char *)(v21)) + (v22 * 9 + v22 * 18 + v22);
                    v26 = *(uint32_u *)(((char *)(v25)) + 4);
                    v27 = a1->f0x0_32 - 1;
                    v28 = (((uint64_t)*(uint32_u *)v25 + 0x651e95c4d06fbfb1) ^ v26) * 0x9ddfea08eb382d69;
                    v29 = ((v28 >> 47) ^ (v26 ^ v28)) * 0x9ddfea08eb382d69;
                    v30 = ((v29 >> 47) ^ v29) * 0xeb382d69;
                    v31 = (v30 >> 7) & v27;
                    for (;;) {
                        v32 = ((char *)(v24)) + v31 * 464;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                        if (v34 != 0) break;
                        v31 = ((uint32_t)v31 + 1) & v27;
                    }
                    v35 = ctz32(v34);
                    *(uint8_t *)(((char *)(v32)) + v35) = (uint8_t)v30 & 0x7f;
                    v36 = *(uint128_u *)v25;
                    v37 = ((char *)(v32)) + (v35 * 9 + v35 * 18 + v35);
                    *(uint128_u *)(((char *)(v37)) + 28) = *(uint128_u *)(((char *)(v25)) + 12);
                    *(uint128_u *)(((char *)(v37)) + 16) = v36;
                    *(uint8_t *)v23 = 128;
                continue_b15:
                    v22 = v22 + 1;
                } while (v22 != 16);
                v19 = ((char *)(v19)) + 464;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    } else {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v3;
        a2->f0x4_32 = 0;
        v4 = ((char *)((void *)a2)) + 32;
        v5 = (void *)a2->f0x10_64;
        if (v4 == v5) {
            v4 = v5;
        } else {
            a1->f0x10_64 = (uint64_t)v5;
            a2->f0x10_64 = (uint64_t)v4;
        }
        a2->f0x0_32 = 1;
        *(uint64_u *)v4 = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x8080808080808080;
    }
    return a1;
}

void sub_1431dcfb0(struct s_1431dcfb0_0 *a1, struct s_1431dcfb0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v23, v26, v30;
    uint64_t v5, v6, v7, v8, v9, v10, v14, v15, v19, v22, v24, v25, v27, v31;
    void *v11, *v12, *v13, *v17, *v18, *v20, *v21, *v28, *v33;
    uint128_t v29, v32;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v4 = v1;
            v11 = (void *)a1->f0x10_64;
        } else {
            v12 = (void *)a1->f0x10_64;
            v13 = ((char *)((void *)a1)) + 32;
            if (((v12 == NULL) | (v13 == v12)) == 0) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a1->f0x10_64 = (uint64_t)v13;
            a1->f0x0_32 = 1;
            if (v4 < 2) {
                a1->f0x0_32 = v4;
                v11 = v13;
            } else {
                v11 = (void *)sub_144d9c140(16, (uint64_t)v4 * 464);
                a1->f0x10_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    a1->f0x10_64 = (uint64_t)v13;
                    v11 = v13;
                }
                a1->f0x0_32 = v4;
            }
        }
        v14 = (uint64_t)v4 * 464;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v11)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v11)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 464;
        } while (v14 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x10_64;
        do {
            v18 = ((char *)(v17)) + 16;
            v19 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v19))) goto continue_b22;
                v20 = (void *)a1->f0x10_64;
                v21 = ((char *)(v18)) + (v19 * 9 + v19 * 18 + v19);
                v22 = *(uint32_u *)(((char *)(v21)) + 4);
                v23 = a1->f0x0_32 - 1;
                v24 = (((uint64_t)*(uint32_u *)v21 + 0x651e95c4d06fbfb1) ^ v22) * 0x9ddfea08eb382d69;
                v25 = ((v24 >> 47) ^ (v22 ^ v24)) * 0x9ddfea08eb382d69;
                v26 = ((v25 >> 47) ^ v25) * 0xeb382d69;
                v27 = (v26 >> 7) & v23;
                for (;;) {
                    v28 = ((char *)(v20)) + v27 * 464;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 != 0) break;
                    v27 = ((uint32_t)v27 + 1) & v23;
                }
                v31 = ctz32(v30);
                *(uint8_t *)(((char *)(v28)) + v31) = (uint8_t)v26 & 0x7f;
                v32 = *(uint128_u *)v21;
                v33 = ((char *)(v28)) + (v31 * 9 + v31 * 18 + v31);
                *(uint128_u *)(((char *)(v33)) + 28) = *(uint128_u *)(((char *)(v21)) + 12);
                *(uint128_u *)(((char *)(v33)) + 16) = v32;
                v3 = v3 - 1;
            continue_b22:
                v19 = v19 + 1;
            } while (v19 != 16);
            v17 = ((char *)(v17)) + 464;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

struct s_1431dd210_0 *sub_1431dd210(struct s_1431dd210_0 *a1, struct s_1431dd210_1 *a2)
{
    uint32_t v1, v2, v7, v14, v20, v29, v32, v36;
    void *v3, *v4, *v5, *v6, *v15, *v16, *v17, *v21, *v23, *v25, *v26, *v27, *v34, *v39;
    uint64_t v8, v9, v10, v11, v12, v13, v18, v19, v22, v24, v28, v30, v31, v33, v37;
    uint128_t v35, v38;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_1410bead0(a1);
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if ((((v1 & 0xfffffff) == 1) & (v2 != 0)) != 1) {
        a1->f0x0_32 = v1;
        v3 = ((char *)((void *)a1)) + 32;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        v4 = (void *)a1->f0x10_64;
        if (((v4 == NULL) | (v3 == v4)) == 0) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a1->f0x10_64 = (uint64_t)v3;
        v5 = ((char *)((void *)a2)) + 32;
        v6 = (void *)a2->f0x10_64;
        if (v5 == v6) {
            v5 = v6;
        } else {
            a1->f0x10_64 = (uint64_t)v6;
            a2->f0x10_64 = (uint64_t)v5;
        }
        a2->f0x0_32 = 1;
        *(uint64_u *)v5 = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 8) = 0x8080808080808080;
    } else {
        if (v2 < 14) {
            v7 = 1;
        } else {
            v8 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v9 = (v8 >> 1) | v8;
            v10 = (v9 >> 2) | v9;
            v11 = (v10 >> 4) | v10;
            v12 = (v11 >> 8) | v11;
            v13 = (v12 >> 16) | v12;
            v7 = (((v13 >> 32) | v13) + 1) >> 4;
        }
        v14 = a1->f0x0_32;
        if (v14 >= v7) {
            v7 = v14;
            v15 = (void *)a1->f0x10_64;
        } else {
            v16 = (void *)a1->f0x10_64;
            v17 = ((char *)((void *)a1)) + 32;
            if (((v16 == NULL) | (v17 == v16)) == 0) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            a1->f0x10_64 = (uint64_t)v17;
            a1->f0x0_32 = 1;
            if (__builtin_expect(!!(v7 < 2), 0)) {
                a1->f0x0_32 = v7;
                v15 = v17;
            } else {
                v15 = (void *)sub_144d9c140(16, (uint64_t)v7 * 464);
                a1->f0x10_64 = (uint64_t)v15;
                if (v15 == NULL) {
                    a1->f0x10_64 = (uint64_t)v17;
                    v15 = v17;
                }
                a1->f0x0_32 = v7;
            }
        }
        v18 = (uint64_t)v7 * 464;
        v19 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v19) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v19 + 8) = 0x8080808080808080;
            v19 = v19 + 464;
        } while (v18 != v19);
        v20 = a2->f0x0_32;
        if (v20 != 0) {
            v21 = (void *)a2->f0x10_64;
            v22 = (uint64_t)v20 * 464 + (uint64_t)v21;
            do {
                v23 = ((char *)(v21)) + 16;
                v24 = 0;
                do {
                    v25 = ((char *)(v21)) + v24;
                    if (sub_overflow_s8(0, *(uint8_t *)v25)) goto continue_b22;
                    v26 = (void *)a1->f0x10_64;
                    v27 = ((char *)(v23)) + (v24 * 9 + v24 * 18 + v24);
                    v28 = *(uint32_u *)(((char *)(v27)) + 4);
                    v29 = a1->f0x0_32 - 1;
                    v30 = (((uint64_t)*(uint32_u *)v27 + 0x651e95c4d06fbfb1) ^ v28) * 0x9ddfea08eb382d69;
                    v31 = ((v30 >> 47) ^ (v28 ^ v30)) * 0x9ddfea08eb382d69;
                    v32 = ((v31 >> 47) ^ v31) * 0xeb382d69;
                    v33 = (v32 >> 7) & v29;
                    for (;;) {
                        v34 = ((char *)(v26)) + v33 * 464;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                        if (v36 != 0) break;
                        v33 = ((uint32_t)v33 + 1) & v29;
                    }
                    v37 = ctz32(v36);
                    *(uint8_t *)(((char *)(v34)) + v37) = (uint8_t)v32 & 0x7f;
                    v38 = *(uint128_u *)v27;
                    v39 = ((char *)(v34)) + (v37 * 9 + v37 * 18 + v37);
                    *(uint128_u *)(((char *)(v39)) + 28) = *(uint128_u *)(((char *)(v27)) + 12);
                    *(uint128_u *)(((char *)(v39)) + 16) = v38;
                    *(uint8_t *)v25 = 128;
                continue_b22:
                    v24 = v24 + 1;
                } while (v24 != 16);
                v21 = ((char *)(v21)) + 464;
            } while ((uint64_t)v21 != v22);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}

struct s_1431dd500_0 *sub_1431dd500(struct s_1431dd500_0 *a1, struct s_1431dd500_1 *a2)
{
    void *v1, *v4, *v5, *v15, *v19, *v21, *v23, *v24, *v25, *v32, *v36;
    int32_t v2, v3, v14, v18, v27, v30, v34;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v20, v22, v26, v28, v29, v31, v35;
    uint128_t v33;

    v1 = ((char *)((void *)a1)) + 32;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    if (!((((v2 & 0xfffffff) == 1) & (v3 != 0)) != 1)) {
        if (v3 < 14) {
            v6 = 1;
        } else {
            v7 = mulhi_u64((uint64_t)v3 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v13 = (v12 >> 32) | v12;
            if (v13 < 31) {
                v6 = 1;
            } else {
                v14 = (uint32_t)((v13 + 1) >> 4);
                v15 = (void *)sub_144d9c140(16, (uint64_t)v14 * 400);
                if (v15 == NULL) {
                    v15 = v1;
                }
                a1->f0x10_64 = (uint64_t)v15;
                a1->f0x0_32 = v14;
                v6 = v14;
                v1 = v15;
            }
        }
        v16 = v6 * 400;
        v17 = 0;
        do {
            *(uint64_u *)(((char *)(v1)) + v17) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v1)) + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 400;
        } while (v16 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x10_64;
            v20 = (uint64_t)v18 * 400 + (uint64_t)v19;
            do {
                v21 = ((char *)(v19)) + 16;
                v22 = 0;
                do {
                    v23 = ((char *)(v19)) + v22;
                    if (sub_overflow_s8(0, *(uint8_t *)v23)) goto continue_b15;
                    v24 = (void *)a1->f0x10_64;
                    v25 = ((char *)(v21)) + v22 * 24;
                    v26 = *(uint32_u *)(((char *)(v25)) + 4);
                    v27 = a1->f0x0_32 - 1;
                    v28 = (((uint64_t)*(uint32_u *)v25 + 0x651e95c4d06fbfb1) ^ v26) * 0x9ddfea08eb382d69;
                    v29 = ((v28 >> 47) ^ (v26 ^ v28)) * 0x9ddfea08eb382d69;
                    v30 = ((v29 >> 47) ^ v29) * 0xeb382d69;
                    v31 = (v30 >> 7) & v27;
                    for (;;) {
                        v32 = ((char *)(v24)) + v31 * 400;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                        if (v34 != 0) break;
                        v31 = ((uint32_t)v31 + 1) & v27;
                    }
                    v35 = ctz32(v34);
                    *(uint8_t *)(((char *)(v32)) + v35) = (uint8_t)v30 & 0x7f;
                    v36 = ((char *)(v32)) + v35 * 24;
                    *(uint64_u *)(((char *)(v36)) + 32) = *(uint64_u *)(((char *)(v25)) + 16);
                    *(uint128_u *)(((char *)(v36)) + 16) = *(uint128_u *)v25;
                    *(uint8_t *)v23 = 128;
                continue_b15:
                    v22 = v22 + 1;
                } while (v22 != 16);
                v19 = ((char *)(v19)) + 400;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    } else {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v3;
        a2->f0x4_32 = 0;
        v4 = ((char *)((void *)a2)) + 32;
        v5 = (void *)a2->f0x10_64;
        if (v4 == v5) {
            v4 = v5;
        } else {
            a1->f0x10_64 = (uint64_t)v5;
            a2->f0x10_64 = (uint64_t)v4;
        }
        a2->f0x0_32 = 1;
        *(uint64_u *)v4 = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x8080808080808080;
    }
    return a1;
}

void sub_1431dd7a0(struct s_1431dd7a0_0 *a1, struct s_1431dd7a0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v23, v26, v30;
    uint64_t v5, v6, v7, v8, v9, v10, v14, v15, v19, v22, v24, v25, v27, v31;
    void *v11, *v12, *v13, *v17, *v18, *v20, *v21, *v28, *v32;
    uint128_t v29;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v4 = v1;
            v11 = (void *)a1->f0x10_64;
        } else {
            v12 = (void *)a1->f0x10_64;
            v13 = ((char *)((void *)a1)) + 32;
            if (((v12 == NULL) | (v13 == v12)) == 0) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a1->f0x10_64 = (uint64_t)v13;
            a1->f0x0_32 = 1;
            if (v4 < 2) {
                a1->f0x0_32 = v4;
                v11 = v13;
            } else {
                v11 = (void *)sub_144d9c140(16, (uint64_t)v4 * 400);
                a1->f0x10_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    a1->f0x10_64 = (uint64_t)v13;
                    v11 = v13;
                }
                a1->f0x0_32 = v4;
            }
        }
        v14 = (uint64_t)v4 * 400;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v11)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v11)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 400;
        } while (v14 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x10_64;
        do {
            v18 = ((char *)(v17)) + 16;
            v19 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v19))) goto continue_b22;
                v20 = (void *)a1->f0x10_64;
                v21 = ((char *)(v18)) + v19 * 24;
                v22 = *(uint32_u *)(((char *)(v21)) + 4);
                v23 = a1->f0x0_32 - 1;
                v24 = (((uint64_t)*(uint32_u *)v21 + 0x651e95c4d06fbfb1) ^ v22) * 0x9ddfea08eb382d69;
                v25 = ((v24 >> 47) ^ (v22 ^ v24)) * 0x9ddfea08eb382d69;
                v26 = ((v25 >> 47) ^ v25) * 0xeb382d69;
                v27 = (v26 >> 7) & v23;
                for (;;) {
                    v28 = ((char *)(v20)) + v27 * 400;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 != 0) break;
                    v27 = ((uint32_t)v27 + 1) & v23;
                }
                v31 = ctz32(v30);
                *(uint8_t *)(((char *)(v28)) + v31) = (uint8_t)v26 & 0x7f;
                v32 = ((char *)(v28)) + v31 * 24;
                *(uint64_u *)(((char *)(v32)) + 32) = *(uint64_u *)(((char *)(v21)) + 16);
                *(uint128_u *)(((char *)(v32)) + 16) = *(uint128_u *)v21;
                v3 = v3 - 1;
            continue_b22:
                v19 = v19 + 1;
            } while (v19 != 16);
            v17 = ((char *)(v17)) + 400;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

struct s_1431dd9f0_0 *sub_1431dd9f0(struct s_1431dd9f0_0 *a1, struct s_1431dd9f0_1 *a2)
{
    int32_t v1, v2, v7, v14, v20, v29, v32, v36;
    void *v3, *v4, *v5, *v6, *v15, *v16, *v17, *v21, *v23, *v25, *v26, *v27, *v34, *v38;
    uint64_t v8, v9, v10, v11, v12, v13, v18, v19, v22, v24, v28, v30, v31, v33, v37;
    uint128_t v35;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_1410becb0(a1);
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if ((((v1 & 0xfffffff) == 1) & (v2 != 0)) != 1) {
        a1->f0x0_32 = v1;
        v3 = ((char *)((void *)a1)) + 32;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        v4 = (void *)a1->f0x10_64;
        if (((v4 == NULL) | (v3 == v4)) == 0) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a1->f0x10_64 = (uint64_t)v3;
        v5 = ((char *)((void *)a2)) + 32;
        v6 = (void *)a2->f0x10_64;
        if (v5 == v6) {
            v5 = v6;
        } else {
            a1->f0x10_64 = (uint64_t)v6;
            a2->f0x10_64 = (uint64_t)v5;
        }
        a2->f0x0_32 = 1;
        *(uint64_u *)v5 = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 8) = 0x8080808080808080;
    } else {
        if (v2 < 14) {
            v7 = 1;
        } else {
            v8 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v9 = (v8 >> 1) | v8;
            v10 = (v9 >> 2) | v9;
            v11 = (v10 >> 4) | v10;
            v12 = (v11 >> 8) | v11;
            v13 = (v12 >> 16) | v12;
            v7 = (((v13 >> 32) | v13) + 1) >> 4;
        }
        v14 = a1->f0x0_32;
        if (v14 >= v7) {
            v7 = v14;
            v15 = (void *)a1->f0x10_64;
        } else {
            v16 = (void *)a1->f0x10_64;
            v17 = ((char *)((void *)a1)) + 32;
            if (((v16 == NULL) | (v17 == v16)) == 0) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            a1->f0x10_64 = (uint64_t)v17;
            a1->f0x0_32 = 1;
            if (__builtin_expect(!!(v7 < 2), 0)) {
                a1->f0x0_32 = v7;
                v15 = v17;
            } else {
                v15 = (void *)sub_144d9c140(16, (uint64_t)v7 * 400);
                a1->f0x10_64 = (uint64_t)v15;
                if (v15 == NULL) {
                    a1->f0x10_64 = (uint64_t)v17;
                    v15 = v17;
                }
                a1->f0x0_32 = v7;
            }
        }
        v18 = (uint64_t)v7 * 400;
        v19 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v19) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v19 + 8) = 0x8080808080808080;
            v19 = v19 + 400;
        } while (v18 != v19);
        v20 = a2->f0x0_32;
        if (v20 != 0) {
            v21 = (void *)a2->f0x10_64;
            v22 = (uint64_t)v20 * 400 + (uint64_t)v21;
            do {
                v23 = ((char *)(v21)) + 16;
                v24 = 0;
                do {
                    v25 = ((char *)(v21)) + v24;
                    if (sub_overflow_s8(0, *(uint8_t *)v25)) goto continue_b22;
                    v26 = (void *)a1->f0x10_64;
                    v27 = ((char *)(v23)) + v24 * 24;
                    v28 = *(uint32_u *)(((char *)(v27)) + 4);
                    v29 = a1->f0x0_32 - 1;
                    v30 = (((uint64_t)*(uint32_u *)v27 + 0x651e95c4d06fbfb1) ^ v28) * 0x9ddfea08eb382d69;
                    v31 = ((v30 >> 47) ^ (v28 ^ v30)) * 0x9ddfea08eb382d69;
                    v32 = ((v31 >> 47) ^ v31) * 0xeb382d69;
                    v33 = (v32 >> 7) & v29;
                    for (;;) {
                        v34 = ((char *)(v26)) + v33 * 400;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                        if (v36 != 0) break;
                        v33 = ((uint32_t)v33 + 1) & v29;
                    }
                    v37 = ctz32(v36);
                    *(uint8_t *)(((char *)(v34)) + v37) = (uint8_t)v32 & 0x7f;
                    v38 = ((char *)(v34)) + v37 * 24;
                    *(uint64_u *)(((char *)(v38)) + 32) = *(uint64_u *)(((char *)(v27)) + 16);
                    *(uint128_u *)(((char *)(v38)) + 16) = *(uint128_u *)v27;
                    *(uint8_t *)v25 = 128;
                continue_b22:
                    v24 = v24 + 1;
                } while (v24 != 16);
                v21 = ((char *)(v21)) + 400;
            } while ((uint64_t)v21 != v22);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}

struct s_1431ddcd0_0 *sub_1431ddcd0(struct s_1431ddcd0_0 *a1, struct s_1431ddcd0_1 *a2)
{
    void *v1, *v4, *v5, *v15, *v19, *v21, *v23, *v24, *v25, *v32, *v36;
    int32_t v2, v3, v14, v18, v27, v30, v34;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v20, v22, v26, v28, v29, v31, v35;
    uint128_t v33;

    v1 = ((char *)((void *)a1)) + 32;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = 16;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 448) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 456) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 656) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 664) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 864) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 872) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1072) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1080) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1280) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1288) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1488) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1496) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1696) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1704) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1904) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1912) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2112) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2120) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2320) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2328) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2528) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2536) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2736) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2744) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2944) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 2952) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 3152) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 3160) = 0x8080808080808080;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    if (!((((v2 & 0xfffffff) == 16) & (v3 != 0)) != 1)) {
        if (v3 < 14) {
            v6 = 16;
        } else {
            v7 = mulhi_u64((uint64_t)v3 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v13 = (v12 >> 32) | v12;
            if (v13 < 271) {
                v6 = 16;
            } else {
                a1->f0x10_64 = (uint64_t)v1;
                a1->f0x0_32 = 16;
                v14 = (uint32_t)((v13 + 1) >> 4);
                v15 = (void *)sub_144d9c140(16, (uint64_t)v14 * 208);
                if (v15 == NULL) {
                    v15 = v1;
                }
                a1->f0x10_64 = (uint64_t)v15;
                a1->f0x0_32 = v14;
                v6 = v14;
                v1 = v15;
            }
        }
        v16 = v6 * 208;
        v17 = 0;
        do {
            *(uint64_u *)(((char *)(v1)) + v17) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v1)) + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 208;
        } while (v16 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x10_64;
            v20 = (uint64_t)v18 * 208 + (uint64_t)v19;
            do {
                v21 = ((char *)(v19)) + 16;
                v22 = 0;
                do {
                    v23 = ((char *)(v19)) + v22;
                    if (sub_overflow_s8(0, *(uint8_t *)v23)) goto continue_b15;
                    v24 = (void *)a1->f0x10_64;
                    v25 = ((char *)(v21)) + v22 * 12;
                    v26 = *(uint32_u *)(((char *)(v25)) + 4);
                    v27 = a1->f0x0_32 - 1;
                    v28 = (((uint64_t)*(uint32_u *)v25 + 0x651e95c4d06fbfb1) ^ v26) * 0x9ddfea08eb382d69;
                    v29 = ((v28 >> 47) ^ (v26 ^ v28)) * 0x9ddfea08eb382d69;
                    v30 = ((v29 >> 47) ^ v29) * 0xeb382d69;
                    v31 = (v30 >> 7) & v27;
                    for (;;) {
                        v32 = ((char *)(v24)) + v31 * 208;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                        if (v34 != 0) break;
                        v31 = ((uint32_t)v31 + 1) & v27;
                    }
                    v35 = ctz32(v34);
                    *(uint8_t *)(((char *)(v32)) + v35) = (uint8_t)v30 & 0x7f;
                    v36 = ((char *)(v32)) + v35 * 12;
                    *(uint32_u *)(((char *)(v36)) + 24) = *(uint32_u *)(((char *)(v25)) + 8);
                    *(uint64_u *)(((char *)(v36)) + 16) = *(uint64_u *)v25;
                    *(uint8_t *)v23 = 128;
                continue_b15:
                    v22 = v22 + 1;
                } while (v22 != 16);
                v19 = ((char *)(v19)) + 208;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    } else {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v3;
        a2->f0x4_32 = 0;
        a1->f0x10_64 = (uint64_t)v1;
        v4 = ((char *)((void *)a2)) + 32;
        v5 = (void *)a2->f0x10_64;
        if (v4 == v5) {
            v4 = v5;
        } else {
            a1->f0x10_64 = (uint64_t)v5;
            a2->f0x10_64 = (uint64_t)v4;
        }
        a2->f0x0_32 = 16;
        *(uint64_u *)v4 = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 8) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 208) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 216) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 416) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 424) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 624) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 632) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 832) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 840) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 1040) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 1048) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 1248) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 1256) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 1456) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 1464) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 1664) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 1672) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 1872) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 1880) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 2080) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 2088) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 2288) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 2296) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 2496) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 2504) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 2704) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 2712) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 2912) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 2920) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 3120) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v4)) + 3128) = 0x8080808080808080;
    }
    return a1;
}

void sub_1431de060(struct s_1431de060_0 *a1, struct s_1431de060_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v23, v26, v30;
    uint64_t v5, v6, v7, v8, v9, v10, v14, v15, v19, v22, v24, v25, v27, v31;
    void *v11, *v12, *v13, *v17, *v18, *v20, *v21, *v28, *v32;
    uint128_t v29;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v4 = v1;
            v11 = (void *)a1->f0x10_64;
        } else {
            v12 = (void *)a1->f0x10_64;
            v13 = ((char *)((void *)a1)) + 32;
            if (((v12 == NULL) | (v13 == v12)) == 0) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a1->f0x10_64 = (uint64_t)v13;
            a1->f0x0_32 = 16;
            if (v4 < 17) {
                a1->f0x0_32 = v4;
                v11 = v13;
            } else {
                v11 = (void *)sub_144d9c140(16, (uint64_t)v4 * 208);
                a1->f0x10_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    a1->f0x10_64 = (uint64_t)v13;
                    v11 = v13;
                }
                a1->f0x0_32 = v4;
            }
        }
        v14 = (uint64_t)v4 * 208;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v11)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v11)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 208;
        } while (v14 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x10_64;
        do {
            v18 = ((char *)(v17)) + 16;
            v19 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v19))) goto continue_b22;
                v20 = (void *)a1->f0x10_64;
                v21 = ((char *)(v18)) + v19 * 12;
                v22 = *(uint32_u *)(((char *)(v21)) + 4);
                v23 = a1->f0x0_32 - 1;
                v24 = (((uint64_t)*(uint32_u *)v21 + 0x651e95c4d06fbfb1) ^ v22) * 0x9ddfea08eb382d69;
                v25 = ((v24 >> 47) ^ (v22 ^ v24)) * 0x9ddfea08eb382d69;
                v26 = ((v25 >> 47) ^ v25) * 0xeb382d69;
                v27 = (v26 >> 7) & v23;
                for (;;) {
                    v28 = ((char *)(v20)) + v27 * 208;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 != 0) break;
                    v27 = ((uint32_t)v27 + 1) & v23;
                }
                v31 = ctz32(v30);
                *(uint8_t *)(((char *)(v28)) + v31) = (uint8_t)v26 & 0x7f;
                v32 = ((char *)(v28)) + v31 * 12;
                *(uint32_u *)(((char *)(v32)) + 24) = *(uint32_u *)(((char *)(v21)) + 8);
                *(uint64_u *)(((char *)(v32)) + 16) = *(uint64_u *)v21;
                v3 = v3 - 1;
            continue_b22:
                v19 = v19 + 1;
            } while (v19 != 16);
            v17 = ((char *)(v17)) + 208;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

struct s_1431de2a0_0 *sub_1431de2a0(struct s_1431de2a0_0 *a1, struct s_1431de2a0_1 *a2)
{
    uint32_t v1, v2, v7, v14, v20, v29, v32, v36;
    void *v3, *v4, *v5, *v6, *v15, *v16, *v17, *v21, *v23, *v25, *v26, *v27, *v34, *v38;
    uint64_t v8, v9, v10, v11, v12, v13, v18, v19, v22, v24, v28, v30, v31, v33, v37;
    uint128_t v35;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_1410be900(a1);
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if ((((v1 & 0xfffffff) == 16) & (v2 != 0)) != 1) {
        a1->f0x0_32 = v1;
        v3 = ((char *)((void *)a1)) + 32;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        v4 = (void *)a1->f0x10_64;
        if (((v4 == NULL) | (v3 == v4)) == 0) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a1->f0x10_64 = (uint64_t)v3;
        v5 = ((char *)((void *)a2)) + 32;
        v6 = (void *)a2->f0x10_64;
        if (v5 == v6) {
            v5 = v6;
        } else {
            a1->f0x10_64 = (uint64_t)v6;
            a2->f0x10_64 = (uint64_t)v5;
        }
        a2->f0x0_32 = 16;
        *(uint64_u *)v5 = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 8) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 208) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 216) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 416) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 424) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 624) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 632) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 832) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 840) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 1040) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 1048) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 1248) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 1256) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 1456) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 1464) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 1664) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 1672) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 1872) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 1880) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 2080) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 2088) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 2288) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 2296) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 2496) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 2504) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 2704) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 2712) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 2912) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 2920) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 3120) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v5)) + 3128) = 0x8080808080808080;
    } else {
        if (v2 < 14) {
            v7 = 1;
        } else {
            v8 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v9 = (v8 >> 1) | v8;
            v10 = (v9 >> 2) | v9;
            v11 = (v10 >> 4) | v10;
            v12 = (v11 >> 8) | v11;
            v13 = (v12 >> 16) | v12;
            v7 = (((v13 >> 32) | v13) + 1) >> 4;
        }
        v14 = a1->f0x0_32;
        if (__builtin_expect(!!(v14 >= v7), 0)) {
            v7 = v14;
            v15 = (void *)a1->f0x10_64;
        } else {
            v16 = (void *)a1->f0x10_64;
            v17 = ((char *)((void *)a1)) + 32;
            if (((v16 == NULL) | (v17 == v16)) == 0) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            a1->f0x10_64 = (uint64_t)v17;
            a1->f0x0_32 = 16;
            if (__builtin_expect(!!(v7 < 17), 0)) {
                a1->f0x0_32 = v7;
                v15 = v17;
            } else {
                v15 = (void *)sub_144d9c140(16, (uint64_t)v7 * 208);
                a1->f0x10_64 = (uint64_t)v15;
                if (v15 == NULL) {
                    a1->f0x10_64 = (uint64_t)v17;
                    v15 = v17;
                }
                a1->f0x0_32 = v7;
            }
        }
        v18 = (uint64_t)v7 * 208;
        v19 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v19) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v19 + 8) = 0x8080808080808080;
            v19 = v19 + 208;
        } while (v18 != v19);
        v20 = a2->f0x0_32;
        if (v20 != 0) {
            v21 = (void *)a2->f0x10_64;
            v22 = (uint64_t)v20 * 208 + (uint64_t)v21;
            do {
                v23 = ((char *)(v21)) + 16;
                v24 = 0;
                do {
                    v25 = ((char *)(v21)) + v24;
                    if (sub_overflow_s8(0, *(uint8_t *)v25)) goto continue_b22;
                    v26 = (void *)a1->f0x10_64;
                    v27 = ((char *)(v23)) + v24 * 12;
                    v28 = *(uint32_u *)(((char *)(v27)) + 4);
                    v29 = a1->f0x0_32 - 1;
                    v30 = (((uint64_t)*(uint32_u *)v27 + 0x651e95c4d06fbfb1) ^ v28) * 0x9ddfea08eb382d69;
                    v31 = ((v30 >> 47) ^ (v28 ^ v30)) * 0x9ddfea08eb382d69;
                    v32 = ((v31 >> 47) ^ v31) * 0xeb382d69;
                    v33 = (v32 >> 7) & v29;
                    for (;;) {
                        v34 = ((char *)(v26)) + v33 * 208;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                        if (v36 != 0) break;
                        v33 = ((uint32_t)v33 + 1) & v29;
                    }
                    v37 = ctz32(v36);
                    *(uint8_t *)(((char *)(v34)) + v37) = (uint8_t)v32 & 0x7f;
                    v38 = ((char *)(v34)) + v37 * 12;
                    *(uint32_u *)(((char *)(v38)) + 24) = *(uint32_u *)(((char *)(v27)) + 8);
                    *(uint64_u *)(((char *)(v38)) + 16) = *(uint64_u *)v27;
                    *(uint8_t *)v25 = 128;
                continue_b22:
                    v24 = v24 + 1;
                } while (v24 != 16);
                v21 = ((char *)(v21)) + 208;
            } while ((uint64_t)v21 != v22);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}

void sub_1431de5f0(struct s_1431de5f0_0 *a1)
{
    struct s_1431de5f0_32 *v1;
    uint32_t v2, v6, v7, v8;
    void *v3, *v5;
    uint64_t v4;

    v1 = (struct s_1431de5f0_32 *)a1->f0x10_64;
    a1->f0x8_32 = 0;
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
            v5 = ((char *)(v5)) + 32;
        }
    }
    if (__builtin_expect(!!((uint32_t)v4 == v2), 0)) {
        return;
    }
    v6 = 0;
    for (;;) {
        v7 = v6 + *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v4 << 5) + 20);
        for (;;) {
            v8 = (uint32_t)v4 + 1;
            if (v8 >= v2) {
                if (v8 == v2) {
                    a1->f0x8_32 = v7;
                    return;
                }
                v4 = v8;
            } else {
                if (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v8 << 5)) != 0) break;
                v4 = v8;
            }
        }
        v4 = v8;
        v6 = v7;
    }
}

void sub_1431de660(struct s_1431de660_0 *a1)
{
    struct s_1431de660_32 *v1;
    uint32_t v2, v6, v7, v8;
    void *v3, *v5;
    uint64_t v4;

    v1 = (struct s_1431de660_32 *)a1->f0x10_64;
    a1->f0x8_32 = 0;
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
            v5 = ((char *)(v5)) + 32;
        }
    }
    if ((uint32_t)v4 == v2) {
        return;
    }
    v6 = 0;
    for (;;) {
        v7 = v6 + *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v4 << 5) + 20);
        for (;;) {
            v8 = (uint32_t)v4 + 1;
            if (!(v8 >= v2)) {
                if (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v8 << 5)) != 0) {
                    v4 = v8;
                    v6 = v7;
                    break;
                }
                v4 = v8;
            } else {
                if (v8 == v2) {
                    a1->f0x8_32 = v7;
                    return;
                }
                v4 = v8;
            }
        }
    }
}

void sub_1431de6d0(struct s_1431de6d0_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_1457e2ed0(((struct s_141957040_0 *)(a1)));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 1632)));
    v1 = a1->f0x668_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x668_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 1616)));
    v2 = a1->f0x658_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x658_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 1600)));
    v3 = a1->f0x648_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x648_64 = 0;
    sub_1431d2ad0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1584))); return;
}

void sub_1431de770(struct s_1431de770_0 *a1)
{
    uint32_t v1, v7, v14, v17, v19, v20, v22, v25, v27, v29;
    void *v2, *v4, *v8, *v10, *v16, *v18, *v24, *v28;
    uint64_t v3, v5, v9, v11, v12, v13, v21, v30;
    struct s_1431de770_32 *v6;
    bool v15, v23;
    struct s_1431c69e0_0 *v26;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                v5 = v1;
                goto L_b45;
            }
            v4 = ((char *)(v4)) + 32;
        }
    }
    if ((uint32_t)v3 != v1) {
        v6 = ((struct s_1400277e0_0 *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 5)));
        do {
            v7 = v6->f0x10_32;
            v8 = (void *)v6->f0x18_64;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v9 = 0;
            } else {
                v10 = v8;
                v9 = 0;
                while (*(uint32_u *)v10 == 0) {
                    v9 = v9 + 1;
                    if (v7 == v9) {
                        v11 = 1;
                        goto L_b26;
                    }
                    v10 = ((char *)(v10)) + 16;
                }
            }
            if ((uint32_t)v9 == v7) {
                v11 = v7;
            } else {
                v12 = (uint32_t)v9;
                do {
                    v13 = *(uint64_u *)(((char *)(v8)) + (v12 << 4) + 8);
                    if (v13 != 0) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 64);
                    }
                    if ((uint32_t)v9 == v7) {
                        v12 = v7;
                        v14 = v7;
                        goto continue_b24;
                    }
                    v14 = (uint32_t)v9 + 1;
                    for (;;) {
                        v15 = v14 == v7;
                        if (v14 >= v7) {
                            if (v15) break;
                        } else {
                            v12 = v14;
                            if (*(uint32_u *)(((char *)(v8)) + (v12 << 4)) != 0) goto continue_b24;
                        }
                        v14 = v14 + 1;
                    }
                    v12 = v7;
                    v14 = v7;
                continue_b24:
                    v16 = (void *)v6->f0x18_64;
                    v11 = v6->f0x10_32;
                    v9 = v14;
                } while ((v12 << 4) + (uint64_t)v8 != (v11 << 4) + (uint64_t)v16);
                v8 = v16;
            }
        L_b26:
            v17 = v6->f0x14_32;
            v18 = v8;
            v19 = v17;
            while (v19 != 0) {
                if (*(uint32_u *)v18 != 0) {
                    v20 = v19 - 1;
                    *(uint32_u *)v18 = 0;
                    v6->f0x14_32 = v20;
                    v19 = v20;
                }
                v18 = ((char *)(v18)) + 16;
            }
            if ((uint32_t)v11 != 0) {
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                v6->f0x18_64 = 0;
                v6->f0x10_32 = 0;
            }
            if ((uint32_t)v3 == v1) {
                v21 = v1;
                v22 = v1;
                goto continue_b43;
            }
            v22 = (uint32_t)v3 + 1;
            for (;;) {
                v23 = v22 == v1;
                if (v22 >= v1) {
                    if (v23) break;
                } else {
                    v21 = v22;
                    if (*(uint32_u *)(((char *)(v2)) + (v21 << 5)) != 0) goto continue_b43;
                }
                v22 = v22 + 1;
            }
            v21 = v1;
            v22 = v1;
        continue_b43:
            v5 = a1->f0x0_32;
            v24 = (void *)a1->f0x8_64;
            v6 = ((struct s_1400277e0_0 *)(((char *)(v2)) + (v21 << 5)));
            v3 = v22;
        } while ((uint64_t)v6 != (v5 << 5) + (uint64_t)v24);
        v2 = v24;
    } else {
        v5 = v1;
    }
L_b45:
    v25 = a1->f0x4_32;
    if (v25 != 0) {
        v26 = ((struct s_14000cce0_41 *)(((char *)(v2)) + 8));
        v27 = v25;
        do {
            v28 = ((char *)((void *)v26)) - 8;
            if (*(uint32_u *)v28 != 0) {
                *(uint32_u *)v28 = 0;
                sub_1431c69e0(v26);
                v29 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v29;
                v27 = v29;
            }
            v26 = ((struct s_14000cce0_41 *)(((char *)((void *)v26)) + 32));
        } while (v27 != 0);
        v5 = a1->f0x0_32;
    }
    if ((uint32_t)v5 != 0) {
        v30 = a1->f0x8_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    return;
}

void sub_1431de970(struct s_1431de970_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146acb268;
    return;
}

void sub_1431de990(struct s_1431de990_0 *a1)
{
    uint32_t v1, v14, v17, v19, v20;
    void *v2, *v4, *v9, *v12, *v16, *v18;
    uint64_t v3, v5, v6, v10, v11, v13;
    struct s_1431de990_32 *v7;
    uint16_t v8;
    bool v15;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 0)) {
                v5 = 1;
                goto L_b27;
            }
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        v5 = v1;
    } else {
        v6 = (uint32_t)v3;
        do {
            v7 = ((struct s_1412db420_34 *)(*(ptr_u *)(((char *)(v2)) + (v6 << 4) + 8)));
            if (v7 != NULL) {
                v8 = v7->f0x12_16;
                if (v8 != 0) {
                    v9 = (void *)v7->f0x8_64;
                    v10 = (uint64_t)((uint32_t)v8 << 3) * 3;
                    v11 = 0;
                    do {
                        v12 = ((char *)(v9)) + v11;
                        if (*(uint16_u *)(((char *)(v12)) + 18) == 0) goto continue_b13;
                        v13 = *(uint64_u *)(((char *)(v12)) + 8);
                        if (v13 != 0) {
                            sub_144d9c130(v13);
                        }
                    continue_b13:
                        v11 = v11 + 24;
                    } while (v10 != v11);
                    if (v9 != NULL) {
                        sub_144d9c130(((uint64_t)(v9)));
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
            }
            if ((uint32_t)v3 == v1) {
                v6 = v1;
                v14 = v1;
                goto continue_b25;
            }
            v14 = (uint32_t)v3 + 1;
            for (;;) {
                v15 = v14 == v1;
                if (v14 >= v1) {
                    if (v15) break;
                } else {
                    v6 = v14;
                    if (*(uint32_u *)(((char *)(v2)) + (v6 << 4)) != 0) goto continue_b25;
                }
                v14 = v14 + 1;
            }
            v6 = v1;
            v14 = v1;
        continue_b25:
            v5 = a1->f0x0_32;
            v16 = (void *)a1->f0x8_64;
            v3 = v14;
        } while ((v6 << 4) + (uint64_t)v2 != (v5 << 4) + (uint64_t)v16);
        v2 = v16;
    }
L_b27:
    v17 = a1->f0x4_32;
    v18 = v2;
    v19 = v17;
    while (v19 != 0) {
        if (*(uint32_u *)v18 != 0) {
            v20 = v19 - 1;
            *(uint32_u *)v18 = 0;
            a1->f0x4_32 = v20;
            v19 = v20;
        }
        v18 = ((char *)(v18)) + 16;
    }
    if ((uint32_t)v5 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    return;
}

void sub_1431deaf0(struct s_1431deaf0_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_1431c42f0_0 *v2;
    void *v4;
    uint64_t v6;

    v1 = a1->f0x4_32;
    v2 = (struct s_1431c42f0_0 *)(a1->f0x8_64 + 8);
    v3 = v1;
    while (v3 != 0) {
        v4 = ((char *)((void *)v2)) - 8;
        if (*(uint32_u *)v4 != 0) {
            *(uint32_u *)v4 = 0;
            sub_1431c42f0(v2);
            v5 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v5;
            v3 = v5;
        }
        v2 = ((struct s_14000cce0_41 *)(((char *)((void *)v2)) + 32));
    }
    if (a1->f0x0_32 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    return;
}

void sub_1431deb60(struct s_1431deb60_0 *a1)
{
    uint32_t v1, v7, v14, v17, v19, v20, v22, v25, v27, v29;
    void *v2, *v4, *v8, *v10, *v13, *v16, *v18, *v24, *v28;
    uint64_t v3, v5, v9, v11, v12, v21, v30;
    struct s_1431deb60_32 *v6;
    bool v15, v23;
    struct s_1431c44b0_0 *v26;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                v5 = v1;
                goto L_b45;
            }
            v4 = ((char *)(v4)) + 32;
        }
    }
    if ((uint32_t)v3 != v1) {
        v6 = ((struct s_1400277e0_0 *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 5)));
        do {
            v7 = v6->f0x10_32;
            v8 = (void *)v6->f0x18_64;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v9 = 0;
            } else {
                v10 = v8;
                v9 = 0;
                while (*(uint32_u *)v10 == 0) {
                    v9 = v9 + 1;
                    if (v7 == v9) {
                        v11 = 1;
                        goto L_b26;
                    }
                    v10 = ((char *)(v10)) + 16;
                }
            }
            if ((uint32_t)v9 == v7) {
                v11 = v7;
            } else {
                v12 = (uint32_t)v9;
                do {
                    v13 = *(ptr_u *)(((char *)(v8)) + (v12 << 4) + 8);
                    if (v13 != NULL) {
                        VCALL(v13, 0)(v13, 1);
                    }
                    if ((uint32_t)v9 == v7) {
                        v12 = v7;
                        v14 = v7;
                        goto continue_b24;
                    }
                    v14 = (uint32_t)v9 + 1;
                    for (;;) {
                        v15 = v14 == v7;
                        if (v14 >= v7) {
                            if (v15) break;
                        } else {
                            v12 = v14;
                            if (*(uint32_u *)(((char *)(v8)) + (v12 << 4)) != 0) goto continue_b24;
                        }
                        v14 = v14 + 1;
                    }
                    v12 = v7;
                    v14 = v7;
                continue_b24:
                    v16 = (void *)v6->f0x18_64;
                    v11 = v6->f0x10_32;
                    v9 = v14;
                } while ((v12 << 4) + (uint64_t)v8 != (v11 << 4) + (uint64_t)v16);
                v8 = v16;
            }
        L_b26:
            v17 = v6->f0x14_32;
            v18 = v8;
            v19 = v17;
            while (v19 != 0) {
                if (*(uint32_u *)v18 != 0) {
                    v20 = v19 - 1;
                    *(uint32_u *)v18 = 0;
                    v6->f0x14_32 = v20;
                    v19 = v20;
                }
                v18 = ((char *)(v18)) + 16;
            }
            if ((uint32_t)v11 != 0) {
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                v6->f0x18_64 = 0;
                v6->f0x10_32 = 0;
            }
            if ((uint32_t)v3 == v1) {
                v21 = v1;
                v22 = v1;
                goto continue_b43;
            }
            v22 = (uint32_t)v3 + 1;
            for (;;) {
                v23 = v22 == v1;
                if (v22 >= v1) {
                    if (v23) break;
                } else {
                    v21 = v22;
                    if (*(uint32_u *)(((char *)(v2)) + (v21 << 5)) != 0) goto continue_b43;
                }
                v22 = v22 + 1;
            }
            v21 = v1;
            v22 = v1;
        continue_b43:
            v5 = a1->f0x0_32;
            v24 = (void *)a1->f0x8_64;
            v6 = ((struct s_1400277e0_0 *)(((char *)(v2)) + (v21 << 5)));
            v3 = v22;
        } while ((uint64_t)v6 != (v5 << 5) + (uint64_t)v24);
        v2 = v24;
    } else {
        v5 = v1;
    }
L_b45:
    v25 = a1->f0x4_32;
    if (v25 != 0) {
        v26 = ((struct s_14000cce0_41 *)(((char *)(v2)) + 8));
        v27 = v25;
        do {
            v28 = ((char *)((void *)v26)) - 8;
            if (*(uint32_u *)v28 != 0) {
                *(uint32_u *)v28 = 0;
                sub_1431c44b0(v26);
                v29 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v29;
                v27 = v29;
            }
            v26 = ((struct s_14000cce0_41 *)(((char *)((void *)v26)) + 32));
        } while (v27 != 0);
        v5 = a1->f0x0_32;
    }
    if ((uint32_t)v5 != 0) {
        v30 = a1->f0x8_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    return;
}

void sub_1431ded60(struct s_1431ded60_0 *a1)
{
    int32_t v1, v7, v14, v16, v27, v31, v33, v34, v38, v40, v42;
    void *v2, *v4, *v8, *v10, *v22, *v25, *v30, *v32, *v37, *v41;
    uint64_t v3, v5, v9, v11, v12, v19, v23, v24, v26, v28, v35, v43;
    struct s_1431ded60_32 *v6;
    struct s_1431ded60_33 *v13;
    struct s_1431ded60_34 *v15;
    uint16_t v17, v21;
    struct s_1431ded60_35 *v18, *v20;
    bool v29, v36;
    struct s_1431c6ee0_0 *v39;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                v5 = v1;
                goto L_b66;
            }
            v4 = ((char *)(v4)) + 32;
        }
    }
    if ((uint32_t)v3 == v1) {
        v5 = v1;
    } else {
        v6 = ((struct s_1400277e0_0 *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 5)));
        do {
            v7 = v6->f0x10_32;
            v8 = (void *)v6->f0x18_64;
            if (v7 == 0) {
                v9 = 0;
            } else {
                v10 = v8;
                v9 = 0;
                while (*(uint32_u *)v10 == 0) {
                    v9 = v9 + 1;
                    if (v7 == v9) {
                        v11 = 1;
                        goto L_b47;
                    }
                    v10 = ((char *)(v10)) + 16;
                }
            }
            if ((uint32_t)v9 == v7) {
                v11 = v7;
            } else {
                v12 = (uint32_t)v9;
                do {
                    v13 = ((struct s_1431ded60_33 *)(*(ptr_u *)(((char *)(v8)) + (v12 << 4) + 8)));
                    if (v13 != NULL) {
                        v14 = v13->f0x4_32;
                        v15 = (struct s_1431ded60_34 *)v13->f0x8_64;
                        v16 = v14;
                        while (v16 != 0) {
                            if (v15->f0x0_32 == 0) goto continue_b33;
                            v15->f0x0_32 = 0;
                            v17 = v15->f0x1a_16;
                            if (v17 != 0) {
                                v18 = (struct s_1431ded60_35 *)v15->f0x10_64;
                                v19 = ((uint32_t)v17 << 5) + (uint64_t)v18;
                                v20 = v18;
                                do {
                                    v21 = v20->f0x1a_16;
                                    if (v21 == 0) goto continue_b28;
                                    v22 = (void *)v20->f0x10_64;
                                    v23 = (uint32_t)v21 << 5;
                                    v24 = 0;
                                    do {
                                        v25 = ((char *)(v22)) + v24;
                                        if (*(uint16_u *)(((char *)(v25)) + 18) == 0) goto continue_b25;
                                        v26 = *(uint64_u *)(((char *)(v25)) + 8);
                                        if (v26 != 0) {
                                            sub_144d9c130(v26);
                                        }
                                    continue_b25:
                                        v24 = v24 + 32;
                                    } while (v23 != v24);
                                    if (v22 != NULL) {
                                        sub_144d9c130(((uint64_t)(v22)));
                                    }
                                continue_b28:
                                    v20 = ((struct s_141956d60_34 *)(((char *)((void *)v20)) + 32));
                                } while ((uint64_t)v20 != v19);
                                if (v18 != NULL) {
                                    sub_144d9c130(((uint64_t)(v18)));
                                }
                                v16 = v13->f0x4_32;
                            }
                            v27 = v16 - 1;
                            v13->f0x4_32 = v27;
                            v16 = v27;
                        continue_b33:
                            v15 = ((struct s_1431ded60_34 *)(((char *)((void *)v15)) + 32));
                        }
                        v28 = v13->f0x8_64;
                        if (v28 != 0) {
                            sub_144d9c130(v28);
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 16);
                    }
                    if ((uint32_t)v9 == v7) {
                        v12 = v7;
                        v9 = v7;
                        goto continue_b45;
                    }
                    v9 = (uint32_t)v9 + 1;
                    for (;;) {
                        v29 = (uint32_t)v9 == v7;
                        if ((uint32_t)v9 >= v7) {
                            if (v29) break;
                        } else {
                            v12 = (uint32_t)v9;
                            if (*(uint32_u *)(((char *)(v8)) + (v12 << 4)) != 0) goto continue_b45;
                        }
                        v9 = (uint32_t)v9 + 1;
                    }
                    v12 = v7;
                    v9 = v7;
                continue_b45:
                    v30 = (void *)v6->f0x18_64;
                    v11 = v6->f0x10_32;
                } while ((v12 << 4) + (uint64_t)v8 != (v11 << 4) + (uint64_t)v30);
                v8 = v30;
            }
        L_b47:
            v31 = v6->f0x14_32;
            v32 = v8;
            v33 = v31;
            while (v33 != 0) {
                if (*(uint32_u *)v32 != 0) {
                    v34 = v33 - 1;
                    *(uint32_u *)v32 = 0;
                    v6->f0x14_32 = v34;
                    v33 = v34;
                }
                v32 = ((char *)(v32)) + 16;
            }
            if ((uint32_t)v11 != 0) {
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                v6->f0x18_64 = 0;
                v6->f0x10_32 = 0;
            }
            if (__builtin_expect(!!((uint32_t)v3 == v1), 1)) {
                v35 = v1;
                v3 = v1;
                goto continue_b64;
            }
            v3 = (uint32_t)v3 + 1;
            for (;;) {
                v36 = (uint32_t)v3 == v1;
                if ((uint32_t)v3 >= v1) {
                    if (v36) break;
                } else {
                    v35 = (uint32_t)v3;
                    if (*(uint32_u *)(((char *)(v2)) + (v35 << 5)) != 0) goto continue_b64;
                }
                v3 = (uint32_t)v3 + 1;
            }
            v35 = v1;
            v3 = v1;
        continue_b64:
            v6 = ((struct s_1400277e0_0 *)(((char *)(v2)) + (v35 << 5)));
            v5 = a1->f0x0_32;
            v37 = (void *)a1->f0x8_64;
        } while ((uint64_t)v6 != (v5 << 5) + (uint64_t)v37);
        v2 = v37;
    }
L_b66:
    v38 = a1->f0x4_32;
    if (v38 != 0) {
        v39 = ((struct s_14000cce0_41 *)(((char *)(v2)) + 8));
        v40 = v38;
        do {
            v41 = ((char *)((void *)v39)) - 8;
            if (*(uint32_u *)v41 != 0) {
                *(uint32_u *)v41 = 0;
                sub_1431c6ee0(v39);
                v42 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v42;
                v40 = v42;
            }
            v39 = ((struct s_14000cce0_41 *)(((char *)((void *)v39)) + 32));
        } while (v40 != 0);
        v5 = a1->f0x0_32;
    }
    if ((uint32_t)v5 != 0) {
        v43 = a1->f0x8_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    return;
}

void sub_1431df090(struct s_1431df090_0 *a1)
{
    uint32_t v1, v7, v14, v17, v19, v20, v22, v25, v26, v28, v30, v31, v32;
    struct s_1431df090_32 *v2, *v4, *v24;
    uint64_t v3, v5, v9, v11, v12, v21, v33;
    struct s_1431df090_33 *v6;
    void *v8, *v10, *v13, *v16, *v18, *v27, *v29;
    bool v15, v23;

    v1 = a1->f0x0_32;
    v2 = (struct s_1431df090_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (v4->f0x0_32 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                v5 = v1;
                goto L_b45;
            }
            v4 = ((struct s_1431c1fb0_32 *)(((char *)((void *)v4)) + 32));
        }
    }
    if ((uint32_t)v3 != v1) {
        v6 = ((struct s_1400277e0_0 *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v3 << 5)));
        do {
            v7 = v6->f0x10_32;
            v8 = (void *)v6->f0x18_64;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v9 = 0;
            } else {
                v10 = v8;
                v9 = 0;
                while (*(uint32_u *)v10 == 0) {
                    v9 = v9 + 1;
                    if (v7 == v9) {
                        v11 = 1;
                        goto L_b26;
                    }
                    v10 = ((char *)(v10)) + 16;
                }
            }
            if ((uint32_t)v9 == v7) {
                v11 = v7;
            } else {
                v12 = (uint32_t)v9;
                do {
                    v13 = *(ptr_u *)(((char *)(v8)) + (v12 << 4) + 8);
                    if (v13 != NULL) {
                        VCALL(v13, 0)(v13, 1);
                    }
                    if ((uint32_t)v9 == v7) {
                        v12 = v7;
                        v14 = v7;
                        goto continue_b24;
                    }
                    v14 = (uint32_t)v9 + 1;
                    for (;;) {
                        v15 = v14 == v7;
                        if (v14 >= v7) {
                            if (v15) break;
                        } else {
                            v12 = v14;
                            if (*(uint32_u *)(((char *)(v8)) + (v12 << 4)) != 0) goto continue_b24;
                        }
                        v14 = v14 + 1;
                    }
                    v12 = v7;
                    v14 = v7;
                continue_b24:
                    v16 = (void *)v6->f0x18_64;
                    v11 = v6->f0x10_32;
                    v9 = v14;
                } while ((v12 << 4) + (uint64_t)v8 != (v11 << 4) + (uint64_t)v16);
                v8 = v16;
            }
        L_b26:
            v17 = v6->f0x14_32;
            v18 = v8;
            v19 = v17;
            while (v19 != 0) {
                if (*(uint32_u *)v18 != 0) {
                    v20 = v19 - 1;
                    *(uint32_u *)v18 = 0;
                    v6->f0x14_32 = v20;
                    v19 = v20;
                }
                v18 = ((char *)(v18)) + 16;
            }
            if ((uint32_t)v11 != 0) {
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                v6->f0x18_64 = 0;
                v6->f0x10_32 = 0;
            }
            if ((uint32_t)v3 == v1) {
                v21 = v1;
                v22 = v1;
                goto continue_b43;
            }
            v22 = (uint32_t)v3 + 1;
            for (;;) {
                v23 = v22 == v1;
                if (v22 >= v1) {
                    if (v23) break;
                } else {
                    v21 = v22;
                    if (*(uint32_u *)(((char *)((void *)v2)) + (v21 << 5)) != 0) goto continue_b43;
                }
                v22 = v22 + 1;
            }
            v21 = v1;
            v22 = v1;
        continue_b43:
            v5 = a1->f0x0_32;
            v24 = (struct s_1431df090_32 *)a1->f0x8_64;
            v6 = ((struct s_1400277e0_0 *)(((char *)((void *)v2)) + (v21 << 5)));
            v3 = v22;
        } while ((uint64_t)v6 != (v5 << 5) + (uint64_t)v24);
        v2 = v24;
    } else {
        v5 = v1;
    }
L_b45:
    v25 = a1->f0x4_32;
    if (v25 != 0) {
        v26 = v25;
        do {
            if (v2->f0x0_32 == 0) goto continue_b55;
            v2->f0x0_32 = 0;
            v27 = (void *)v2->f0x18_64;
            v28 = v2->f0x14_32;
            v29 = v27;
            v30 = v28;
            while (v30 != 0) {
                if (*(uint32_u *)v29 != 0) {
                    v31 = v30 - 1;
                    *(uint32_u *)v29 = 0;
                    v2->f0x14_32 = v31;
                    v30 = v31;
                }
                v29 = ((char *)(v29)) + 16;
            }
            if (v27 != NULL) {
                sub_144d9c130(((uint64_t)(v27)));
            }
            v2->f0x10_32 = 0;
            v2->f0x18_64 = 0;
            v32 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v32;
            v26 = v32;
        continue_b55:
            v2 = ((struct s_1431c1fb0_32 *)(((char *)((void *)v2)) + 32));
        } while (v26 != 0);
        v5 = a1->f0x0_32;
    }
    if ((uint32_t)v5 != 0) {
        v33 = a1->f0x8_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    return;
}

void sub_1431df2c0(struct s_1431df2c0_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_141521e10_0 *v2;
    struct s_140324700_0 *v3;
    uint16_t local_14a;
    uint8_t local_148[8];
    uint8_t local_140[20];
    uint8_t local_128[264];

    sub_1457e30d0(a1);
    sub_1403a8ee0(local_128, 256, ((void *)("%s.%s")), a2, "zmt");
    sub_145d3f8a0(((struct s_140107cf0_0 *)(local_140)));
    *(uint64_u *)&local_140[12] = 0x100000001;
    *(uint8_t *)&local_140[8] = *(uint8_t *)&local_140[8] | 5;
    *(uint128_u *)&a1->f0x10_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x8b_32 = 0;
    sub_141621ae0(((struct s_140107cf0_0 *)(local_140)), local_148, local_128, ((struct s_141621ae0_3 *)(((char *)((void *)a1)) + 16)));
    v1 = a1->f0x88_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v2 = (struct s_141521e10_0 *)a1->f0x10_64;
    if ((v1 & 0xfe) == 2) {
        sub_141521e10(v2);
    }
    v3 = (struct s_140324700_0 *)sub_145ed5bc0();
    local_14a = 0xffff;
    sub_140324700(v3, v2, &local_14a);
    sub_1458bb480(a1);
    return;
}

void sub_1431df3a0(struct s_1431df3a0_0 *a1)
{
    void *v1, *v8, *v10, *v11, *v12, *v14, *v15, *v17, *v25, *v27, *v28, *v29, *v31, *v32, *v34, *v37,
        *v50, *v61, *v63, *v64, *v65, *v67, *v68, *v70, *v78, *v80, *v81, *v82, *v84, *v85, *v87, *v89,
        *v95, *v97, *v98, *v99, *v101, *v102, *v104, *v114, *v116, *v117, *v118, *v120, *v121, *v123;
    struct s_1431df3a0_34 *v2;
    struct s_1431df3a0_35 *v3;
    uint8_t v4, v5;
    struct s_1431df3a0_38 *v6;
    uint32_t v7, v13, v20, v22, v24, v30, v38, v39, v40, v44, v51, v55, v57, v60, v66, v73, v75, v77,
        v83, v90, v92, v94, v100, v107, v109, v111, v113, v119, v126, v128;
    uint64_t v9, v16, v18, v26, v33, v35, v45, v46, v47, v52, v53, v54, v58, v62, v69, v71, v79, v86,
        v88, v96, v103, v108, v115, v122, v124;
    struct s_1405e0460_1 *v19;
    bool v21, v56, v74, v91, v110, v127;
    struct s_1431df3a0_39 *v23;
    struct s_1431df3a0_40 *v36;
    struct s_1431df3a0_41 *v41;
    uint16_t v42, v49;
    struct s_1431df3a0_42 *v43, *v48;
    struct s_1431df3a0_47 *v59;
    struct s_1431df3a0_48 *v72;
    struct s_1431df3a0_50 *v76;
    struct s_1431df3a0_52 *v93;
    struct s_1431df3a0_53 *v105;
    struct s_1431df3a0_54 *v106;
    struct s_1431df3a0_57 *v112;
    struct s_1431e0090_0 *v125;
    struct s_1413ac080_0 *v129, *v131;
    struct s_1413ac080_0 *v130, *v132;
    uint64_t local_50;
    uint64_t local_48;

    if (*(uint8_t *)(((char *)(sub_145ed60b0(a1))) + 136) != 0) {
        v1 = ((char *)((void *)a1)) + 1584;
        v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(sub_145ed60b0(a1))) + 16)));
        sub_14512c9b0(((struct s_140003fc0_0 *)(v1)), v2->f0x0_32, ((void *)(v2->f0x8_64)));
        sub_141956c40(((struct s_141956c40_0 *)(((char *)((void *)a1)) + 576)));
    }
    v3 = (struct s_1431df3a0_35 *)sub_14138d060(a1);
    v4 = v3->f0x88_8;
    local_48 = (uint64_t)v3;
    if (v4 != 0) {
        sub_145530560(a1);
    }
    v5 = *(uint8_t *)(((char *)(sub_1452672a0(a1))) + 136);
    local_50 = (uint64_t)a1;
    if (v5 != 0) {
        sub_145538d80(((struct s_1405e0540_0 *)(&g_148010b80)), 1);
        v6 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(sub_1452672a0(a1))) + 16)));
        v7 = v6->f0x0_32;
        v8 = (void *)v6->f0x8_64;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v9 = 0;
        } else {
            v10 = v8;
            v9 = 0;
            while (*(uint32_u *)v10 == 0) {
                v9 = v9 + 1;
                if (v7 == v9) goto L_b34;
                v10 = ((char *)(v10)) + 32;
            }
        }
        if (__builtin_expect(!!((uint32_t)v9 != v7), 1)) {
            for (;;) {
                v11 = ((char *)(v8)) + ((uint64_t)(uint32_t)v9 << 5);
                v12 = ((char *)(v11)) + 16;
                v13 = *(uint32_u *)v12;
                v14 = ((char *)(v11)) + 24;
                v15 = *(ptr_u *)v14;
                if (__builtin_expect(!!(v13 == 0), 0)) {
                    v16 = 0;
                } else {
                    v17 = v15;
                    v16 = 0;
                    while (*(uint32_u *)v17 == 0) {
                        v16 = v16 + 1;
                        if (v13 == v16) goto L_b30;
                        v17 = ((char *)(v17)) + 16;
                    }
                }
                if ((uint32_t)v16 != v13) {
                    v18 = (uint32_t)v16;
                    do {
                        v19 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v15)) + (v18 << 4) + 8)));
                        if (v19 != NULL) {
                            sub_1405e0460(((struct s_1405e0540_0 *)(&g_148010b80)), v19);
                        }
                        if ((uint32_t)v16 == v13) {
                            v18 = v13;
                            v20 = v13;
                            goto continue_b29;
                        }
                        v20 = (uint32_t)v16 + 1;
                        for (;;) {
                            v21 = v20 == v13;
                            if (v20 >= v13) {
                                if (v21) break;
                            } else {
                                v18 = v20;
                                if (*(uint32_u *)(((char *)(v15)) + (v18 << 4)) != 0) goto continue_b29;
                            }
                            v20 = v20 + 1;
                        }
                        v18 = v13;
                        v20 = v13;
                    continue_b29:
                        v16 = v20;
                    } while ((v18 << 4) + (uint64_t)v15 != ((uint64_t)*(uint32_u *)v12 << 4) + *(uint64_u *)v14);
                }
                for (;;) {
                L_b30:
                    v22 = (uint32_t)v9 + 1;
                    if (v22 >= v7) {
                        if (v22 == v7) goto L_b34;
                        v9 = v22;
                    } else {
                        if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v22 << 5)) != 0) break;
                        v9 = v22;
                    }
                }
                v9 = v22;
            }
        }
    L_b34:
        sub_141923e80(((struct s_1405e0540_0 *)(&g_148010b80)));
    }
    if (a1->f0x88_8 != 0) {
        v23 = (struct s_1431df3a0_39 *)a1->f0x10_64;
        v25 = (void *)v23->f0x8_64;
        v24 = v23->f0x0_32;
        if (v24 == 0) {
            v26 = 0;
        } else {
            v27 = v25;
            v26 = 0;
            while (*(uint32_u *)v27 == 0) {
                v26 = v26 + 1;
                if (v24 == v26) goto L_b77;
                v27 = ((char *)(v27)) + 32;
            }
        }
        if (__builtin_expect(!!((uint32_t)v26 != v24), 1)) {
            for (;;) {
                v28 = ((char *)(v25)) + ((uint64_t)(uint32_t)v26 << 5);
                v29 = ((char *)(v28)) + 16;
                v30 = *(uint32_u *)v29;
                v31 = ((char *)(v28)) + 24;
                v32 = *(ptr_u *)v31;
                if (__builtin_expect(!!(v30 == 0), 0)) {
                    v33 = 0;
                } else {
                    v34 = v32;
                    v33 = 0;
                    while (*(uint32_u *)v34 == 0) {
                        v33 = v33 + 1;
                        if (v30 == v33) goto L_b73;
                        v34 = ((char *)(v34)) + 16;
                    }
                }
                if ((uint32_t)v33 != v30) {
                    v35 = (uint32_t)v33;
                    do {
                        v36 = ((struct s_141233410_0 *)(*(ptr_u *)(((char *)(v32)) + (v35 << 4) + 8)));
                        if (v36 != NULL) {
                            sub_141233410(v36);
                            v37 = ((char *)(v28)) + 8;
                            v38 = *(uint32_u *)v37;
                            v36->f0xc_32 = v38;
                            v39 = v36->f0x30_32;
                            if (v39 != 0x10000) {
                                v40 = v39;
                            } else {
                                v41 = (struct s_1431df3a0_41 *)v36->f0x1c0_64;
                                if (v41 != NULL) {
                                    v41->f0xc_32 = v38;
                                }
                                v42 = v36->f0x1d8_16;
                                if (v42 != 0) {
                                    v43 = (struct s_1431df3a0_42 *)v36->f0x1d0_64;
                                    v44 = *(uint32_u *)v37;
                                    v45 = (uint32_t)v42 << 3;
                                    v46 = 0;
                                    do {
                                        v47 = v46 + 8;
                                        *(uint32_u *)(*(uint64_u *)(((char *)((void *)v43)) + v46) + 12) = v44;
                                        v46 = v47;
                                    } while (v45 != v46);
                                }
                                v40 = v36->f0x30_32;
                            }
                            if (v40 == 0x200000) {
                                v48 = (struct s_1431df3a0_42 *)v36->f0x1d0_64;
                                if (v48 != NULL) {
                                    v48->f0xc_32 = *(uint32_u *)v37;
                                }
                                v49 = v36->f0x1e8_16;
                                if (v49 != 0) {
                                    v50 = (void *)v36->f0x1e0_64;
                                    v51 = *(uint32_u *)v37;
                                    v52 = (uint32_t)v49 << 3;
                                    v53 = 0;
                                    do {
                                        v54 = v53 + 8;
                                        *(uint32_u *)(*(uint64_u *)(((char *)(v50)) + v53) + 12) = v51;
                                        v53 = v54;
                                    } while (v52 != v53);
                                }
                            }
                            VCALL(v36, 5)(v36);
                        }
                        if ((uint32_t)v33 == v30) {
                            v35 = v30;
                            v55 = v30;
                            goto continue_b72;
                        }
                        v55 = (uint32_t)v33 + 1;
                        for (;;) {
                            v56 = v55 == v30;
                            if (v55 >= v30) {
                                if (v56) break;
                            } else {
                                v35 = v55;
                                if (*(uint32_u *)(((char *)(v32)) + (v35 << 4)) != 0) goto continue_b72;
                            }
                            v55 = v55 + 1;
                        }
                        v35 = v30;
                        v55 = v30;
                    continue_b72:
                        v33 = v55;
                    } while ((v35 << 4) + (uint64_t)v32 != ((uint64_t)*(uint32_u *)v29 << 4) + *(uint64_u *)v31);
                }
                for (;;) {
                L_b73:
                    v57 = (uint32_t)v26 + 1;
                    if (v57 >= v24) {
                        if (v24 == v57) goto L_b77;
                        v26 = v57;
                    } else {
                        if (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v57 << 5)) != 0) break;
                        v26 = v57;
                    }
                }
                v26 = v57;
            }
        }
    }
L_b77:
    v58 = ((uint64_t)(((char *)(((struct class_14640af60 *)((struct class_14640af60 *)a1))->vf6())) + 136));
    if (*(uint8_t *)v58 != 0) {
        v59 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(((struct class_14640af60 *)((struct class_14640af60 *)a1))->vf6())) + 16)));
        v60 = v59->f0x0_32;
        v61 = (void *)v59->f0x8_64;
        if (v60 == 0) {
            v62 = 0;
        } else {
            v63 = v61;
            v62 = 0;
            while (*(uint32_u *)v63 == 0) {
                v62 = v62 + 1;
                if (v60 == v62) goto L_b106;
                v63 = ((char *)(v63)) + 32;
            }
        }
        if (__builtin_expect(!!((uint32_t)v62 != v60), 1)) {
            for (;;) {
                v64 = ((char *)(v61)) + ((uint64_t)(uint32_t)v62 << 5);
                v65 = ((char *)(v64)) + 16;
                v66 = *(uint32_u *)v65;
                v67 = ((char *)(v64)) + 24;
                v68 = *(ptr_u *)v67;
                if (__builtin_expect(!!(v66 == 0), 0)) {
                    v69 = 0;
                } else {
                    v70 = v68;
                    v69 = 0;
                    while (*(uint32_u *)v70 == 0) {
                        v69 = v69 + 1;
                        if (v66 == v69) goto L_b102;
                        v70 = ((char *)(v70)) + 16;
                    }
                }
                if ((uint32_t)v69 != v66) {
                    v71 = (uint32_t)v69;
                    do {
                        v72 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(v68)) + (v71 << 4) + 8)));
                        if (v72 != NULL) {
                            v72->f0xc_32 = *(uint32_u *)(((char *)(v64)) + 8);
                            sub_1431dfbd0(((struct s_1431dfbd0_0 *)(v72)));
                        }
                        if ((uint32_t)v69 == v66) {
                            v71 = v66;
                            v73 = v66;
                            goto continue_b101;
                        }
                        v73 = (uint32_t)v69 + 1;
                        for (;;) {
                            v74 = v73 == v66;
                            if (v73 >= v66) {
                                if (v74) break;
                            } else {
                                v71 = v73;
                                if (*(uint32_u *)(((char *)(v68)) + (v71 << 4)) != 0) goto continue_b101;
                            }
                            v73 = v73 + 1;
                        }
                        v71 = v66;
                        v73 = v66;
                    continue_b101:
                        v69 = v73;
                    } while ((v71 << 4) + (uint64_t)v68 != ((uint64_t)*(uint32_u *)v65 << 4) + *(uint64_u *)v67);
                }
                for (;;) {
                L_b102:
                    v75 = (uint32_t)v62 + 1;
                    if (v75 >= v60) {
                        if (v75 == v60) goto L_b106;
                        v62 = v75;
                    } else {
                        if (*(uint32_u *)(((char *)(v61)) + ((uint64_t)v75 << 5)) != 0) break;
                        v62 = v75;
                    }
                }
                v62 = v75;
            }
        }
    }
L_b106:
    sub_145b76b70();
    if (*(uint8_t *)v58 != 0) {
        v76 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(((struct class_14640af60 *)((struct class_14640af60 *)a1))->vf6())) + 16)));
        v78 = (void *)v76->f0x8_64;
        v77 = v76->f0x0_32;
        if (v77 == 0) {
            v79 = 0;
        } else {
            v80 = v78;
            v79 = 0;
            while (*(uint32_u *)v80 == 0) {
                v79 = v79 + 1;
                if (v77 == v79) goto L_b135;
                v80 = ((char *)(v80)) + 32;
            }
        }
        if (__builtin_expect(!!((uint32_t)v79 != v77), 1)) {
            for (;;) {
                v81 = ((char *)(v78)) + ((uint64_t)(uint32_t)v79 << 5);
                v82 = ((char *)(v81)) + 16;
                v83 = *(uint32_u *)v82;
                v84 = ((char *)(v81)) + 24;
                v85 = *(ptr_u *)v84;
                if (__builtin_expect(!!(v83 == 0), 0)) {
                    v86 = 0;
                } else {
                    v87 = v85;
                    v86 = 0;
                    while (*(uint32_u *)v87 == 0) {
                        v86 = v86 + 1;
                        if (v83 == v86) goto L_b131;
                        v87 = ((char *)(v87)) + 16;
                    }
                }
                if ((uint32_t)v86 != v83) {
                    v88 = (uint32_t)v86;
                    do {
                        v89 = *(ptr_u *)(((char *)(v85)) + (v88 << 4) + 8);
                        if (v89 != NULL) {
                            VCALL(v89, 6)(v89);
                        }
                        if ((uint32_t)v86 == v83) {
                            v88 = v83;
                            v90 = v83;
                            goto continue_b130;
                        }
                        v90 = (uint32_t)v86 + 1;
                        for (;;) {
                            v91 = v90 == v83;
                            if (v90 >= v83) {
                                if (v91) break;
                            } else {
                                v88 = v90;
                                if (*(uint32_u *)(((char *)(v85)) + (v88 << 4)) != 0) goto continue_b130;
                            }
                            v90 = v90 + 1;
                        }
                        v88 = v83;
                        v90 = v83;
                    continue_b130:
                        v86 = v90;
                    } while ((v88 << 4) + (uint64_t)v85 != ((uint64_t)*(uint32_u *)v82 << 4) + *(uint64_u *)v84);
                }
                for (;;) {
                L_b131:
                    v92 = (uint32_t)v79 + 1;
                    if (v92 >= v77) {
                        if (v92 == v77) goto L_b135;
                        v79 = v92;
                    } else {
                        if (*(uint32_u *)(((char *)(v78)) + ((uint64_t)v92 << 5)) != 0) break;
                        v79 = v92;
                    }
                }
                v79 = v92;
            }
        }
    }
L_b135:
    if (v3->f0x88_8 != 0) {
        v93 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(sub_14138d060(a1))) + 16)));
        v94 = v93->f0x0_32;
        v95 = (void *)v93->f0x8_64;
        if (__builtin_expect(!!(v94 == 0), 0)) {
            v96 = 0;
        } else {
            v97 = v95;
            v96 = 0;
            while (*(uint32_u *)v97 == 0) {
                v96 = v96 + 1;
                if (v94 == v96) goto L_b162;
                v97 = ((char *)(v97)) + 32;
            }
        }
        if (__builtin_expect(!!((uint32_t)v96 != v94), 1)) {
            for (;;) {
                v98 = ((char *)(v95)) + ((uint64_t)(uint32_t)v96 << 5);
                v99 = ((char *)(v98)) + 16;
                v100 = *(uint32_u *)v99;
                v101 = ((char *)(v98)) + 24;
                v102 = *(ptr_u *)v101;
                if (__builtin_expect(!!(v100 == 0), 0)) {
                    v103 = 0;
                } else {
                    v104 = v102;
                    v103 = 0;
                    while (*(uint32_u *)v104 == 0) {
                        v103 = v103 + 1;
                        if (v100 == v103) goto L_b158;
                        v104 = ((char *)(v104)) + 16;
                    }
                }
                if ((uint32_t)v103 != v100) {
                    v105 = ((struct s_1431df3a0_53 *)(((char *)(v102)) + ((uint64_t)(uint32_t)v103 << 4)));
                    do {
                        v106 = (struct s_1431df3a0_54 *)v105->f0x8_64;
                        v107 = *(uint32_u *)(((char *)(v98)) + 8);
                        v106->f0xc_32 = v107;
                        v106->f0x8_32 = v105->f0x0_32;
                        ((void (*)(FD_ANYARGS))sub_14135e4c0)(v106, v107);
                        if ((uint32_t)v103 == v100) {
                            v108 = v100;
                            v109 = v100;
                            goto continue_b157;
                        }
                        v109 = (uint32_t)v103 + 1;
                        for (;;) {
                            v110 = v109 == v100;
                            if (v109 >= v100) {
                                if (v110) break;
                            } else {
                                v108 = v109;
                                if (*(uint32_u *)(((char *)(v102)) + (v108 << 4)) != 0) goto continue_b157;
                            }
                            v109 = v109 + 1;
                        }
                        v108 = v100;
                        v109 = v100;
                    continue_b157:
                        v105 = ((struct s_1431df3a0_53 *)(((char *)(v102)) + (v108 << 4)));
                        v103 = v109;
                    } while ((uint64_t)v105 != ((uint64_t)*(uint32_u *)v99 << 4) + *(uint64_u *)v101);
                }
                for (;;) {
                L_b158:
                    v111 = (uint32_t)v96 + 1;
                    if (v111 >= v94) {
                        if (v111 == v94) goto L_b162;
                        v96 = v111;
                    } else {
                        if (*(uint32_u *)(((char *)(v95)) + ((uint64_t)v111 << 5)) != 0) break;
                        v96 = v111;
                    }
                }
                v96 = v111;
            }
        }
    }
L_b162:
    if (*(uint8_t *)(((char *)(sub_144e6da50((struct class_146629a40 *)a1))) + 136) != 0) {
        v112 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(sub_144e6da50((struct class_146629a40 *)a1))) + 16)));
        v113 = v112->f0x0_32;
        v114 = (void *)v112->f0x8_64;
        if (__builtin_expect(!!(v113 == 0), 0)) {
            v115 = 0;
        } else {
            v116 = v114;
            v115 = 0;
            while (*(uint32_u *)v116 == 0) {
                v115 = v115 + 1;
                if (v113 == v115) goto L_b191;
                v116 = ((char *)(v116)) + 32;
            }
        }
        if (__builtin_expect(!!((uint32_t)v115 != v113), 0)) {
            for (;;) {
                v117 = ((char *)(v114)) + ((uint64_t)(uint32_t)v115 << 5);
                v118 = ((char *)(v117)) + 16;
                v119 = *(uint32_u *)v118;
                v120 = ((char *)(v117)) + 24;
                v121 = *(ptr_u *)v120;
                if (v119 == 0) {
                    v122 = 0;
                } else {
                    v123 = v121;
                    v122 = 0;
                    while (*(uint32_u *)v123 == 0) {
                        v122 = v122 + 1;
                        if (v119 == v122) goto L_b187;
                        v123 = ((char *)(v123)) + 16;
                    }
                }
                if ((uint32_t)v122 != v119) {
                    v124 = (uint32_t)v122;
                    do {
                        v125 = ((struct s_1431e0090_0 *)(*(ptr_u *)(((char *)(v121)) + (v124 << 4) + 8)));
                        if (v125 != NULL) {
                            sub_1431e0090(v125, 0);
                        }
                        if ((uint32_t)v122 == v119) {
                            v124 = v119;
                            v126 = v119;
                            goto continue_b186;
                        }
                        v126 = (uint32_t)v122 + 1;
                        for (;;) {
                            v127 = v126 == v119;
                            if (v126 >= v119) {
                                if (v127) break;
                            } else {
                                v124 = v126;
                                if (*(uint32_u *)(((char *)(v121)) + (v124 << 4)) != 0) goto continue_b186;
                            }
                            v126 = v126 + 1;
                        }
                        v124 = v119;
                        v126 = v119;
                    continue_b186:
                        v122 = v126;
                    } while ((v124 << 4) + (uint64_t)v121 != ((uint64_t)*(uint32_u *)v118 << 4) + *(uint64_u *)v120);
                }
                for (;;) {
                L_b187:
                    v128 = (uint32_t)v115 + 1;
                    if (v128 >= v113) {
                        if (v128 == v113) goto L_b191;
                        v115 = v128;
                    } else {
                        if (*(uint32_u *)(((char *)(v114)) + ((uint64_t)v128 << 5)) != 0) break;
                        v115 = v128;
                    }
                }
                v115 = v128;
            }
        }
    }
L_b191:
    v129 = (struct s_1413ac080_0 *)a1->f0x520_64;
    if (v129 != NULL) {
        sub_1413ac080(v129);
    }
    v130 = (struct s_1413ac080_0 *)a1->f0x5b0_64;
    if (v130 != NULL) {
        sub_1413ac080(v130);
    }
    sub_145d3f9a0();
    v131 = (struct s_1413ac080_0 *)a1->f0x520_64;
    if (v131 != NULL) {
        sub_1413b8600(v131);
    }
    v132 = (struct s_1413ac080_0 *)a1->f0x5b0_64;
    if (v132 == NULL) {
        return;
    }
    sub_1413b8600(v132); return;
}

void sub_1431dfbd0(struct s_1431dfbd0_0 *a1)
{
    uint8_t v1, v24, v37;
    uint64_t v2, v4, v19, v26, v29, v30, v31, v33, v35, v39, v44, v45, v47, v53, v54, v56;
    void *v3, *v7, *v12, *v20, *v23, *v27, *v38, *v42, *v50, *v51, *v59;
    uint32_t v5, v6, v8, v10, v11, v14, v15, v16, v17, v18, v21, v22, v25, v28, v32, v43, v46, v48, v49,
        v52, v55, v57, v58;
    uint128_t v9, v13;
    struct s_1431dfbd0_32 *v34;
    struct s_1431dfbd0_33 *v36;
    struct s_1431dfbd0_34 *v40;
    struct s_1431dfbd0_35 *v41;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[17];

    v1 = a1->f0xf6_8;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (void *)(a1->f0x20_64 + v2 * 12);
            v4 = ((uint64_t)(sub_1404f8ce0(*(uint64_u *)&g_149dc5d28, ((struct s_140005a50_0 *)(v3)))));
            v5 = *(uint32_u *)v3;
            v6 = *(uint32_u *)&g_148010bb8;
            if (v6 != 0) {
                v7 = *(ptr_u *)&g_148010bc0;
                v8 = v6 - 1;
                v9 = (uint8_t)v5 & 0x7f;
                v10 = v5 >> 7;
                for (;;) {
                    v11 = v10 & v8;
                    v12 = ((char *)(v7)) + (uint64_t)v11 * 144;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) == v5), 0)) {
                                if ((v16 | (v11 << 4)) != -1) goto L_b19;
                                goto break_b11;
                            }
                            v17 = (v15 - 1) & v15;
                            v15 = v17;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            }
        break_b11:
            v18 = *(uint32_u *)&g_148010bd4;
            if (v18 != *(uint32_u *)&g_148010bd0) {
                v19 = v18;
                v20 = *(ptr_u *)&g_148010bd8;
            } else {
                v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
                v22 = *(uint32_u *)&g_148010bd4;
                v23 = *(ptr_u *)&g_148010bd8;
                if (__builtin_expect(!!(v22 != 0), 0)) {
                    memcpy(v20, v23, (uint64_t)v22 << 2);
                }
                if (__builtin_expect(!!(v23 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v23)));
                    v19 = *(uint32_u *)&g_148010bd4;
                } else {
                    v19 = v22;
                }
                *(ptr_u *)&g_148010bd8 = v20;
                *(uint32_u *)&g_148010bd0 = v21;
                a1 = (struct s_1431dfbd0_0 *)local_70;
            }
            *(uint32_u *)&g_148010bd4 = v19 + 1;
            *(uint32_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 2)) = v5;
            *(uint32_u *)local_68 = v5;
            v24 = *(uint8_t *)&g_148010bc8;
            *(uint8_t *)&local_68[4] = v24;
            sub_1411a47b0(((struct s_1400155c0_1 *)(local_58)), local_68);
            if (*(uint8_t *)&local_58[16] == 1) {
                v25 = *(uint32_u *)&local_58[12];
                v26 = (uint64_t)(v25 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v25 & 0xf) << 3);
                *(uint32_u *)(v26 + 16) = v5;
                *(uint8_t *)(v26 + 20) = v24;
            }
            *(uint8_t *)&g_148010bc8 = *(uint8_t *)&g_148010bc8 + 1;
        L_b19:
            v27 = *(ptr_u *)&g_148010bb0;
            v28 = *(uint32_u *)&g_148010bac;
            if (v28 != 0) {
                v29 = (uint64_t)v28 << 3;
                v30 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v27)) + v30) == v4) goto continue_b26;
                    v30 = v30 + 8;
                } while (v29 != v30);
            }
            if (__builtin_expect(!!(v28 == *(uint32_u *)&g_148010ba8), 0)) {
                sub_145d3fa30((v28 < 2 ? 1 : v28 >> 1) + v28);
                v27 = *(ptr_u *)&g_148010bb0;
                v31 = *(uint32_u *)&g_148010bac;
            } else {
                v31 = v28;
            }
            v32 = (uint32_t)v31 + 1;
            *(uint32_u *)&g_148010bac = v32;
            *(uint64_u *)(((char *)(v27)) + (v31 << 3)) = v4;
            if (v32 >= 0xffff) {
                sub_1406e9ba0();
            }
        continue_b26:
            v2 = v2 + 1;
        } while (v2 < a1->f0xf6_8);
    }
    if (a1->f0xf0_16 == 0) {
        return;
    }
    v33 = 0;
    do {
        v34 = ((struct s_140556360_32 *)(*(ptr_u *)&g_149dc5d28));
        v35 = a1->f0x80_64 + (v33 << 3);
        v36 = (struct s_1431dfbd0_33 *)sub_140faf780(((struct s_1400262f0_0 *)(v34->f0x10_64)), v34->f0x88_8, *(uint32_u *)v35, *(uint32_u *)(v35 + 4));
        if (v36 == NULL) goto continue_b64;
        v37 = v36->f0x15d_8;
        *(uint64_u *)&local_68[8] = v33;
        if (__builtin_expect(!!(v37 != 0), 1)) {
            v38 = (void *)v36->f0x140_64;
            v39 = ((uint32_t)v37 << 4) + (uint64_t)v38;
            do {
                v40 = ((struct s_140556360_32 *)(*(ptr_u *)&g_149dc5d28));
                v41 = (struct s_1431dfbd0_35 *)sub_140faf780(((struct s_1400262f0_0 *)(v40->f0x10_64)), v40->f0x88_8, *(uint32_u *)(((char *)(v38)) + 8), *(uint32_u *)(((char *)(v38)) + 12));
                if (v41 == NULL) goto continue_b50;
                v42 = *(ptr_u *)&g_14800a288;
                v43 = *(uint32_u *)&g_14800a284;
                if (v43 != 0) {
                    v44 = (uint64_t)v43 << 3;
                    v45 = 0;
                    do {
                        if (*(uint64_u *)(((char *)(v42)) + v45) == (uint64_t)v41) goto continue_b50;
                        v45 = v45 + 8;
                    } while (v44 != v45);
                }
                v41->f0x184_16 = v43;
                if (v43 != *(uint32_u *)&g_14800a280) {
                    v46 = v43;
                    v47 = v43;
                } else {
                    v48 = (v43 < 2 ? 1 : v43 >> 1) + v43;
                    v42 = (void *)sub_144d9c140(8, (uint64_t)v48 << 3);
                    v49 = *(uint32_u *)&g_14800a284;
                    v50 = *(ptr_u *)&g_14800a288;
                    if (v49 != 0) {
                        memcpy(v42, v50, (uint64_t)v49 << 3);
                    }
                    if (v50 == NULL) {
                        v46 = v49;
                    } else {
                        sub_144d9c130(((uint64_t)(v50)));
                        v46 = *(uint32_u *)&g_14800a284;
                    }
                    *(ptr_u *)&g_14800a288 = v42;
                    *(uint32_u *)&g_14800a280 = v48;
                    v47 = v46;
                }
                *(uint32_u *)&g_14800a284 = v46 + 1;
                *(ptr_u *)(((char *)(v42)) + (v47 << 3)) = v41;
                if (v46 == 0xfffe) {
                    sub_1406e9ba0();
                }
            continue_b50:
                v38 = ((char *)(v38)) + 16;
            } while ((uint64_t)v38 != v39);
        }
        v51 = *(ptr_u *)&g_14800a288;
        v52 = *(uint32_u *)&g_14800a284;
        v33 = *(uint64_u *)&local_68[8];
        if (v52 != 0) {
            v53 = (uint64_t)v52 << 3;
            v54 = 0;
            do {
                if (*(uint64_u *)(((char *)(v51)) + v54) == (uint64_t)v36) goto continue_b64;
                v54 = v54 + 8;
            } while (v53 != v54);
        }
        v36->f0x184_16 = v52;
        if (__builtin_expect(!!(v52 != *(uint32_u *)&g_14800a280), 0)) {
            v55 = v52;
            v56 = v52;
        } else {
            v57 = (v52 < 2 ? 1 : v52 >> 1) + v52;
            v51 = (void *)sub_144d9c140(8, (uint64_t)v57 << 3);
            v58 = *(uint32_u *)&g_14800a284;
            v59 = *(ptr_u *)&g_14800a288;
            if (v58 != 0) {
                memcpy(v51, v59, (uint64_t)v58 << 3);
            }
            if (v59 == NULL) {
                v55 = v58;
            } else {
                sub_144d9c130(((uint64_t)(v59)));
                v55 = *(uint32_u *)&g_14800a284;
            }
            *(ptr_u *)&g_14800a288 = v51;
            *(uint32_u *)&g_14800a280 = v57;
            v56 = v55;
        }
        *(uint32_u *)&g_14800a284 = v55 + 1;
        *(ptr_u *)(((char *)(v51)) + (v56 << 3)) = v36;
        if (v55 == 0xfffe) {
            sub_1406e9ba0();
        }
    continue_b64:
        a1 = (struct s_1431dfbd0_0 *)local_70;
        v33 = v33 + 1;
    } while (v33 < a1->f0xf0_16);
    return;
}

void sub_1431e0090(struct s_1431e0090_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v7, v8;
    uint16_t v2, v6, v9, v12, v17;
    uint64_t v5, v11, v14, v16, v19;
    void *v10, *v13, *v15, *v18;

    if (a1 == NULL) {
        return;
    }
    for (;;) {
        if (a2 == NULL) {
            v1 = a1->f0xc_32;
            if (v1 > 19) break;
            switch ((uint64_t)v1) {
            case 0: case 1: case 2: case 3: case 10: case 11: case 13: case 15: case 17: case 18: case 19:
                return;
            case 4:
                goto L_b28;
            case 5:
                v2 = a1->f0x20_16;
                goto L_b36;
            case 6:
                a2 = ((char *)((void *)a1)) + 32;
                goto continue_b18;
            case 7:
                a2 = ((char *)((void *)a1)) + 40;
                goto continue_b18;
            case 8:
                break;
            case 9:
                a2 = ((char *)((void *)a1)) + 40;
                goto continue_b18;
            case 12:
                sub_1431e0090(((struct s_1431e0090_0 *)(a1->f0x28_64)), ((char *)((void *)a1)) + 40);
                a2 = ((char *)((void *)a1)) + 48;
                goto continue_b18;
            case 14:
                goto L_b20;
            case 16:
                goto L_b24;
            default:
                __unreachable();
            }
        } else {
            for (;;) {
                v3 = a1->f0xc_32;
                if (v3 > 19) {
                    __trap("bp");
                }
                switch ((uint64_t)v3) {
                case 0: case 1: case 2: case 10: case 11: case 13: case 15: case 17: case 18: case 19:
                    return;
                case 3:
                    v4 = a1->f0x18_32;
                    v5 = ((uint64_t)(sub_144e6d900(((struct class_146629a40 *)(*(uint64_u *)&g_149dc5d28)), v4, a1->f0x1c_32)));
                    if (v5 == 0) {
                        return;
                    }
                    *(uint64_u *)a2 = v5;
                    return;
                case 4:
                    goto L_b28;
                case 5:
                    v6 = a1->f0x20_16;
                    if (v6 != 1) {
                        v2 = v6;
                        goto L_b36;
                    }
                    break;
                case 6:
                    a2 = ((char *)((void *)a1)) + 32;
                    goto continue_b18;
                case 7:
                    a2 = ((char *)((void *)a1)) + 40;
                    goto continue_b18;
                case 8:
                    goto break_b13;
                case 9:
                    a2 = ((char *)((void *)a1)) + 40;
                    goto continue_b18;
                case 12:
                    sub_1431e0090(((struct s_1431e0090_0 *)(a1->f0x28_64)), ((char *)((void *)a1)) + 40);
                    a2 = ((char *)((void *)a1)) + 48;
                    goto continue_b18;
                case 14:
                    goto L_b20;
                case 16:
                    goto L_b24;
                default:
                    __unreachable();
                }
                a1 = ((struct s_1431e0090_0 *)(*(ptr_u *)a1->f0x18_64));
                *(ptr_u *)a2 = a1;
                if (a1 == NULL) {
                    return;
                }
            }
        }
    break_b13:
        v7 = a1->f0x18_32;
        v8 = a1->f0x1c_32;
        if (__builtin_expect(!!(((v8 != 0) & (v7 != 0)) != 1), 0)) {
            sub_1431e0090(((struct s_1431e0090_0 *)(a1->f0x20_64)), ((char *)((void *)a1)) + 32);
            a2 = ((char *)((void *)a1)) + 40;
        } else {
            a1->f0x30_64 = ((uint64_t)(sub_145267140(((void *)(*(uint64_u *)&g_149dc5d28)), v7, v8)));
            sub_1431e0090(((struct s_1431e0090_0 *)(a1->f0x20_64)), ((char *)((void *)a1)) + 32);
            a2 = ((char *)((void *)a1)) + 40;
        }
    continue_b18:
        a1 = ((struct s_1431e0090_0 *)(*(ptr_u *)a2));
        if (a1 == NULL) {
            return;
        }
    }
    __trap("bp");
L_b24:
    v9 = a1->f0x20_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)a1->f0x18_64;
    v11 = (uint32_t)v9 << 3;
    do {
        sub_1431e0090(((struct s_1431e0090_0 *)(*(uint64_u *)v10)), v10);
        v10 = ((char *)(v10)) + 8;
        v11 = v11 - 8;
    } while (v11 != 0);
    return;
L_b20:
    v12 = a1->f0x20_16;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)a1->f0x18_64;
    v14 = (uint32_t)v12 << 3;
    do {
        sub_1431e0090(((struct s_1431e0090_0 *)(*(uint64_u *)v13)), v13);
        v13 = ((char *)(v13)) + 8;
        v14 = v14 - 8;
    } while (v14 != 0);
    return;
L_b36:
    if (v2 == 0) {
        return;
    }
    v15 = (void *)a1->f0x18_64;
    v16 = (uint32_t)v2 << 3;
    for (;;) {
        sub_1431e0090(((struct s_1431e0090_0 *)(*(uint64_u *)v15)), v15);
        if (v16 == 8) {
            return;
        }
        v15 = ((char *)(v15)) + 8;
        v16 = v16 - 8;
    }
L_b28:
    v17 = a1->f0x20_16;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)a1->f0x18_64;
    v19 = (uint32_t)v17 << 3;
    do {
        sub_1431e0090(((struct s_1431e0090_0 *)(*(uint64_u *)v18)), v18);
        v18 = ((char *)(v18)) + 8;
        v19 = v19 - 8;
    } while (v19 != 0);
    return;
}

void sub_1431e0270(uint32_t a1)
{
    struct s_1431de6d0_0 *v1;

    if (a1 == 1) {
        v1 = ((struct s_1431de6d0_0 *)(*(ptr_u *)&g_149dc5d28));
        if (v1 != NULL) {
            sub_1431de6d0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
        }
        *(uint64_u *)&g_149dc5d28 = 0;
    }
    return;
}
