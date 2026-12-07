#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426edac0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_141948690.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/peds/peds_144695e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

int8_t class_1462184c0::vf50(uint64_t a2, struct s_1426e3a30_2 *a3)
{
    struct s_1426edac0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t v11;
    uint32_t local_5c;
    uint8_t local_58[24];
    uint8_t local_38[24];

    sub_140019da0(this->f0xa4_32, &local_5c);
    if (local_5c == 0) {
        sub_141948690(local_58);
    } else {
        *(uint64_u *)&local_58[16] = this->f0xb0_64;
        *(uint128_t *)local_58 = *(uint128_u *)(((char *)((void *)this)) + 160);
    }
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
            v11 = *(uint128_t *)local_58;
            *(uint64_u *)&local_38[16] = *(uint64_u *)&local_58[16];
            *(uint128_t *)local_38 = v11;
            ((struct class_14665e680 *)((struct class_14665e680 *)v10))->ctor(((struct s_140001550_33 *)(local_38)));
            sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(v10)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = 434;
            return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
