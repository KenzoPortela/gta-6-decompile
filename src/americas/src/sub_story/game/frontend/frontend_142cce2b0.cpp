#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cce2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/camera/camera_141b8f640.h"
#include "americas/src/sub_story/game/renderer/renderer_142cce230.h"

void class_1463623c0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cce2b0_32 *v2;
    uint64_t v5;
    struct s_142cce2b0_33 *v6;
    uint8_t local_20[16];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 != 0) {
        sub_1406fccd0(((struct s_1406fccd0_0 *)(local_20)), ((void *)(v5 + v3 * v2->f0x8_32)));
        v6 = (struct s_142cce2b0_33 *)sub_141b8f640(((struct s_1400f9050_37 *)(local_20)));
        if (v6 != NULL) {
            v6->f0x4c_32 = *(uint32_u *)&g_14abbef40 - this->f0x8_32;
        }
        sub_1406fcd00(((struct s_1406fccd0_0 *)(local_20)));
    }
    return;
}
