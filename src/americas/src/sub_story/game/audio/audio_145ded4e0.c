#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ded4e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/animation/animation_1419c1280.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab60f0.h"
#include "americas/src/sub_story/game/audio/audio_141e7e330.h"
#include "americas/src/sub_story/game/scene/scene_14411edf0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_145ded4e0(uint32_t a1, uint32_t a2)
{
    struct s_145ded4e0_32 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)&g_1499f9a98;
    v2 = (uint32_t)sub_1419c1280(v1, a2);
    if (((v1 == NULL) | ((int32_t)v2 < 0)) == 0 && v1->f0x8_32 > v2) {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    } else {
        v3 = 0xffffffff;
    }
    if ((uint32_t)sub_144e66270(v3) != 0) {
        sub_141ab60f0((void *)&g_1499f9ac0 + ((uint64_t)a1 << 5), v3); return;
    }
    return;
}
