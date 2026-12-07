#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ec4f40.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/text/text_1418aa840.h"
#include "americas/src/sub_story/game/network/network_142bf16d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ec4f40(void)
{
    void *v1;
    struct s_145ec4f40_32 *v2;

    v1 = *(ptr_u *)&g_147c21ab0;
    if (v1 != NULL) {
        sub_1412da940(v1 + 16);
        v2 = *(ptr_u *)&g_147c21ab0;
        if (v2 != NULL) {
            sub_1412da940((void *)v2 + 16);
            sub_142bf1700(v2->f0x0_64, v2->f0xa_16);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
        }
    }
    *(uint64_u *)&g_147c21ab0 = 0;
    return;
}
