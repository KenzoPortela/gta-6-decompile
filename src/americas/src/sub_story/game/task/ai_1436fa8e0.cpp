#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fa8e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/task/ai_142cc56b0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_1436fa9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

int8_t class_1464c9a70::vf24(uint64_t a2)
{
    struct s_141a2a7c0_1 *v1;
    struct s_1436fa8e0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint8_t local_38[16];

    v1 = (struct s_141a2a7c0_1 *)sub_1436fba20(this);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            sub_141a2a7c0(((struct s_14055a920_0 *)(local_38)), v1);
            ((struct class_146405550 *)((struct class_146405550 *)v11))->ctor(((struct s_1400f8e20_33 *)(local_38)), a2, 1);
            sub_1452dfc40(((char *)((void *)this)) + 144, ((struct class_1463ca1c0 *)(v11)));
            return v1 != NULL;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
