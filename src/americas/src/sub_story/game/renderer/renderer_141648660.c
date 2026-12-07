#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141648660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/physics/physics_141c69ab0.h"
#include "americas/src/sub_story/game/script/script_142940690.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"

int8_t sub_141648660(void)
{
    sub_141648670();
    return 1;
}

void sub_141648670(void)
{
    struct s_141648670_32 *v1;
    uint32_t v2;
    struct s_141648670_33 *v3;
    struct s_141c69ab0_0 *v4;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144f68b50(v2) == 0) {
        if ((uint8_t)sub_144e23920(v2) == 0) {
            return;
        }
    }
    *(uint32_u *)&g_149df79e8 = 0;
    v3 = (struct s_141648670_33 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_141c69ab0_0 *)v3->f0x1080_64;
        if (v4 != NULL) {
            sub_141c69ab0(v4, 0);
        }
    }
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_142940710;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_30);
    return;
}
