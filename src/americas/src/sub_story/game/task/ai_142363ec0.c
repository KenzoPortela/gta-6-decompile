#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142363ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/scene/scene_1406efc60.h"
#include "americas/src/sub_story/game/physics/physics_140c572c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd410.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_142363f70.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_142363ec0(struct s_142363ec0_0 *a1)
{
    struct s_142363ec0_33 *v1;
    uint32_t v2;
    uint32_t local_2c;
    uint8_t local_28[32];

    if ((*(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 16) & 2) == 0) {
        sub_140c573d0(a1);
        sub_1406efc60(a1);
        sub_1404df970(a1);
        sub_140cdd410(a1->f0x9c_32);
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        local_2c = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        *(ptr_u *)local_28 = &local_2c;
        *(ptr_u *)&local_28[8] = (void *)sub_142363f70;
        *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
    }
    return;
}
