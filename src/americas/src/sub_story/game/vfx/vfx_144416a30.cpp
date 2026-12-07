#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144416a30.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/vfx/vfx_1444169e0.h"

int8_t class_14660bdb0::vf4(struct s_14001a900_33 *a2)
{
    uint32_t v1, v2, v3, v5;
    struct s_144416a30_32 *v4;
    struct s_144416a30_33 *v6;

    v1 = this->f0x10_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = a2->f0x70_32;
        if (v3 == 0) {
            return 0 & 1;
        }
        v2 = v3;
    }
    v4 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
    v5 = v4->f0x80_32;
    if (v5 == 0) {
        return 0 & 1;
    }
    v6 = ((struct s_144416a30_33 *)(*(ptr_u *)(v4->f0x78_64 + ((uint64_t)(v2 % v5) << 3))));
    if (v6 == NULL) {
        return 0 & 1;
    }
    while (v6->f0x0_32 != v2) {
        v6 = (struct s_144416a30_33 *)v6->f0x199e0_64;
        if (v6 == NULL) {
            return 0 & 1;
        }
    }
    return v6->f0x199c8_8 & 1;
}
