#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a95b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_145748ae0.h"

void sub_1449a95b0(struct class_1466beb80 *a1)
{
    struct s_1449a95b0_32 *v1;
    struct s_1449a95b0_33 *v2;

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1449a95b0_32 *)a1->f0x20_64;
    }
    if ((uint8_t)sub_1402f2ca0(v1) != 0 && v1 != NULL && v1->f0x230_8 == 0) {
        if (!(v1->f0xd8_f32 > 3.5f)) {
            return;
        }
    }
    sub_14546c910(a1, 1);
    sub_145748ae0(a1, 0);
    v2 = (struct s_1449a95b0_33 *)a1->f0x3b0_64;
    if (v2 == NULL) {
        return;
    }
    v2->f0xb38_32 = 0xbe99999a;
    return;
}
