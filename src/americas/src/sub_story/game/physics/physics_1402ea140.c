#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402ea140.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1402e9420.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4270.h"
#include "americas/src/sub_story/game/scene/scene_1439c3cc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/system/system_1454ea160.h"

void sub_1402ea140(struct s_1402ea140_0 *a1, uint32_t a2, uint8_t a3, uint128_t a4)
{
    uint64_t v1, v2, v5, v8, v9;
    struct s_1402ea140_33 *v3;
    struct s_1402ea140_34 *v4;
    uint128_t v6, v10, v11;
    float v7;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[28];
    uint8_t local_58[32];

    local_9c = 0xffffffff;
    if (a3 != 0) {
        return;
    }
    sub_141029dd0(a1, &local_9c, a2);
    if (local_9c == -1) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 648));
    if (v2 == 0) {
        sub_1410c4270(a1);
        return;
    }
    v3 = (struct s_1402ea140_33 *)sub_144f205d0(*(uint32_u *)v2);
    if (v3 == NULL) {
        sub_1410c4270(a1);
        return;
    }
    if (v3->f0x48_8 != 1) {
        sub_1410c4270(a1);
        return;
    }
    v4 = *(ptr_u *)&g_14a9b33c0;
    v5 = v4->f0x10_64 & *(uint64_u *)((void *)a1 + ((uint32_t)((uint64_t)(uint8_t)a2 * 5) << 4) + 944);
    if (v5 >= v4->f0x18_32) {
        v5 = 0;
    }
    if ((*(uint8_t *)(v4->f0x20_64 + v4->f0x1c_32 * v5 + 136) & 0x40) != 0) {
        local_98 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_98, local_88);
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_88, 0,   &v6);
        v7 = v3->f0x50_f32;
        if (v7 * v7 >= as_f32((uint32_t)v6)) {
            v8 = *(uint64_u *)&g_14ab4e7c0;
            v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            *(uint64_u *)&g_14ab4e7c0 = v9;
            if (v3->f0x4c_f32 > (float)(int32_t)((uint32_t)v9 & 0x7fffff) * 1.1920929e-7f) {
                v10 = sub_144e8f130(a4, v3->f0x58_32, v3->f0x5c_32);
                v11 = sub_1454ea160(v10, v3->f0x60_32, v3->f0x64_32, 1);
                *(ptr_u *)local_58 = local_78;
                *(ptr_u *)&local_58[8] = (void *)sub_1439c3cc0;
                *(ptr_u *)local_78 = a1;
                *(uint8_t *)&local_78[8] = a2;
                *(ptr_u *)&local_78[16] = v3;
                *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
                *(uint32_u *)&local_78[24] = v11;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                sub_1402e5b80(19, local_58);
            }
        }
    }
    sub_1410c4270(a1);
    return;
}
