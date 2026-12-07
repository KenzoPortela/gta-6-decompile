#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fffdd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145326580.h"

void sub_141fffdd0(void *a1, struct s_141fffdd0_1 *a2)
{
    struct s_141fffdd0_32 *v1;
    uint64_t v2, v4, v7;
    struct s_141fffdd0_33 *v3;
    struct s_141fffdd0_34 *v5;
    struct s_141fffdd0_37 *v6;
    uint8_t v8;
    struct s_141fffdd0_35 *v9;
    uint64_t local_28;

    *(uint64_u *)a1 = 0xffffffff00000000;
    v1 = (struct s_141fffdd0_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_145326580(v1->f0x8_64, &local_28);
    v2 = local_28;
    v3 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)a1 = v2;
    v4 = v3->f0x28_64 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v4 + 8) == (uint16_t)(v2 >> 16)) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL && (v5->f0x154_8 & 1) != 0) {
            v6 = (struct s_141fffdd0_37 *)v5->f0x48_64;
            if (v6 != NULL) {
                if (((uint32_t)28 >> (v6->f0x30_32 & 0x1f)) & 1) {
                    return;
                }
            }
        }
    }
    v7 = class_1462e6510__vf36((struct class_1462e6510 *)a2);
    v8 = *(uint8_t *)(v7 + *(uint8_t *)&g_14a952378 + 192);
    if (v8 == 255) {
        v9 = NULL;
    } else {
        v9 = *(ptr_u *)(v7 + ((uint64_t)v8 << 3) + 16);
    }
    if (sub_144e62f00(v9->f0x30_64) != 0) {
        if (*(uint8_t *)(sub_144e62f00(v9->f0x30_64) + 342) != 1) {
            *(uint64_u *)a1 = v1->f0x688_64;
        }
    }
    return;
}
