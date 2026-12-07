#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426e6a70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/peds/peds_1426e69f0.h"
#include "americas/src/sub_story/game/peds/peds_144b09410.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

int8_t class_14620db80::vf50(uint64_t a2, struct s_1426e3a30_2 *a3)
{
    struct s_1426e6a70_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11;
    void *v9, *v10;
    struct s_144b09410_1 *v13;
    struct s_1426e6a70_34 *v14;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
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
            v11 = this->f0xa0_32;
            v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) {
                v13 = NULL;
            } else {
                v14 = ((struct s_1426e6a70_34 *)(*(ptr_u *)v12));
                if (v14 == NULL) {
                    v13 = NULL;
                } else if ((v14->f0x154_8 & 1) == 0) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_144b09410_1 *)v14->f0x48_64;
                }
            }
            ((struct class_1466d53c0 *)((struct class_1466d53c0 *)v10))->ctor(v13);
            sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(v10)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = 444;
            return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
