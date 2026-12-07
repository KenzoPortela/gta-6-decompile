#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b8f8f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/animation/animation_14152dbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

uint64_t sub_142b8f8f0(void)
{
    struct s_142b8f8f0_32 *v1;
    int32_t v2;
    uint64_t v3;
    void *v4;
    uint32_t v5, v6;

    sub_140004b40(&g_147bdd3a8);
    v1 = *(ptr_u *)&g_1492de7c0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1492de7c0 = 0;
        return sub_144d9dab0(&g_147bdd3a8);
    }
    v2 = v1->f0xc_32;
    if (v2 >= 1) {
        v3 = (uint32_t)(v2 + 1);
        do {
            v4 = (void *)v1->f0x0_64;
            v5 = (uint32_t)(v3 - 2) & 0xffffff;
            if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
                sub_14152dd40(v4 + v5 * v1->f0x8_32);
            }
            v6 = (uint32_t)v3 - 1;
            v3 = v6;
        } while (v6 > 1);
        v1 = *(ptr_u *)&g_1492de7c0;
        if (v1 == NULL) {
            *(uint64_u *)&g_1492de7c0 = 0;
            return sub_144d9dab0(&g_147bdd3a8);
        }
    }
    sub_14591efb0(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    *(uint64_u *)&g_1492de7c0 = 0;
    return sub_144d9dab0(&g_147bdd3a8);
}
