#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/peds/peds_143c8dba0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int32_t sub_140da9700(struct s_140da9700_0 *a1, uint8_t a2)
{
    struct s_143c8dba0_0 *v1;

    if ((uint8_t)sub_14077c810(a1, 0) == 0) {
        return 0;
    }
    if (a1->f0x14_32 == 2) {
        v1 = (struct s_143c8dba0_0 *)sub_144e63d10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            if ((uint8_t)sub_143c8dba0(v1) == 0) {
                return 0;
            }
        }
    }
    if (a2 == 0) {
        if ((uint8_t)sub_140643ac0(a1->f0x8_64 & 0xfffffffffffffff0, 0, 0, 1) != 0) {
            return 0;
        }
    }
    return 1;
}
