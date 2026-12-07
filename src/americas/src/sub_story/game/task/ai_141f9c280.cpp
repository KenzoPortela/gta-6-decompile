#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f9c280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_1418283a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

void class_146277990::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140001440_32 *a4)
{
    uint64_t v1, v3, v6, v8;
    void *v2;
    struct s_141f9c280_32 *v4;
    uint32_t v5, v9, v10, v11, v14;
    struct s_141f9c280_34 *v7;
    uint8_t v12;
    struct s_141f9c280_33 *v13;
    struct s_140888210_1 *v15;

    if (a4 == NULL) {
        return;
    }
    v1 = sub_144f3aef0(a4->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 1232);
    v3 = sub_14068e100(v2, 95);
    if ((uint32_t)v3 == 0) {
        return;
    }
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 95)   > 0x61a7) {
        return;
    }
    if ((int32_t)sub_14068e110(v2, 95) < 2) {
        return;
    }
    v4 = (struct s_141f9c280_32 *)this->vt->vf61(this, 95);
    v5 = a2->f0x118_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
        }
    } else {
        v8 = 0;
    }
    if (v8 != (uint64_t)v4) {
        if (v4 == NULL) {
            v11 = 0x1ffff;
        } else {
            v12 = v4->f0x30_8;
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
            v14 = (uint32_t)(((uint64_t)v4 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v11;
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 2;
    a3->f0x0_32 = 8;
    v15 = (struct s_140888210_1 *)sub_140886700(this);
    if (v15 != NULL) {
        sub_140888210(a3, v15); return;
    }
    return;
}
