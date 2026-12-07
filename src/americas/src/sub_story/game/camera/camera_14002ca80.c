#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

int16_t sub_14002ca80(struct s_1454e3ba0_0 *a1, struct s_14002ca80_1 *a2, int16_t a3)
{
    uint16_t v1;
    uint64_t v2;

    if (a3 == -1) {
        v1 = 0xffff;
    } else {
        v2 = (int64_t)a3 * 112 + a2->f0x20_64;
        v1 = *(uint16_u *)(v2 + ((int64_t)*(int32_u *)(g_1466c7130 + ((uint64_t)(uint32_t)sub_1454e3ba0(a1, (uint16_t)a3) << 2)) << 1) + 26);
    }
    return v1;
}
