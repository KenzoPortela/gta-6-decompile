#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444eee40.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfcd0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

struct s_1444eee40_16 *sub_1444eee40(struct s_1444eee40_0 *a1)
{
    struct s_1444eee40_16 *v1;
    uint32_t v2;

    v1 = (struct s_1444eee40_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x0_32;
        if (v1->f0x560_32 != v2) {
            v1->f0x560_32 = v2;
        }
    }
    return v1;
}
