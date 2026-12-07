#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535bcb0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/control/control_14060bff0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_1407e0720.h"
#include "americas/src/sub_story/game/peds/peds_140d2ea30.h"
#include "americas/src/sub_story/game/physics/physics_141e0a510.h"

void sub_14535bcb0(void)
{
    struct s_14535bcb0_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v10;
    void *v3, *v8;
    struct s_14535bcb0_33 *v6;

    *(uint8_t *)&g_1492c7409 = 0;
    *(uint8_t *)&g_1492c740a = 0;
    *(uint8_t *)&g_1492c740b = 0;
    sub_140671030(1.0f);
    sub_140671050();
    sub_140671010(0);
    sub_140671020(0);
    v1 = *(ptr_u *)&g_1499aaff8;
    if (v1->f0xc_32 != 0) {
        v2 = 0;
        do {
            v3 = (void *)v1->f0x0_64;
            v4 = v2 & 0x1ffff;
            if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) == 0) {
                sub_140671040(v3 + v4 * v1->f0x8_32 + 160);
                v1 = *(ptr_u *)&g_1499aaff8;
            }
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 < v1->f0xc_32);
    }
    v6 = *(ptr_u *)&g_1499ab248;
    if (v6->f0xc_32 == 0) {
        return;
    }
    v7 = 0;
    do {
        v8 = (void *)v6->f0x0_64;
        v9 = v7 & 0x1ffff;
        if (((v8 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2)) & v6->f0x30_32) != 0)) == 0) {
            sub_140671090(v8 + v9 * v6->f0x8_32);
            v6 = *(ptr_u *)&g_1499ab248;
        }
        v10 = v7 + 1;
        v7 = v10;
    } while (v7 < v6->f0xc_32);
    return;
}
