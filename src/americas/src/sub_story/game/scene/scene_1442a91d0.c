#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442a91d0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

struct s_1442a91d0_16 *sub_1442a91d0(struct s_1442a91d0_0 *a1)
{
    struct s_1442a91d0_16 *v1;

    v1 = (struct s_1442a91d0_16 *)a1->f0xe8_64;
    if (v1 != NULL) {
        v1->f0xf0_64 = 0;
        a1->f0xe8_64 = 0;
        a1->f0x204_8 = a1->f0x204_8 | 0x40;
    }
    return v1;
}
