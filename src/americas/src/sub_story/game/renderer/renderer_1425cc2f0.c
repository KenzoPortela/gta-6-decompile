#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1425cc340_0 *sub_1425cc2f0(void)
{
    struct s_1425cc340_0 *v1;

    v1 = (struct s_1425cc340_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1425cc340(v1);
    }
    return v1;
}

void sub_1425cc320(uint64_t a1, struct s_1425cc340_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1425cc340(a2); return;
}

void sub_1425cc330(uint64_t a1, void *a2)
{
    sub_140136fc0(a2 + 16); return;
}

struct s_1425cc340_0 *sub_1425cc340(struct s_1425cc340_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0xc_8 = 1;
    *(uint128_u *)((void *)a1 + 16) = 0;
    return a1;
}
