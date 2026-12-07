#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2a300.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

struct s_143c2a300_16 *sub_143c2a300(struct s_143c2a300_0 *a1)
{
    struct s_143c2a300_16 *v1;
    uint32_t v2;

    v1 = (struct s_143c2a300_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (!((v2 >> 12) & 1)) {
            v1->f0x10_32 = v2 | 0x1000;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                return ((fn_t)v1->f0x30_64)((void *)v1 + 24, 12);
            }
        }
    }
    return v1;
}
