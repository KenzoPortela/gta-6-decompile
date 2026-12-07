#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145cc6140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_1406033b0.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int32_t class_146262dd0::vf55()
{
    uint64_t v1, v7;
    uint32_t v2, v4, v5;
    struct s_145cc6140_32 *v3;
    struct s_1406033b0_0 *v6;

    v1 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    v2 = this->f0x134_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (struct s_1406033b0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
                v7 = sub_1406033b0(v6, ((void *)(v1)));
                return (uint8_t)v7 == 0 ? ((uint32_t)this->f0xb3_8 >> 1) & 1 : 53;
            }
        }
    }
    v6 = NULL;
    v7 = sub_1406033b0(v6, ((void *)(v1)));
    return (uint8_t)v7 == 0 ? ((uint32_t)this->f0xb3_8 >> 1) & 1 : 53;
}
