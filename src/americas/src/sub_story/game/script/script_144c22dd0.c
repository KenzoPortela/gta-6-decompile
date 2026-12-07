#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c22dd0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438d7c10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145567960.h"

void sub_144c22dd0(struct s_144c22dd0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144c22dd0_32 *v3;
    uint32_t v4;
    struct s_1438d7c70_0 *v5;
    struct s_144c22dd0_33 *v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c22dd0_32 *)sub_14133bbd0(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_1438d7c70_0 *)sub_145567960(v4);
    if (v5 != NULL) {
        sub_1438d7c70(v5, v3, -1.0f); return;
    }
    v6 = (struct s_144c22dd0_33 *)sub_144dd11e0(v4);
    if (v6 != NULL) {
        v6->f0x307_8 = v6->f0x307_8 | 0x10;
    }
    return;
}
