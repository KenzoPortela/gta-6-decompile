#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c79e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb00.h"
#include "americas/src/sub_story/game/streaming/streaming_145414f10.h"

int32_t class_14634b278__vf1(uint64_t a1, struct s_142c79e80_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_142c79e80_32 *v1;
    struct s_142c79e80_33 *v2;
    struct s_142c79e80_34 *v3;
    bool v4;
    uint32_t v5, v7, v13, v14;
    uint64_t v6, v10;
    uint8_t v8, v9;
    struct s_142c79e80_35 *v11;
    struct s_142c79e80_36 *v12;
    uint64_t local_40;

    v1 = (struct s_142c79e80_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142c79e80_33 *)v1->f0x10a8_64;
    v3 = (struct s_142c79e80_34 *)sub_1450718b0(a2, 1);
    v4 = v3 == NULL;
    if (!v4) {
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_40, v3->f0x2b14_16, v3->f0x2b16_8);
        v5 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(sub_14501bc50(local_40), 0, 0.5f, v5) != 0) {
            v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14089e730(v2, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) == 0) {
                if ((uint8_t)sub_14089f280(v2, v6) == 0) {
                    return 7;
                }
            }
        }
    }
    if ((uint8_t)sub_142c7a110(a2) != 0) {
        return 6;
    }
    v7 = a2->f0x9c_32;
    v8 = a5;
    if ((((uint8_t)sub_140bc4670(v7) ^ 1) | v8) != 1) {
        return 5;
    }
    v9 = v2->f0xcb2_8;
    if ((v9 & 4) == 0) {
        v10 = sub_144ef6280(v7);
        if ((*(uint8_t *)(v10 + 91) & 4) == 0 && (((*(uint8_t *)(v10 + 231) & 4) == 0) & (a3 ^ 1)) != 0) {
            v11 = (struct s_142c79e80_35 *)sub_144da6540(v7);
            if (v11 == NULL) {
                if (v9 > 63) {
                    return 1;
                }
            } else {
                if (v9 > 63) {
                    return 1;
                }
                v12 = (struct s_142c79e80_36 *)v11->f0x10b0_64;
                if (v12 != NULL && (v12->f0x15fa_8 & 1) != 0) {
                    if (sub_1453cdb00(a2) == 0) {
                        return 1;
                    }
                }
            }
            if (!v4 && (v2->f0xcb1_8 & 0x40) == 0) {
                sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_40, v3->f0x2b1c_16, v3->f0x2b1e_8);
                v13 = *(uint32_u *)&g_14a9b3f50;
                if ((uint8_t)sub_1452d2970(sub_14501bc50(local_40), 0, 0.5f, v13) != 0) {
                    return (uint32_t)a4 ^ 3;
                }
            }
            if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
                return 0;
            }
            if ((uint8_t)sub_140528a10(a2) != 0) {
                return 0;
            }
            v14 = (uint8_t)sub_14527f5c0(a2, 0, 1, 1);
            return v14;
        }
    }
    if (a4 != 0) {
        if ((uint8_t)sub_14089e730(v2, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
            return 4;
        }
    }
    return 2;
}

int8_t sub_142c7a110(struct s_142c7a110_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_142c7a110_32 *v3;
    uint128_t local_38;
    uint8_t local_28[24];

    local_38 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_38, local_28);
    if ((uint8_t)sub_145414f10(a1->f0x9c_32, local_28, 1) == 0) {
        v1 = a1->f0x9c_32;
        v2 = sub_144da6540(v1);
        v3 = (struct s_142c7a110_32 *)sub_144d9f7c0(v1);
        if (((v3 == NULL) | (v2 == 0)) == 0) {
            if ((uint8_t)sub_14537e520(v3->f0x6e68_64) != 0) {
                v4 = sub_14089e8d0(v1);
                if ((uint8_t)v4 == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
