#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fa470.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

struct s_1436fa470_16 *sub_1436fa470(struct s_1436fa470_0 *a1)
{
    struct s_1436fa470_16 *v1;
    uint32_t v2;

    v1 = (struct s_1436fa470_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if (((uint8_t)v2 & 0x10) == 0) {
            v1->f0x14_32 = v2 | 0x10;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                return ((fn_t)v1->f0x30_64)((void *)v1 + 24, 36);
            }
        }
    }
    return v1;
}
