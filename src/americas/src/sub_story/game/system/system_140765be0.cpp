#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140765be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/renderer/renderer_140765c80.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/system/system_140b7a470.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

int32_t class_14665a9a0::vf13()
{
    struct s_140765be0_32 *v1;
    struct s_140765be0_34 *v2;
    uint64_t v3;

    v1 = (struct s_140765be0_32 *)this->f0x10_64;
    v2 = (struct s_140765be0_34 *)sub_1408b2870(((void *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632))), 238);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1403e60b0(v2->f0xd0_32) != 0) {
        sub_1408b2aa0(this);
        sub_140e5c600(this);
        v3 = sub_14526f780(v1->f0x9c_32);
        if (v3 != 0) {
            sub_140c59610(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v3))))), 0.0);
        }
        sub_140b7a580(this, v1);
        sub_140765c80(this, v1->f0x9c_32);
    }
    return 0;
}
