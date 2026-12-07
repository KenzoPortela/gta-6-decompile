#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145baa440.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/network/network_141a97ff0.h"
#include "americas/src/sub_story/game/animation/animation_142cc6f80.h"
#include "americas/src/sub_story/game/animation/animation_145baa4c0.h"

struct s_145baa440_0 *sub_145baa440(struct s_145baa440_0 *a1, struct s_145baa440_1 *a2)
{
    uint32_t v1;
    struct s_145baa4c0_1 *v2;
    struct s_145baa4c0_0 *v3;
    uint64_t v4;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (struct s_145baa4c0_1 *)a2->f0x8_64;
    sub_142cc6f80(a1, v1);
    v3 = (struct s_145baa4c0_0 *)a1->f0x8_64;
    v4 = (uint64_t)v1 * 272;
    do {
        if (v3 != NULL) {
            sub_145baa4c0(v3, v2);
        }
        v3 = (void *)v3 + 272;
        v2 = (void *)v2 + 272;
        v4 = v4 - 272;
    } while (v4 != 0);
    a1->f0x4_32 = v1;
    return a1;
}
