#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"

uint64_t class_1463cb668::vf1()
{
    return ((uint64_t)(sub_14164bce0(((struct s_1400016d0_33 *)(*(uint64_u *)(this->f0x20_64 + 16))))));
}

struct s_14164bce0_16 *sub_14164bce0(struct s_141667d80_0 *a1)
{
    struct s_14164bce0_16 *v1;

    v1 = (struct s_14164bce0_16 *)sub_141667d80(a1);
    if (v1 != NULL) {
        v1->f0x3c_8 = v1->f0x3c_8 & 0xf8;
    }
    return v1;
}
