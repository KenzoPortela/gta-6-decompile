#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1439b1150.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510d40.h"
#include "americas/src/sub_story/game/network/network_142564d60.h"

void sub_1439b1150(void)
{
    struct s_1439b1150_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    void *v5, *v7;

    v1 = *(ptr_u *)&g_1499ab0f8;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v7 = v5 + v6 * v1->f0x8_32;
            sub_142564d60(*(uint32_u *)(v7 + 380), *(uint64_u *)(v7 + 384));
            *(uint64_u *)(v7 + 424) = sub_140081790(*(uint32_u *)(v7 + 432));
            v4 = v1->f0xc_32;
        }
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < v4);
    return;
}
