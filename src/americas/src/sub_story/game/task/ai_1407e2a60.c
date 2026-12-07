#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407e2a60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_14528b2d0.h"

int32_t sub_1407e2a60(struct s_1407e2a60_0 *a1, struct s_143510550_1 *a2, uint8_t a3)
{
    int32_t v1, v4;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_88[88];

    v1 = (uint32_t)sub_1407e2ba0();
    if ((int32_t)a1->f0x48_32 >= v1) {
        return 1;
    }
    for (;;) {
        sub_140004b40(&g_1499aaa48);
        if ((int32_t)a1->f0x48_32 >= v1) {
            v2 = 1;
            break;
        }
        if ((uint8_t)sub_14528b2d0(a1) == 0) {
            v2 = 0;
            break;
        }
        v3 = sub_1407e2b30(a1->f0x48_32);
        if (v3 != 0) {
            *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_88[80] = 0xffffffff;
            *(uint128_t *)&local_88[64] = *(uint128_t *)v3;
            *(v256_u *)local_88 = *(v256_u *)v3;
            sub_143514d80(a1, a2, a3, local_88);
        }
        sub_144d9dab0(&g_1499aaa48);
        v4 = a1->f0x48_32 + 1;
        a1->f0x48_32 = v4;
        if (v4 >= v1) {
            return 1;
        }
    }
    sub_144d9dab0(&g_1499aaa48);
    return v2;
}

void *sub_1407e2b30(uint32_t a1)
{
    struct s_1407e2b30_32 *v1;
    uint32_t v2;
    void *v3;

    sub_140004b40(&g_1499aaa48);
    v1 = *(ptr_u *)&g_1487662a8;
    if (v1 != NULL) {
        if (v1->f0xc_32 > a1) {
            v2 = a1 & 0xffffff;
            v3 = (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
            sub_144d9dab0(&g_1499aaa48);
            return v3;
        }
    }
    v3 = NULL;
    sub_144d9dab0(&g_1499aaa48);
    return v3;
}

int32_t sub_1407e2ba0(void)
{
    struct s_1407e2ba0_32 *v1;

    v1 = *(ptr_u *)&g_1487662a8;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0xc_32;
}
