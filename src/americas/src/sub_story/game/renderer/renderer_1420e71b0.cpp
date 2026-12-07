#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e71b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f510.h"
#include "americas/src/sub_story/game/camera/camera_14529f640.h"

int8_t class_14660c6b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14529f510_0 *v1;
    struct s_1420e71b0_32 *v2;
    uint64_t v3;

    v1 = (struct s_14529f510_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e71b0_32 *)sub_14529f510(v1);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_14529f640(v2->f0x9c_32)));
        if (v3 != 0 && *(uint8_t *)(v3 + 329) == 0) {
            if (*(uint8_t *)(v3 + 324) != 1) {
                return 1;
            }
        }
    }
    return 0;
}
