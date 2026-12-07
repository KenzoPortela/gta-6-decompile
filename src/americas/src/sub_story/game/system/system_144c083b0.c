#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c083b0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/text/text_144fd45b0.h"

int8_t sub_144c083b0(void)
{
    struct s_144c083b0_32 *v1;
    struct s_144c083b0_33 *v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_14ab5cdf8;
    v2 = (struct s_144c083b0_33 *)sub_144fd45b0(v1->f0xfa0_32, v1->f0xfa8_64);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x3d7_8;
    }
    return v3;
}
