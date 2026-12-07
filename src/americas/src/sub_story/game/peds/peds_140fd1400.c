#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fd1400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"

int32_t sub_140fd1400(struct s_140fd1400_0 *a1)
{
    struct s_144fc0db0_1 *v1;

    v1 = (struct s_144fc0db0_1 *)sub_140a88ac0(a1->f0x9c_32, 0);
    if (v1 != NULL) {
        return sub_14385dbb0(a1, v1);
    }
    return 0;
}
