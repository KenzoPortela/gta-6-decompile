#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419110f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "americas/src/sub_story/game/network/network_1419111b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t class_14654d2c0::vf15(uint32_t a2, uint32_t a3)
{
    if (a2 > 3) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 756, 0x316e370b);
        return 0;
    }
    return sub_141911140(((char *)((void *)this)) + (uint64_t)a2 * 184 + 8, a3);
}

int32_t sub_141911140(void *a1, int32_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)(a1)) + 152;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_1419111b0((uint32_t)a2) == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32020)), 1, 430, 0xe7f8845a);
        v2 = 0;
    } else {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(a1)) + ((int64_t)a2 << 2) + 48) == 0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}
