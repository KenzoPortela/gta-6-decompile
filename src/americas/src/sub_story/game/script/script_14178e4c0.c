#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14178e4c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_14178e580.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/vfx/vfx_1457c1320.h"

void sub_14178e4c0(struct class_14638d570 *a1)
{
    struct s_14178e4c0_32 *v1;
    uint32_t v2;
    struct s_1457c13d0_1 *v3;
    struct s_144dd33e0_1 *v4;
    uint8_t local_38[16];

    v1 = (struct s_14178e4c0_32 *)a1->f0x220_64;
    if (v1 != NULL) {
        *(uint128_t *)local_38 = 0;
        v2 = *(uint32_u *)v1->f0x20_64;
        sub_145171e80(sub_144ddb100(0), v2, local_38);
        v3 = *(ptr_u *)local_38;
        if (v3 != NULL) {
            v4 = *(ptr_u *)&local_38[8];
            if ((uint8_t)sub_144dd33e0(v3, v4, 178, 0) != 0) {
                sub_1457c13d0(a1, (uint8_t)sub_144dd33e0(v3, v4, 178, 0) != 0 ? (uint64_t)v3 : 0, v2);
                return;
            }
        }
    }
    if (((uint8_t)sub_14178e580(a1) & 3) != 0) {
        sub_1457c1320(a1, 0); return;
    }
    return;
}
