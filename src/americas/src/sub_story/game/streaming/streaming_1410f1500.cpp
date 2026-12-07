#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1570.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d1b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_146330fe0::vf28()
{
    struct s_142b4d1b0_0 *v1;
    struct s_1410f1500_32 *v2;
    struct s_1410f1570_1 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142b4d1b0_0 *)this->f0x10_64;
    v2 = (struct s_1410f1500_32 *)this->f0x18_64;
    if (v2 == NULL || (v2->f0xd0_32 & 0x7ff) != 322) {
        v3 = NULL;
    } else {
        v3 = (struct s_1410f1570_1 *)sub_1408fea70(((struct s_1408fea70_0 *)(v2->f0x238_64)));
    }
    if ((uint8_t)sub_1410f1570(v1, v3) != 0) {
        sub_142b4d1b0(v1);
    }
    sub_144ecf9b0();
    return 0;
}
