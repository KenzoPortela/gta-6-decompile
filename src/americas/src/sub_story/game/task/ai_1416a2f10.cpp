#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

void *sub_1416a2f10(void *a1, void *a2, void *a3)
{
    struct s_1416a2f10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t local_48;
    uint128_t local_38;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d5b70)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951bc0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465283f0 *)((struct class_1465283f0 *)v10))->ctor_5();
                *(uint32_u *)(((char *)(v10)) + 32) = 1;
                *(uint64_u *)(((char *)(v10)) + 40) = 0;
                *(uint32_u *)(((char *)(v10)) + 48) = 0;
                *(uint8_t *)(((char *)(v10)) + 36) = 1;
                *(ptr_u *)v10 = (void *)&g_1466dfc30;
                local_38 = *(uint128_t *)a3;
                local_48 = *(uint128_t *)a1;
                sub_144ea6fe0(((struct class_1466d3c90 *)(v10)), &local_48, a2, &local_38);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5b70)));
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d5b70)));
    return v10;
}
