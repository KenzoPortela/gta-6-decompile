#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d9c4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/system/system_1408c5130.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5d90.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int32_t sub_145d9c4f0(struct s_141bb6240_0 *a1, struct s_145d9c4f0_1 *a2, struct s_145d9c4f0_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint32_t v1, v2, v5;
    struct s_145d9c4f0_32 *v3;
    void *v4;
    struct s_145d9c4f0_34 *v6;
    struct s_145d9c4f0_35 *v7;
    int32_t v8;
    uint64_t v9, v10, v13;
    uint16_t v11, v14;
    struct s_145d9c4f0_38 *v12;
    bool v15;

    v1 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_141bb6240(a1, a2, a3->f0x20_64, (a4 & 0xffffffffffffff00) | 1) != 0) {
        return v1;
    }
    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x30_8 != 2) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_145d9c4f0_32 *)sub_144fe37f0(v2);
    v4 = (void *)v3->f0x38_64;
    v5 = (uint32_t)sub_14519e820(v3->f0x30_32, v4, *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104));
    if (v5 == -1) {
        return 0;
    }
    v6 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3));
    if (v6 == NULL || (v6->f0x209_8 & 8) == 0) {
        return 0;
    }
    v7 = (struct s_145d9c4f0_35 *)sub_14515d910(v2);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x94_32;
    if (v8 < 1) {
        return 0;
    }
    v9 = (int64_t)v8 - 1;
    v10 = 0;
    for (;;) {
        v11 = *(uint16_u *)(*(uint64_u *)(v7->f0x98_64 + (v10 << 3)) + 4526);
        v12 = *(ptr_u *)(sub_144e25990(a2->f0x9c_32) + 24);
        v13 = sub_140193d70(v12, a3->f0x20_64, 1);
        if ((uint16_t)v13 == 0xffff) {
            v14 = 0xffff;
        } else {
            v14 = *(uint16_u *)(*(uint64_u *)(v12->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v13 * 5) << 4) + 72);
        }
        v15 = v11 == v14;
        v1 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)v15;
        if (v15) {
            return v1;
        }
        if (v9 != v10) {
            v10 = v10 + 1;
        } else {
            break;
        }
    }
    return v1;
}
