#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d57000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"

uint64_t sub_143d57000(struct s_143d57000_0 *a1)
{
    struct s_143d57000_32 *v1;

    if ((int32_t)a1->f0x2c4_32 >= 2) {
        v1 = (struct s_143d57000_32 *)sub_145148c90(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            return sub_145058460(v1->f0x204_32, v1->f0x208_64, *(uint32_u *)(a1->f0x2c8_64 + 1400));
        }
    }
    return 0;
}
