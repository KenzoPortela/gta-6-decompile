#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_141b61ad0(struct s_141b61ad0_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_141b61ad0_32 *v2;
    uint32_t v3;

    a1->f0x10_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x6_64 = 0;
    a1->f0x18_32 = 4;
    *(uint128_u *)((void *)a1 + 28) = 0;
    if (a1->f0x30_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x30_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 48);
        }
        a1->f0x30_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x38_32 = 0x1ffff;
    sub_145118560((void *)a1 + 64);
    a1->f0x80_32 = 0;
    a1->f0x84_32 = *(uint32_u *)&g_149e43dc0;
    v2 = (struct s_141b61ad0_32 *)a1->f0x88_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        }
        a1->f0x88_64 = 0;
    }
    return;
}
