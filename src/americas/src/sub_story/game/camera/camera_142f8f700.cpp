#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8f700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/camera/camera_14402ad20.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void class_1463b4f30::vf28(uint32_t a2, void *a3)
{
    struct s_142f8f700_32 *v1;
    struct s_142f8f700_33 *v2;
    uint32_t v3;
    uint64_t v4, v9;
    struct s_142f8f700_34 *v5;
    bool v6;
    uint8_t v7;
    struct s_142f8f700_35 *v8;
    void *v10;

    *(uint8_t *)a3 = 0;
    v1 = (struct s_142f8f700_32 *)this->f0x2298_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142f8f700_33 *)v1->f0x200_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1c_32;
    v4 = a2;
    if (v3 != 0) {
        sub_140b2cb00(v3, 17, 0, 1.0f, 0);
    }
    v5 = (struct s_142f8f700_34 *)sub_14134d000(this);
    if (v5 != NULL) {
        v6 = ((uint8_t)v2->f0x28_64 & 0x40) == 0;
        if (!v6) {
            sub_141fec1c0(v5, (v4 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1), 29, __noarg);
        }
        if (v5->f0x30_8 == 2) {
            if ((uint8_t)a2 == 0) {
                v7 = 0;
            } else {
                v7 = (v2->f0x28_8 & 0x10) >> 4;
            }
            if ((v6 & (v7 ^ 1)) == 0) {
                v8 = (struct s_142f8f700_35 *)sub_140a0aa60(v5->f0x9c_32);
                if (v8 == NULL) {
                    sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v5, v5->f0xc0_16, 34, 1, 1, 1, 1, 5);
                    v8 = (struct s_142f8f700_35 *)sub_140a0aa60(v5->f0x9c_32);
                    if (v8 == NULL) goto L_b19;
                }
                if (v7 != 0) {
                    v8->f0x440_8 = v8->f0x440_8 | 2;
                }
                if (!v6) {
                    v8->f0x440_8 = (v8->f0x440_8 & 0xf7) | (uint8_t)(a2 << 3);
                }
                v9 = sub_144eb3780(v5->f0x9c_32);
                if (v9 != 0) {
                    sub_14402ad20(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 376))), v9);
                }
            }
        }
    L_b19:
        if ((uint8_t)a2 != 0) {
            if ((this->f0x10_8 & 1) != 0 && (v1->f0x14d_8 & 8) != 0) {
                *(uint8_t *)a3 = 1;
            }
        }
    }
    if ((int8_t)v2->f0x28_8 <= -1) {
        v10 = (void *)this->vt->vf10(this);
        if (v10 != NULL) {
            sub_141fec1c0(v10, (v4 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1), 29, __noarg); return;
        }
    }
    return;
}
