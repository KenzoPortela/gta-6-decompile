#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159bed0.h"

void sub_14159bed0(struct s_14159bed0_0 *a1)
{
    uint32_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xd0_32;
    if ((v1 & 0x7ff) == 141) {
        a1->f0x259_8 = 0;
    } else {
        v2 = (int32_t)(v1 << 21) >> 21;
        if (v2 == 114) {
            a1->f0xb78_8 = a1->f0xb78_8 & 0xfd;
            return;
        }
        if (v2 == 1) {
            a1->f0xb30_8 = a1->f0xb30_8 & 0xef;
            return;
        }
    }
    return;
}
