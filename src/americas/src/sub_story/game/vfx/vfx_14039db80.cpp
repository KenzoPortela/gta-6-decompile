#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14039db80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1417898e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146619450::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14039dbb0_0 *v1;

    v1 = (struct s_14039dbb0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    return sub_14039dbb0(v1, (__clobbered_rdx & 0xffffffffffffff00) | this->f0x14_8, 0);
}

int32_t sub_14039dbb0(struct s_14039dbb0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_1417898e0_0 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v2 = (struct s_1417898e0_0 *)sub_144f3e9a0(v1, 0, 0xffffffff);
        if (v2 == NULL) {
            return 0;
        }
        if ((uint8_t)a2 != 0) {
            if ((uint8_t)sub_1417898e0(v2, a3) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
