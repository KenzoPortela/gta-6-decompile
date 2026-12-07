#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142532a00.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f842f0.h"

int32_t sub_142532a00(struct s_142532a00_0 *a1, void *a2)
{
    uint8_t local_20[12];

    if (a1->f0x0_64 != 0) {
        *(uint32_u *)&local_20[8] = a1->f0x10_32;
        *(uint64_u *)local_20 = a1->f0x8_64;
        if ((uint8_t)sub_141f842f0(local_20) != 0) {
            return sub_140577ab0(a2 + 40, a1->f0x0_64);
        }
    }
    return 0;
}
