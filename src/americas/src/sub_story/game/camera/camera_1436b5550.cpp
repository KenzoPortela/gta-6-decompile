#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b5550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/scene/scene_1415869c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0e410.h"
#include "americas/src/sub_story/game/peds/peds_141ba96c0.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/camera/camera_1436957a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/network/network_1456c66e0.h"

void class_1464af460::vf76()
{
    struct s_141ba96c0_0 *v1;
    struct s_1436b5550_32 *v2;
    struct s_1436b5550_33 *v3;
    struct s_1436b5550_34 *v4;

    v1 = (struct s_141ba96c0_0 *)this->f0x1f0_64;
    if (v1 == NULL) {
        return;
    }
    sub_141ba96c0(v1, 323);
    sub_141ba96c0(((struct s_141b0e410_0 *)(this->f0x1f0_64)), 324);
    sub_141ba96c0(((struct s_141b0e410_0 *)(this->f0x1f0_64)), 322);
    v2 = (struct s_1436b5550_32 *)sub_144f200a0(this->f0x58_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1436b5550_33 *)sub_144da10f0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1436b5550_34 *)sub_1407f0910(((struct class_146628a10 *)(v3->f0x650_64)));
        if (v4 != NULL) {
            if (0.0f >= v4->f0x378_f32) {
                sub_1422db830(((void *)(this->f0x1f0_64)));
                sub_1456c66e0(((struct class_14619fa10 *)(this->f0x1f0_64)), ((void *)("~BLIP_STYLE_PSI_STAMINA_LOW~"))); return;
            }
        }
    }
    return;
}
