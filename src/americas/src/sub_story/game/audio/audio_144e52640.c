#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e52640.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"

void sub_144e52640(struct s_144e52640_0 *a1, uint32_t a2)
{
    void *v1, *v7;
    struct s_144e52640_33 *v2;
    uint64_t v3, v8, v11;
    uint8_t v4, v5;
    uint32_t v6, v9, v10;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(sub_144e258f0(v1) + 368);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144e258f0(v1) + 442;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x10;
    v4 = v2->f0x51b_8 & 0xf3;
    v5 = v4;
    v2->f0x51b_8 = v4;
    v6 = a1->f0x4ac_32;
    if ((v6 & 0xf) != 2) {
        if ((int32_t)(v6 << 28) >> 28 != 0) {
            return;
        }
    }
    v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(v7 + 156)) != 0) {
        v2->f0x51b_8 = v5;
        return;
    }
    if ((uint8_t)sub_144e52750(v7, __noarg, __noarg, __noarg) != 0 || (uint8_t)a2 == 0) {
        v5 = v2->f0x51b_8 & 0xf7;
    } else {
        v8 = (uint64_t)((uint8_t)sub_144ebbeb0(v7) ^ 1) * 5 + 5;
        v9 = *(uint16_u *)(v7 + 248) % (uint16_t)v8;
        v10 = *(uint32_u *)&g_14abbef44 % v8;
        v2->f0x51b_8 = v2->f0x51b_8 | 8;
        if (v10 == v9) {
            return;
        }
        v11 = sub_144e258f0(a1->f0x8_64 & 0xfffffffffffffff0) + 442;
        *(uint8_t *)v11 = *(uint8_t *)v11 & 0xef;
        v5 = v2->f0x51b_8 | 4;
    }
    v2->f0x51b_8 = v5;
    return;
}
