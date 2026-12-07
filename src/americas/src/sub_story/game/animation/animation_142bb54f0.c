#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb54f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140fcf6b0.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_14556e450.h"

void sub_142bb54f0(void)
{
    uint32_t v1, v2, v3, v8, v11, v12, v17, v20, v21, v23, v24;
    void *v4, *v7, *v13, *v15, *v18, *v22;
    uint64_t v5, v6, v9, v14, v19;
    struct s_142bb54f0_32 *v10;
    struct s_142bb54f0_33 *v16;
    struct class_1463d1380 *v25;
    struct class_1463ce850 *v26;

    sub_1448b4c00(*(uint64_u *)&g_147c17a00, 0);
    sub_1448b4c00(*(uint64_u *)&g_147c17a00, 1);
    sub_1448b4c00(*(uint64_u *)&g_147c17a00, 2);
    sub_1448b4c00(*(uint64_u *)&g_147c17a00, 3);
    sub_1448b4c00(*(uint64_u *)&g_147c17a00, 4);
    sub_1405f1e60();
    sub_14556e450();
    sub_142bb5720();
    sub_140004b40(&g_147bdd5c8);
    v1 = *(uint32_u *)&g_147bdd5bc;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)&g_147bdd5c0;
            v5 = v2;
            v6 = v5 << 2;
            v7 = v4 + v6;
            v8 = *(uint32_u *)v7;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 != 0x1ffff) {
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) == v12) {
                            v13 = (void *)v10->f0x0_64;
                            if (v13 != NULL) {
                                v14 = (uint32_t)v9 * v10->f0x8_32;
                                v15 = v13 + v14;
                                v16 = (struct s_142bb54f0_33 *)VCALL(v15, 36)(v15, v14, v10, v12);
                                if (v16 == NULL) {
                                    v17 = *(uint32_u *)&g_147bdd5bc - 1;
                                    if (v17 != v2) {
                                        v18 = *(ptr_u *)&g_147bdd5c0;
                                        *(uint32_u *)(v18 + v6) = *(uint32_u *)(v18 + ((uint64_t)v17 << 2));
                                        v5 = *(uint32_u *)&g_147bdd5bc - 1;
                                    }
                                    *(uint32_u *)&g_147bdd5bc = v5;
                                    goto continue_b14;
                                }
                                if ((v16->f0xce_8 & 4) == 0) {
                                    v19 = sub_144e9b300(v16);
                                    v20 = *(uint32_u *)&g_14abbef44;
                                    if ((uint8_t)v19 == 0) {
                                        if (v20 - v16->f0x4_32 > 30) goto L_b21;
                                    } else {
                                        v16->f0xce_8 = v16->f0xce_8 | 8;
                                        v16->f0x4_32 = v20;
                                    }
                                    v2 = v2 + 1;
                                    goto continue_b14;
                                }
                            L_b21:
                                v21 = *(uint32_u *)&g_147bdd5bc - 1;
                                if (v21 != v2) {
                                    v22 = *(ptr_u *)&g_147bdd5c0;
                                    *(uint32_u *)(v22 + v6) = *(uint32_u *)(v22 + ((uint64_t)v21 << 2));
                                    v5 = *(uint32_u *)&g_147bdd5bc - 1;
                                }
                                *(uint32_u *)&g_147bdd5bc = v5;
                                VCALL(v15, 37)(v15, 0);
                                goto continue_b14;
                            }
                        }
                    }
                }
            }
            v23 = v3 - 1;
            if (v23 != v2) {
                *(uint32_u *)v7 = *(uint32_u *)(v4 + ((uint64_t)v23 << 2));
                v5 = *(uint32_u *)&g_147bdd5bc - 1;
            }
            *(uint32_u *)&g_147bdd5bc = v5;
        continue_b14:
            v24 = *(uint32_u *)&g_147bdd5bc;
            v3 = v24;
        } while (v2 < v3);
    }
    sub_144d9dab0(&g_147bdd5c8);
    v25 = *(ptr_u *)&g_14ab7ef10;
    v25->vt->vf3(v25);
    v26 = *(ptr_u *)&g_14a9b1b48;
    v26->vt->vf77(v26); return;
}

void sub_142bb5720(void)
{
    uint32_t v1, v2, v5, v16, v17, v21, v22;
    struct s_142bb5720_32 *v3;
    void *v4, *v7, *v8, *v10, *v11, *v12, *v14, *v15, *v18, *v19, *v20;
    uint64_t v6, v9, v13;
    uint32_t local_2c;

    v1 = *(uint32_u *)&g_147bdd6bc;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_147bdd6c0 + ((uint64_t)(v2 - 1) << 3));
        if (__builtin_expect(!!(v3->f0x20_32 == 0), 0)) {
            v4 = *(ptr_u *)&g_147bdd6a0;
            v5 = *(uint32_u *)&g_147bdd69c;
            v6 = (uint64_t)v5 << 3;
            v7 = v4 + v6;
            if (v5 == 0) {
                v8 = v4;
            } else {
                v8 = v4;
                while (*(uint64_u *)v8 != (uint64_t)v3) {
                    if (__builtin_expect(!!(v6 == 8), 0)) {
                        v8 = v7;
                        break;
                    }
                    v8 = v8 + 8;
                    v6 = v6 - 8;
                }
            }
            v9 = (((uint64_t)v8 - (uint64_t)v4) >> 3) & 0xffffffff;
            v10 = v4 + (v9 << 3);
            v11 = v10 + 8;
            memmove(v10, v11, v7 - (uint64_t)v11);
            v12 = *(ptr_u *)&g_147bdd6f0;
            v13 = *(uint32_u *)&g_147bdd6ec;
            *(uint32_u *)&g_147bdd69c = *(uint32_u *)&g_147bdd69c - 1;
            v14 = v12 + (v9 << 2);
            v16 = *(uint32_u *)v14;
            v15 = v14 + 4;
            memmove(v14, v15, v12 + (v13 << 2) - (uint64_t)v15);
            *(uint32_u *)&g_147bdd6ec = *(uint32_u *)&g_147bdd6ec - 1;
            sub_144d9edb0(*(uint32_u *)&g_147bdd5f0, &local_2c, v16);
            sub_144f665e0(local_2c);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        v17 = *(uint32_u *)&g_147bdd6bc;
        v18 = *(ptr_u *)&g_147bdd6c0;
        v19 = v18 + ((uint64_t)(v17 - 1) << 3);
        v20 = v19 + 8;
        memmove(v19, v20, v18 + ((uint64_t)v17 << 3) - (uint64_t)v20);
        v21 = *(uint32_u *)&g_147bdd6bc;
        v22 = v21 - 1;
        *(uint32_u *)&g_147bdd6bc = v22;
        if (v21 == 1) break;
        v2 = v22;
    }
    return;
}
