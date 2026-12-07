#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238f4b0.h"

void sub_14238f4b0(struct s_14238f4b0_0 *a1, int32_t a2, float a3)
{
    if (a2 > 15) {
        if (a2 == 16) {
            a1->f0x24_32 = as_u32(a3);
        } else {
            if (a2 != 17) {
                return;
            }
            a1->f0x18_32 = as_u32(a3);
        }
    } else if (a2 == 6) {
        a1->f0x14_32 = as_u32(a3);
    } else {
        if (a2 != 7) {
            return;
        }
        a1->f0x1c_32 = as_u32(a3);
    }
    a1->f0x48_32 = a1->f0x48_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return;
}
