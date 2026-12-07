#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/control/control_141393340.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"

void *sub_14011c5a0(struct s_14011c5a0_0 *a1)
{
    struct s_14011c5a0_32 *v1;
    struct s_14011c5a0_33 *v2;
    uint64_t v3, v5, v6, v7, v8, v11;
    struct s_14011c5a0_34 *v4;
    bool v9;
    uint32_t v10;
    void *v12;

    v1 = (struct s_14011c5a0_32 *)a1->f0x180_64;
    if (v1 == NULL) {
        v2 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a9ec8f0));
        if (v2->f0xc_32 == v2->f0x10_32) {
            if ((uint8_t)sub_142857c40() == 0) {
                return NULL;
            }
        }
        v3 = ((uint64_t)(sub_141393460()));
        if (v3 == 0) {
            return NULL;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec8f0));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v1 = ((struct class_1462f8a40 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v1);
                }
                ((struct class_1462f8a40 *)((struct class_1462f8a40 *)v1))->ctor(a1, v3);
                return (void *)v1;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    if (v1->f0x20_8 == 1) {
        sub_140bea410(v1, 0);
    }
    return (void *)v1;
}
