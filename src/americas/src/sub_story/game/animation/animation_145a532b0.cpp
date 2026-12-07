#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a532b0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31e90.h"
#include "americas/src/sub_story/game/audio/audio_141cf2c00.h"
#include "americas/src/sub_story/game/peds/peds_141ddd7e0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/physics/physics_144895ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/animation/animation_145bdf1a0.h"

uint64_t sub_145a532b0(struct s_145a532b0_0 *a1, struct s_145a532b0_1 *a2)
{
    struct class_1463245e0 *v1, *v3;
    void *v2, *v4;
    struct s_145a532b0_32 *v5;
    struct s_145a532b0_33 *v6;
    uint64_t v7, v8;
    uint32_t v9;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = (struct class_1463245e0 *)sub_144f97130(224);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = NULL;
        v4 = ((char *)((void *)a1)) + 8;
    } else {
        ((struct class_1463245e0 *)(v1))->ctor();
        v2 = (void *)a1->f0x8_64;
        v3 = v1;
        v4 = ((char *)((void *)a1)) + 8;
    }
    sub_141a320e0(((char *)(v2)) + 80, v3);
    sub_141cf2c00(v1->f0x24_32, ((void *)(v1->f0x28_64)));
    v5 = ((struct s_1401b6250_0 *)(*(ptr_u *)v4));
    v6 = (struct s_145a532b0_33 *)sub_144f93d60(v5->f0x74_32, ((void *)(v5->f0x78_64)), 12);
    if (v6 != NULL && v6->f0xc_8 == 0) {
        sub_145bdf1a0(a1, ((char *)((void *)v1)) + 24);
        v7 = ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 10)));
        *(uint64_u *)local_38 = v7;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_141ddd900(a1->f0x48_64, local_38);
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149fd6498)));
    sub_144e523e0(&local_40, a2->f0x5c_32);
    v8 = local_40;
    do {
        v8 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        local_40 = v8;
    } while (sub_144f1f810((uint32_t)v8) != 0);
    a1->f0x128_32 = v8;
    v1->f0x14_32 = v8;
    sub_145a53410(((struct s_1400155c0_1 *)(local_38)), ((char *)((void *)a1)) + 296);
    v9 = *(uint32_u *)&local_38[12];
    *(ptr_u *)(((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + *(uint64_u *)local_38) + 24) = a1;
    sub_1417aaa90(v1);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fd6498)))));
}

void sub_145a53410(struct s_145a53410_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_145a53460(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + a1->f0x0_64);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a2;
        *(uint64_u *)(v2 + 24) = 0;
    }
    return;
}

void sub_145a53460(struct s_145a53460_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    void *v8, *v11, *v14;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149fd6488;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149fd6490;
            v10 = (v7 >> 7) & v4;
            v9 = (uint8_t)v7 & 0x7f;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) == v3) {
                            v17 = v1 << 4;
                            v18 = v16 | (v10 << 4);
                            if (__builtin_expect(!!(v18 != v17), 0)) {
                                v19 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                        v20 = v19;
                                        goto L_b21;
                                    }
                                    v21 = v19 + 1;
                                    v19 = v21;
                                } while (v17 != v19);
                                v20 = v17;
                            } else {
                                v20 = v17;
                            }
                        L_b21:
                            a1->f0x8_32 = v17;
                            a1->f0xc_32 = v20;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v8;
                            return;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v24 = *(uint32_u *)&g_149fd648c;
            if (__builtin_expect(!!(v24 != v1 * 1392 / 100), 0)) {
                v25 = ctz32(v23);
                v26 = v1 << 4;
                *(uint8_t *)(((char *)(v11)) + v25) = v9;
                *(uint32_u *)&g_149fd648c = v24 + 1;
                v27 = (v10 << 4) | v25;
                if (v27 == v26) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b18;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b18:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v24;
        }
        sub_145a53640(v2 << 1);
    }
    return;
}

void sub_145a53640(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v20;
    uint32_t v2, v3, v7, v14, v15, v16, v17, v18, v19, v22, v23;
    uint64_t v4, v5, v6, v8, v11;
    uint128_t v21;

    v1 = *(ptr_u *)&g_149fd6490;
    v2 = *(uint32_u *)&g_149fd6488;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149fd6490 = v5;
    *(uint32_u *)&g_149fd6488 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v9 = v1;
    for (;;) {
        v10 = ((char *)(v9)) + 16;
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b13;
            v13 = ((char *)(v10)) + (v11 << 4);
            v14 = *(uint32_u *)v13;
            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = v17 >> 7;
            for (;;) {
                v19 = v18 & v7;
                v20 = (void *)(v5 + (uint64_t)v19 * 272);
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v18 = v19 + 1;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            *(uint128_u *)(((char *)(v20)) + (v23 << 4) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v12 = 128;
        continue_b13:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = ((char *)(v9)) + 272;
        if ((uint64_t)v9 == v8) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
