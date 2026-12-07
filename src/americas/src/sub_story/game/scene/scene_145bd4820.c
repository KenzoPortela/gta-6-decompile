#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd4820.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd06c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145bd4890.h"

void sub_145bd4820(void)
{
    struct s_145bd4860_0 *v1;

    if (*(uint64_u *)&g_149dc62c0 == 0) {
        v1 = (struct s_145bd4860_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(664, 8);
        if (v1 != NULL) {
            sub_145bd4860(v1);
        }
        *(ptr_u *)&g_149dc62c0 = v1;
    }
    sub_141dd06c0(); return;
}

struct s_145bd4860_0 *sub_145bd4860(struct s_145bd4860_0 *a1)
{
    sub_145bd4890(a1);
    a1->f0x288_64 = 0;
    a1->f0x290_32 = 0;
    return a1;
}
