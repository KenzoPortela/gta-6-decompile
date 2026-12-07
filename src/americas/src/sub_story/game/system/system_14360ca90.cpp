#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14360ca90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/system/system_1418eb270.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/audio/audio_144621d10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"

void class_1464797f0__vf3(uint64_t a1, struct s_14360ca90_1 *a2, struct s_14360ca90_2 *a3)
{
    struct s_14360ca90_33 *v1;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_14360ca90_34 *v3;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint32_t local_28;
    uint8_t local_24[12];

    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0) == 0) {
        return;
    }
    v1 = (struct s_14360ca90_33 *)sub_14360cbb0(*(uint64_u *)(a2->f0x20_64 + 128));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)&g_146dd0aa8;
    *(uint32_u *)&local_24[8] = 0x3e800000;
    ((struct class_14659e650 *)(v2))->sub_141942a30(((void *)("fDefaultMinDuration")));
    ((struct class_14659e650 *)(v2))->sub_141942a30(((void *)("fDefaultMaxDuration")));
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)local_24 = 0;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            local_28 = v1->f0x20_32;
            sub_144623d70(((struct class_146652e00 *)(v12)), &local_28, ((struct s_14001b020_1 *)(local_24)));
            sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v12)));
            a3->f0x68_8 = 1;
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void *sub_14360cbb0(uint64_t a1)
{
    struct s_14360cbb0_32 *v1;
    struct s_14360cbb0_33 *v2;
    struct s_14360cbb0_35 *v3;
    struct s_14360cbb0_36 *v4;
    uint32_t v5, v11;
    void *v6, *v9, *v12;
    uint64_t v7, v8, v13, v14;
    struct s_14360cbb0_34 *v10;

    v1 = (struct s_14360cbb0_32 *)sub_144f96a30(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14360cbb0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_14360cbb0_35 *)v1->f0x10_64;
        if (v3 == NULL) {
            return NULL;
        }
        v4 = (struct s_14360cbb0_36 *)v3->f0x20_64;
        do {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b17;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(((char *)(v6)) + v8);
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0xe2ab3146)   != 0) {
                        return v9;
                    }
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b17:
            v4 = (struct s_14360cbb0_36 *)v4->f0x28_64;
        } while (v4 != NULL);
        return NULL;
    }
    v10 = (struct s_14360cbb0_34 *)v2->f0x20_64;
    do {
        v11 = v10->f0xc_32;
        if (v11 == 0) goto continue_b8;
        v12 = (void *)v10->f0x10_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        do {
            v9 = *(ptr_u *)(((char *)(v12)) + v14);
            if (v9 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0xe2ab3146)   != 0) {
                    return v9;
                }
            }
            v14 = v14 + 8;
        } while (v13 != v14);
    continue_b8:
        v10 = (struct s_14360cbb0_34 *)v10->f0x28_64;
    } while (v10 != NULL);
    return NULL;
}
