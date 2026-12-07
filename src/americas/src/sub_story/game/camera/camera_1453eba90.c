#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453eba90.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/script/script_140810d10.h"
#include "americas/src/sub_story/game/scene/scene_141482270.h"
#include "americas/src/sub_story/game/text/text_141895ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void sub_1453eba90(void)
{
    struct s_1453eba90_32 *v1;
    uint32_t v2, v5, v6, v7, v13, v14, v17, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34;
    uint64_t v3, v9;
    void *v4, *v10;
    uint8_t v8, v11, v16;
    struct s_1453eba90_34 *v12;
    bool v15, v18, v21;
    uint32_t local_58;
    uint8_t local_54[20];

    if (*(uint8_t *)&g_14958865a != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149e58198;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                *(uint8_t *)&g_14958865a = 0;
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        *(uint8_t *)&g_14958865a = 0;
    } else {
        *(uint32_u *)&local_54[16] = v2;
        v7 = v2;
        v8 = 0;
        do {
            v9 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
            v10 = (void *)(v9 + 1022);
            v11 = *(uint8_t *)v10;
            if ((v11 & 4) == 0) {
                if ((*(uint8_t *)(*(uint64_u *)(v9 + 32) + 194) & 1) != 0) {
                    *(uint8_t *)v10 = v11 | 4;
                } else {
                    v12 = *(ptr_u *)(v9 + 392);
                    if ((v12->f0xc4_8 & 2) != 0) {
                        *(uint8_t *)v10 = v11 | 4;
                    } else if ((uint8_t)sub_140810d10(v12->f0x0_64) != 0) {
                        *(uint8_t *)v10 = v11 | 4;
                    } else {
                        v13 = v12->f0xa4_32;
                        *(uint32_u *)&local_54[4] = v12->f0xa8_32;
                        v14 = *(uint32_u *)(v9 + 204);
                        *(uint32_u *)&local_54[8] = v14;
                        v15 = (v14 & 0x3fffff) == 0x3fffff;
                        if (v15) {
                            v16 = 1;
                        } else {
                            sub_144d9edb0(*(uint32_u *)&g_14a024238, &local_58, v14);
                            v17 = local_58 & 0xfffffff;
                            sub_144da2320(((uint64_t)(v17 == 0xfffffff ? 0xffffffff : v17) << 2) + *(uint64_u *)&g_14abcc598, local_54);
                            v16 = (uint8_t)sub_144da2360(local_54);
                        }
                        *(uint32_u *)&local_54[12] = v13;
                        v18 = (v13 & 0x3fffff) == 0x3fffff;
                        if (!v18) {
                            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_58, v13);
                            v19 = local_58 & 0xfffffff;
                            sub_144da2320(((uint64_t)(v19 == 0xfffffff ? 0xffffffff : v19) << 2) + *(uint64_u *)&g_14abcc598, local_54);
                            v16 = v16 & (uint8_t)sub_144da2360(local_54);
                        }
                        v20 = *(uint32_u *)&local_54[4];
                        v21 = (v20 & 0x3fffff) == 0x3fffff;
                        if (v21) {
                        } else {
                            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_58, v20);
                            v22 = local_58 & 0xfffffff;
                            sub_144da2320(((uint64_t)(v22 == 0xfffffff ? 0xffffffff : v22) << 2) + *(uint64_u *)&g_14abcc598, local_54);
                            v16 = v16 & (uint8_t)sub_144da2360(local_54);
                        }
                        if (v16 != 0) {
                            if (!v15) {
                                v23 = *(uint32_u *)&g_14a02423c;
                                v24 = *(uint32_u *)&local_54[8];
                                local_58 = 0xfffffff;
                                sub_1451d0a60(local_54, v24, v23);
                                sub_144fefc40(&local_58, *(uint32_u *)local_54, (__clobbered_r8 & 0xffffffffffff0000) | 7);
                                sub_144fefc00(v9 + 1008, &local_58);
                                sub_144fefc30(&local_58);
                            }
                            if (!v18) {
                                v25 = *(uint32_u *)&g_14aad3dac;
                                v26 = *(uint32_u *)&local_54[12];
                                local_58 = 0xfffffff;
                                sub_1451d0a60(local_54, v26, v25);
                                sub_144fefc40(&local_58, *(uint32_u *)local_54, (__clobbered_r8 & 0xffffffffffff0000) | 7);
                                sub_144fefc00(v9 + 1012, &local_58);
                                sub_144fefc30(&local_58);
                            }
                            if (!v21) {
                                v27 = *(uint32_u *)&g_14aad3dac;
                                v28 = *(uint32_u *)&local_54[4];
                                local_58 = 0xfffffff;
                                sub_1451d0a60(local_54, v28, v27);
                                sub_144fefc40(&local_58, *(uint32_u *)local_54, (__clobbered_r8 & 0xffffffffffff0000) | 7);
                                sub_144fefc00(v9 + 1016, &local_58);
                                sub_144fefc30(&local_58);
                            }
                            *(ptr_u *)&g_1476d4fc0 = (void *)sub_142663de0;
                            *(uint32_u *)&g_1476d4fc8 = 0;
                            *(uint16_u *)&g_1476d4fcc = 4096;
                            *(uint64_u *)&g_1476d4fd0 = v9;
                            v29 = atomic_add32((uint64_t)&g_1476d4fd8, 1);
                            sub_1450f6bb0(&g_1476d4fc0);
                            return;
                        }
                        v7 = *(uint32_u *)&local_54[16];
                        v8 = 1;
                    }
                }
            }
            v30 = v1->f0xc_32;
            v31 = v3 + 1;
            v32 = v30 > v31 ? v30 : v31;
            v33 = v32 - 1;
            for (;;) {
                if (v33 == (uint32_t)v3) {
                    v3 = v32;
                    break;
                }
                v34 = (uint32_t)v3 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v34 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v3 = v34;
                    break;
                }
                v3 = v34;
            }
        } while ((uint32_t)v3 != v7);
        if ((v8 & 1) == 0) {
            *(uint8_t *)&g_14958865a = 0;
        }
    }
    return;
}
