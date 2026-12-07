#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db1e10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_140176190.h"
#include "americas/src/sub_story/game/network/network_1401761e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_14654d200::vf17(uint32_t a2)
{
    struct s_145db1e10_32 *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
    v1 = (struct s_145db1e10_32 *)sub_1401761e0(this, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x7c_32;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)));
    return v2;
}
