#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14469d1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d330.h"
#include "americas/src/sub_story/game/scene/scene_1436b5d00.h"
#include "americas/src/sub_story/game/scene/scene_1436b6550.h"
#include "americas/src/sub_story/game/vfx/vfx_1437ac4e0.h"

int32_t sub_14469d1f0(struct s_14469d1f0_0 *a1)
{
    struct s_14469d1f0_32 *v1;
    struct s_1437ac4e0_0 *v2;

    v1 = (struct s_14469d1f0_32 *)a1->f0x128_64;
    if (v1 == NULL || (v1->f0xb8_8 & 8) == 0) {
        return 0;
    }
    v2 = (struct s_1437ac4e0_0 *)a1->f0x10_64;
    return sub_1437ac4e0(v2, sub_14185d330(a1->f0x220_32, a1->f0x270_8));
}
