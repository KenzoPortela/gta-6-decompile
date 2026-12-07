#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419c320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"

uint64_t sub_14419c320(void)
{
    struct s_145282ce0_0 *v1;
    struct s_14419c320_32 *v2, *v3;

    v1 = (struct s_145282ce0_0 *)sub_14520d610();
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14419c320_32 *)sub_145282ce0(v1, 1, 0, 0);
    }
    v3 = *(ptr_u *)(sub_14510c5f0() + 40);
    if (((v3 == NULL) | (v2 != NULL)) != 0) {
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2;
    } else if (v3->f0x30_8 != 2) {
        return 0;
    }
    if ((uint8_t)(v3->f0xfa_8 - 12) > 2) {
        return 0;
    }
    return sub_1408309c0(v3);
}
