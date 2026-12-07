#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d135d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/scene/scene_145b11e20.h"

void sub_143d135d0(struct s_143d135d0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_145b11e20_0 *v2;

    if (a1->f0x14_32 != a2) {
        v1 = a1->f0x8_64;
        a1->f0x14_32 = a2;
        a1->f0x18_32 = 0;
        if (a2 == 6) {
            v2 = (struct s_145b11e20_0 *)sub_141782080(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
            if (v2 != NULL) {
                sub_145b11e20(v2, 0xdf719c6c, 1, 0, 0);
            }
        }
    }
    return;
}
