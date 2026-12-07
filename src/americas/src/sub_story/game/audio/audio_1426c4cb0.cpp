#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c4cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t class_14628af80::vf55()
{
    struct s_1426c4cb0_32 *v1;
    struct s_1406b8d70_0 *v2;

    v1 = (struct s_1426c4cb0_32 *)sub_1408866d0(this);
    if (v1 != NULL) {
        v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_141b91f30(v2) != 0) {
                return 30;
            }
        }
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}
