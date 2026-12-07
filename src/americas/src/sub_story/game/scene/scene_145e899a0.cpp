#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e899a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1466b3080::vf28()
{
    struct s_145e899a0_32 *v1;
    uint8_t local_18[14];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_145e899a0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if (this->f0x264_8 == 1) {
            sub_1402895d0(((struct s_1402895d0_0 *)(sub_144da0df0(v1->f0x9c_32))));
        }
        *(uint32_u *)&local_18[8] = 0;
        *(uint16_u *)&local_18[12] = 0;
        *(uint64_u *)local_18 = 0xffffffff40f00000;
        *(uint8_t *)&local_18[8] = 1;
        sub_1410483d0(((struct s_1410483d0_0 *)(&g_14a4a2a00)), v1, ((struct s_1410483d0_2 *)(local_18)));
    }
    sub_144ecf9b0();
    return 0;
}
