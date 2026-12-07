#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ce07a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/game/audio/audio_142ce0720.h"
#include "americas/src/sub_story/game/peds/peds_1454b9340.h"

uint64_t class_14635c6d0::vf20(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v13, v17;
    struct s_142ce07a0_32 *v2;
    void *v5, *v15, *v16, *v18;
    uint64_t v6, v8, v9, v10, v11, v14;
    struct s_142ce07a0_33 *v7;
    bool v12;
    uint128_t local_28;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((uint64_t)(sub_1454b9340(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), this->f0x20_16, this->f0x24_32, 0)));
    if (v6 == 0) {
        return 0;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            local_28 = *(uint128_u *)&g_14a94ff78;
            ((struct class_146539c30 *)((struct class_146539c30 *)v16))->ctor(((void *)(v6)), ((struct s_140007b80_0 *)(&local_28)), 0);
            v17 = this->f0x28_32;
            if (v17 == 0) {
                return (uint64_t)v16;
            }
            v18 = ((char *)(v16)) + 368;
            if (*(uint32_u *)v18 == v17) {
                return (uint64_t)v16;
            }
            *(uint32_u *)v18 = v17;
            return (uint64_t)v16;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}
