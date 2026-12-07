#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

float sub_1401880c0(struct s_1401880c0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint32_t local_c;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        local_c = 0xbf800000;
        v2 = a1->f0x78_32;
        sub_145146ab0((void *)a1 + (uint64_t)(a3 == 0 ? v2 : ~v2 & 1) * 48 + 128, a2, &local_c);
        v1 = local_c;
    }
    return as_f32(v1);
}
