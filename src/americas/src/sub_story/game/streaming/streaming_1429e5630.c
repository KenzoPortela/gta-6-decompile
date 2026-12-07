#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1429e5630.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_141bac370.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145ab6d80.h"

void sub_1429e5630(struct s_1429e5630_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9;
    uint32_t v2;
    uint64_t v3, v5;

    sub_14292f5d0(&g_147bc4cf8);
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528 + (uint64_t)v1;
        v4 = v1 + 40;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b6;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 12) = 0;
                v8 = v6 - 8;
                v9 = *(ptr_u *)v8;
                if (v6 != v9 && v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v6 - 16) = 1;
                *(uint64_u *)v8 = 0;
            continue_b6:
                v5 = v5 + 1;
                v6 = v6 + 32;
            } while (v5 != 16);
            v1 = v1 + 528;
            v4 = v4 + 528;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int8_t sub_1429e5710(void)
{
    sub_145ab6d80();
    return 1;
}

void sub_1429e5720(void)
{
    struct s_1429e5630_0 *v1;

    v1 = *(ptr_u *)&g_1492e0450;
    if (v1 != NULL) {
        sub_1429e5630(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        *(uint64_u *)&g_1492e0450 = 0;
    }
    return;
}
