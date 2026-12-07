#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1436110a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_142cfbd10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void class_146477030::vf12()
{
    struct s_1436110a0_32 *v1;
    struct s_1436110a0_33 *v2;
    struct s_14532e230_0 *v3;
    struct s_142cfd330_0 *v4;
    uint8_t local_12[2];

    v1 = (struct s_1436110a0_32 *)this->f0x10_64;
    v2 = (struct s_1436110a0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(v1)));
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_14532e230_0 *)sub_144f013e0(v2->f0x9c_32);
    if (v3 != NULL) {
        sub_145302b30(local_12, 1);
        v4 = (struct s_142cfd330_0 *)sub_14532e230(v3);
        if (v4 != NULL) {
            sub_142cfd3a0(v4, *(uint32_u *)(this->f0x10_64 + 72));
        }
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    }
    return;
}
