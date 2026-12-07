#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9cc30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_141fd9cb0.h"
#include "americas/src/sub_story/game/audio/audio_14201eb60.h"
#include "americas/src/sub_story/game/peds/peds_142d9cba0.h"

int32_t sub_142d9cc30(struct s_142d9cc30_0 *a1, struct s_142d9cc30_1 *a2, struct s_140436d70_1 *a3)
{
    struct s_142d9cc30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (sub_142d9cba0(a1->f0x1c_32, ((void *)(a1->f0x20_64)), a2->f0x0_32) != 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e660));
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
            ((struct class_146400770 *)((struct class_146400770 *)v10))->ctor_2(((struct s_140369600_34 *)(a2)));
            sub_141fd9cb0(a1, ((struct class_146400770 *)(v10)));
            return sub_140436d70(((struct class_146400770 *)(v10)), a3);
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
