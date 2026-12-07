#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437e7610.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9590.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/script/script_140c95450.h"
#include "americas/src/sub_story/game/audio/audio_140d833b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e396a0.h"
#include "americas/src/sub_story/game/scene/scene_141f96920.h"
#include "americas/src/sub_story/game/renderer/renderer_142056080.h"
#include "americas/src/sub_story/game/audio/audio_1437743b0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

uint64_t sub_1437e7610(struct s_1437e7610_0 *a1, struct s_1437e7610_1 *a2)
{
    struct s_1437e7610_32 *v1;
    uint8_t v2;
    struct s_1437e7610_33 *v3;
    uint32_t v4, v6, v10, v11, v16, v24, v25, v26, v28, v30, v32;
    uint64_t v5, v14, v15, v22, v23, v27;
    bool v7, v29, v34, v38;
    struct s_1437e7610_34 *v8;
    struct s_1437e7610_35 *v9;
    void *v12, *v13, *v20, *v21;
    struct s_1437e7610_36 *v17, *v18;
    int32_t v19;
    int64_t v31, v33, v35, v36, v37;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (struct s_1437e7610_32 *)a1->f0x40_64;
    v2 = v1->f0x8_8;
    if (v2 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    sub_140c95450(sub_141e396a0(), local_58, a1);
    v3 = *(ptr_u *)&local_58[8];
    v4 = v3->f0x0_32;
    for (;;) {
        v5 = v4;
        if ((v4 & 0x10000ff) == 0) {
            v6 = atomic_cas32((uint64_t)v3, v4, v4 | 0x1000000);
            v7 = v4 == v6;
            if (v4 != v6) {
                v4 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            if (a1->f0x10_64 != 0) {
                v8 = (struct s_1437e7610_34 *)sub_144e929d0(a2->f0x0_32);
                if ((v8->f0x99_8 & 7) != 5) {
                    sub_142056080(a1);
                } else {
                    v9 = *(ptr_u *)&g_14ab83eb8;
                    v10 = a2->f0x4_32;
                    if (((v10 == 0) | (v9 == NULL)) == 0) {
                        if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
                            v11 = v9->f0x14_32;
                            if (v11 == 0) goto L_b39;
                            v12 = (void *)v9->f0x18_64;
                            v13 = *(ptr_u *)&g_14ab83ec0;
                            v14 = (uint64_t)v11 << 2;
                            v15 = 0;
                            for (;;) {
                                v16 = *(uint32_u *)(v12 + v15);
                                v17 = v13 + v16;
                                if (*(uint32_u *)((v16 != 0 ? (uint64_t)v17 : (uint64_t)v16) + 32) == v10) break;
                                v15 = v15 + 4;
                                if (v14 == v15) {
                                    v18 = NULL;
                                    goto L_b40;
                                }
                            }
                        } else {
                            v19 = v9->f0x14_32 - 1;
                            if (v19 < 0) {
                                v18 = NULL;
                                goto L_b40;
                            }
                            v20 = (void *)v9->f0x18_64;
                            v21 = *(ptr_u *)&g_14ab83ec0;
                            v22 = 0;
                            v23 = (uint32_t)v19;
                            for (;;) {
                                v24 = (uint32_t)(v22 + v23) >> 1;
                                v25 = *(uint32_u *)(v20 + ((uint64_t)v24 << 2));
                                v17 = v21 + v25;
                                v26 = *(uint32_u *)((v25 != 0 ? (uint64_t)v17 : (uint64_t)v25) + 32);
                                if (v26 == v10) break;
                                if (v26 > v10) {
                                    v23 = v24 - 1;
                                } else {
                                    v22 = v24 + 1;
                                }
                                if ((int32_t)v22 > (int32_t)v23) {
                                    v18 = NULL;
                                    goto L_b40;
                                }
                            }
                        }
                        if (v17 != NULL) {
                            v18 = v17->f0x19_8 != 0 ? v17 : NULL;
                            goto L_b40;
                        }
                    }
                L_b39:
                    v18 = NULL;
                L_b40:
                    sub_1437743b0(v8, a1, v10, v18);
                }
                *(uint8_t *)(a1->f0x40_64 + 8) = 1;
            }
            sub_140465670(v3);
            v27 = sub_141f96920(sub_141e396a0(), local_58);
            break;
        }
        v28 = atomic_cas32((uint64_t)v3, v4, v4 + 0x10000);
        v29 = v4 == v28;
        if (v4 != v28) {
            v4 = v29 ? v5 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)v3->f0x10_64 >> 7) & 0xffffff;
        if (v30 != 0) {
            v31 = v3->f0x10_64;
            v32 = v30;
            for (;;) {
                if (v31 < 4294967296) {
                    pause();
                    v31 = v3->f0x10_64;
                } else {
                    v33 = atomic_cas64((uint64_t)&v3->f0x10_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                    v34 = v31 == v33;
                    v35 = v34 ? v31 : v33;
                    if (v31 == v35) goto L_b18;
                    v31 = v35;
                }
                if (v32 == 1) break;
                v32 = v32 - 1;
            }
        }
        v36 = v3->f0x10_64;
        do {
            local_60 = v36;
            for (; v36 <= 4294967295; v36 = local_60) {
                if ((uint8_t)sub_140006180((void *)v3 + 16, 1, &local_60) != 0) goto L_b18;
            }
            v37 = atomic_cas64((uint64_t)&v3->f0x10_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (local_60 != (uint64_t)v36);
    L_b18:
        v4 = v5;
    }
    return v27;
}

void sub_1437e7850(void)
{
    uint32_t v1, v3, v4, v5, v8, v13, v15, v18;
    void *v2, *v17, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36;
    uint64_t v6, v9, v12, v16, v19, v20;
    struct s_1437e7850_32 *v7;
    struct s_1437e7850_33 *v10;
    struct s_145560970_0 *v11;
    bool v14;
    uint8_t local_bc[4];
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[40];

    v1 = *(uint32_u *)&g_148fe3d70;
    v2 = *(ptr_u *)&g_148fe3d78;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 208) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = v7->f0x0_32;
            if ((~v8 & 0x3fffff) != 0) {
                v9 = sub_14003b530(&g_14a92e8a0, v8);
                if (v9 != 0) {
                    v10 = *(ptr_u *)v9;
                    if (v10 != NULL && *(uint8_t *)(v10->f0x40_64 + 8) == 0) {
                        *(uint128_t *)local_88 = 0;
                        *(uint32_u *)&local_88[24] = 4;
                        *(uint64_u *)&local_88[32] = 0;
                        *(ptr_u *)local_b8 = v10;
                        *(uint64_u *)&local_88[16] = 0x500000010;
                        *(uint32_u *)&local_88[8] = 12;
                        v11 = *(ptr_u *)&g_14a210cb0;
                        v12 = v7->f0x4_64;
                        *(ptr_u *)local_a8 = local_b8;
                        *(ptr_u *)&local_a8[8] = (void *)sub_1437e7b70;
                        *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                        *(uint64_u *)&local_b8[8] = v12;
                        sub_1400548c0(v11, local_bc, local_a8, local_88);
                    }
                }
            }
            if (v4 == v3) {
                v13 = v3;
                goto continue_b22;
            }
            v13 = v4 + 1;
            for (;;) {
                v14 = v13 == v3;
                if (v13 >= v3) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 208 + (v13 & 0xf)))) goto continue_b22;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b22:
            v15 = *(uint32_u *)&g_148fe3d70;
            v16 = (uint64_t)(v13 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v13 & 0xf) * 12;
            v17 = *(ptr_u *)&g_148fe3d78;
            v7 = (struct s_1437e7850_32 *)(v16 + 16);
            v4 = v13;
        } while (v16 != (uint64_t)(v15 & 0xfffffff) * 208 + (uint64_t)v17);
        v18 = v15;
        v2 = v17;
    } else {
        v18 = v1;
    }
    if (v18 == 0) {
        *(uint32_u *)&g_148fe3d74 = 0;
        return;
    }
    v19 = (uint64_t)v18 * 208;
    v20 = 0;
    do {
        v21 = v2 + v20;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v21 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v21 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v21 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v21 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v21 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v21 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v21 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v21 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v21 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v21 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v21 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v21 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v21 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = v21 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = v21 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v20 = v20 + 208;
    } while (v19 != v20);
    *(uint32_u *)&g_148fe3d74 = 0;
    return;
}

uint64_t sub_1437e7b70(void *a1)
{
    return sub_1437e7610(*(uint64_u *)a1, a1 + 8);
}
