#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143734910.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/system/system_1416f53f0.h"
#include "americas/src/sub_story/game/audio/audio_1416f5440.h"
#include "americas/src/sub_story/game/streaming/streaming_143734880.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

int8_t class_1464ee580::vf6(struct s_14004dc20_0 *a2)
{
    struct s_143734910_32 *v1;
    void *v2;
    struct s_1416f5440_0 *v3;

    v1 = (struct s_143734910_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144e63d10(v1->f0x9c_32) + 564) & 0x40) == 0) {
        return 0;
    }
    if (sub_1453df200(v1->f0x30_8) != 0) {
        v2 = (void *)VCALL(v1, 45)(v1, 1);
        if (v2 != NULL) {
            v3 = (struct s_1416f5440_0 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v2, 44)(v2))), 0xe61709e7);
            if (v3 != NULL) {
                sub_1416f53f0(v3, 0x2a3133cd);
                return 1;
            }
        }
    }
    return 0;
}
