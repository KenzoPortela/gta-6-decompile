#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffd9b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int8_t sub_141ffd9b0(uint32_t a1)
{
    uint64_t rax;
    struct s_141ffd9b0_32 *v1;
    uint16_t v2;
    int32_t v3;
    uint64_t local_28;

    if (a1 == 0) {
        return 1;
    }
    sub_144eda870(&local_28, a1, 0);
    v1 = (struct s_141ffd9b0_32 *)local_28;
    if (v1 != NULL) {
        sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        v2 = v1->f0x48_32;
        v3 = v1->f0x43c_32;
        ((struct s_144eda530_16 * (*)(FD_ANYARGS))sub_144eda530)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40,   &rax);
        if (!((v2 >> 12) & 1) && v3 >= 4 && v3 != 10) {
            return 1;
        }
    }
    return 0;
}
