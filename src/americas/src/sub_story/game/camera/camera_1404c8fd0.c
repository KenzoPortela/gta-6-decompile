#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

int32_t sub_1404c8fd0(struct s_1404c8fd0_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x78_32;
    return sub_145146ab0((void *)a1 + (uint64_t)(a4 == 0 ? v1 : ~v1 & 1) * 48 + 128, a2, a3);
}
