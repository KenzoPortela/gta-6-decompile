#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ff9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/physics/physics_14086fd20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void class_1462ea920::vf10(struct s_1400016d0_33 *a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    struct s_1453ff9c0_32 *v1;
    uint8_t v2, v3, v5, v8, v11;
    uint64_t v4, v6, v7;
    uint128_t v9;
    struct s_1453ff9c0_34 *v10;
    uint8_t local_79;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (struct s_1453ff9c0_32 *)a8;
    local_79 = a6;
    v2 = a5;
    v3 = a7;
    v4 = sub_144fd53c0();
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_78);
    v5 = v3 | (uint8_t)a4;
    if (((v1 == NULL) | v5) == 0) {
        v6 = ((uint64_t)(sub_144f20050(v1->f0x9c_32)));
        if (v6 == 0) {
            v7 = a4;
            goto L_b5;
        }
        if ((*(uint8_t *)(v6 + 744) & local_79) == 0) {
            if ((*(uint8_t *)(v6 + 720) & v2) == 0) {
                v7 = a4;
                goto L_b5;
            }
        }
    } else if (v5 == 0) {
        v7 = a4;
        goto L_b5;
    }
    this->f0x50_32 = v4;
    *(uint128_t *)(((char *)((void *)this)) + 16) = local_78;
    this->f0x58_32 = a2->f0xa0_32;
    v8 = a2->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v8, a2->f0x9c_32, local_68) == 0) {
        v9 = 0;
    } else {
        v9 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_68 << 4));
    }
    *(uint128_t *)(((char *)((void *)this)) + 32) = v9;
    if (*(int8_t *)a3 < 0) {
        if ((uint8_t)sub_14086fd20(v1, a2) != 0) {
            v7 = __clobbered_r9;
        } else {
            sub_144fa0c80(a2, local_68, v1, 0);
            *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)local_68;
            v7 = __clobbered_r9;
        }
    } else {
        v7 = __clobbered_r9;
    }
L_b5:
    if ((uint8_t)a4 != 0) {
        this->f0x54_32 = v4;
        *(uint128_t *)(((char *)((void *)this)) + 64) = local_78;
        v10 = (struct s_1453ff9c0_34 *)sub_1450bd950(a2->f0x9c_32);
        if (v10 != NULL) {
            v11 = (v10->f0x2154_8 << 1) & 0x10;
        } else {
            v11 = 0;
        }
        this->f0x5c_8 = (this->f0x5c_8 & 0xef) | v11;
    }
    if (v2 != 0) {
        *(uint128_t *)(((char *)((void *)this)) + 160) = local_78;
        this->f0xb4_32 = v4;
    }
    if (local_79 != 0) {
        this->f0xb8_32 = v4;
    }
    if (((uint8_t)a4 | v2) != 1 || (*(uint8_t *)(((char *)(a3)) + 1) & 2) == 0 || a2->f0x30_8 != 3) {
        return;
    }
    this->vt->vf11(this, a2, a3, v7); return;
}
