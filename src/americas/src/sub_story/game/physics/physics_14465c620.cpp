#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14465c620.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_1446537c0.h"
#include "americas/src/sub_story/game/physics/physics_14465c360.h"
#include "americas/src/sub_story/game/physics/physics_1446643d0.h"

struct class_14665dd90 *class_14665dd90::vf4()
{
    struct s_14465c620_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14665dd90 *v10;
    v256_t v11;
    uint8_t local_58[64];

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
            v10 = ((struct class_14665dd90 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665dd90 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x2c0_64)), this->f0x270_8);
            if (this->f0x370_8 != 0) {
                v11 = *(v256_u *)(((char *)((void *)this)) + 896);
                *(v256_u *)&local_58[32] = *(v256_u *)(((char *)((void *)this)) + 928);
                *(v256_u *)local_58 = v11;
                sub_1446643d0(v10, local_58);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
