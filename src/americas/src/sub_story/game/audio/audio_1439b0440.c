#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1439b0440.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/scene/scene_141b39450.h"
#include "americas/src/sub_story/game/task/ai_143458230.h"
#include "americas/src/sub_story/game/weapons/weapons_1439ad890.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int32_t sub_1439b0440(struct s_1439b0440_0 *a1)
{
    uint64_t rsi;
    uint8_t v1, v2, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v3, v7, v9;
    void *v4, *v5, *v6, *v14, *v16;
    struct s_1439b0440_34 *v8;
    struct s_1439b0440_35 *v10;
    struct s_143458230_0 *v11;
    struct s_1451dbdb0_0 *v12;
    uint64_t v13, v15;
    struct s_1439b0440_37 *v24;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = a1->f0x10_8;
    v2 = v1;
    if (v1 == 0 || a1->f0x2c_8 == 0) {
        a1->f0x2b_8 = 0;
        v3 = 0;
    } else if (a1->f0x24_32 != *(uint32_u *)&g_14abbef44) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v5 = v4 + 232;
        if ((*(uint8_t *)v5 & 2) == 0) {
            return v3;
        }
        v6 = v4 + 156;
        v7 = *(uint32_u *)v6;
        v8 = (struct s_1439b0440_34 *)sub_144f664d0(v7);
        if (v8 == NULL || (v8->f0x18_8 & 1) == 0) {
            v9 = v7;
        } else if ((uint8_t)sub_144f66520(v8, 0) == 0) {
            v9 = v7;
        } else {
            sub_141b39450(v8);
            v9 = *(uint32_u *)v6;
            v2 = a1->f0x10_8;
        }
        v10 = (struct s_1439b0440_35 *)sub_144f12500(v9);
        if (v2 == 2) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x2e_8) != 0) {
                v11 = (struct s_143458230_0 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(v9) + 1616), 207);
                if (v11 != NULL) {
                    if ((uint8_t)sub_143458230(v11) == 0) {
                        *(ptr_u *)local_50 = &local_58;
                        *(ptr_u *)&local_50[8] = (void *)sub_1439af8b0;
                        *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
                        local_58 = (uint64_t)a1;
                        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_50);
                    }
                }
            }
        }
        if (v10 == NULL) {
            *(uint32_u *)v5 = *(uint32_u *)v5 & 0xfffe3fff;
            return v3;
        }
        v12 = (struct s_1451dbdb0_0 *)sub_1450bcca0(*(uint32_u *)v6);
        if (v12 != NULL) {
            sub_1451dbdb0(v12);
        }
        if ((*(uint32_u *)(v4 + 164) & 0xfffe) == 0x7ffe) {
            *(uint32_u *)v5 = *(uint32_u *)v5 & 0xfffe3fff;
            return v3;
        }
        v13 = *(uint64_u *)&g_149e39c50;
        if (v13 == 0) {
            sub_14004b660(v10, *(uint32_u *)&g_14abbef4c, 0, *(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1272));
        } else if (((uint8_t (*)(FD_ANYARGS))((fn_t)v13))(0x149e39c00, v4)   == 0) {
            sub_14004b660(v10, *(uint32_u *)&g_14abbef4c, 0, *(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1272));
        } else {
            v14 = (void *)v10->f0x30_64;
            if (v14 == NULL) {
                sub_14004b660(v10, *(uint32_u *)&g_14abbef4c, 0, *(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1272));
            } else {
                v15 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                v16 = v14 + v15;
                v17 = *(uint8_t *)(v16 + 24);
                if (v17 != 30) {
                    v18 = v17;
                } else {
                    v19 = *(uint8_t *)(v16 + 25);
                    if (v19 != 30) {
                        v18 = v19;
                    } else {
                        v20 = *(uint8_t *)(v16 + 26);
                        if (v20 != 30) {
                            v18 = v20;
                        } else {
                            v21 = *(uint8_t *)(v16 + 27);
                            if (v21 != 30) {
                                v18 = v21;
                            } else {
                                v22 = *(uint8_t *)(v16 + 28);
                                if (v22 != 30) {
                                    v18 = v22;
                                } else {
                                    v23 = *(uint8_t *)(v16 + 29);
                                    if (v23 == 30) {
                                        sub_14004b660(v10, *(uint32_u *)&g_14abbef4c, 0, *(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1272));
                                        *(uint32_u *)v5 = *(uint32_u *)v5 & 0xfffe3fff;
                                        return v3;
                                    }
                                    v18 = v23;
                                }
                            }
                        }
                    }
                }
                v24 = *(ptr_u *)(v14 + ((uint64_t)v18 << 3) + 160);
                if (v24 == NULL) {
                    sub_14004b660(v10, *(uint32_u *)&g_14abbef4c, 0, *(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1272));
                } else {
                    v24->f0x119_8 = v24->f0x119_8 | 0x10;
                    sub_14004b660(v10, *(uint32_u *)&g_14abbef4c, 0, *(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1272));
                }
            }
        }
        *(uint32_u *)v5 = *(uint32_u *)v5 & 0xfffe3fff;
    } else {
        sub_141010120(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 896), a1);
        a1->f0x24_32 = 0;
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return v3;
}
