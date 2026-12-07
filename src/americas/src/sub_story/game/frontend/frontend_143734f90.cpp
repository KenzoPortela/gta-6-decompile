#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143734f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/frontend/frontend_143734f30.h"
#include "americas/src/sub_story/game/peds/peds_144b06120.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464ee2e0::vf6(struct s_143734f90_1 *a2, void *a3)
{
    struct s_143734f90_32 *v1;
    struct s_143734f90_33 *v2;
    uint64_t v3, v5, v7, v8, v9, v10, v13;
    void *v4, *v14, *v15;
    struct s_143734f90_35 *v6;
    bool v11;
    uint32_t v12, v16;
    uint128_t v17;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];
    uint8_t local_40[16];

    v1 = (struct s_143734f90_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = (struct s_143734f90_33 *)a2->f0x50_64;
    v3 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 1)));
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x10_32 == 118) {
        v4 = (void *)sub_1405c7460(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632))));
        v5 = VCALL(v4, 52)(v4);
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v15);
                }
                VCALL(v5, 142)(v5, local_58);
                v16 = this->f0x10_32;
                *(uint32_u *)local_40 = v16;
                *(uint64_u *)&local_40[8] = 0x500000000;
                sub_1409c7a60(((struct s_140341340_1 *)(local_40)), v16);
                *(uint32_u *)&local_40[4] = 0x3f000000;
                v17 = *(uint64_u *)local_40;
                local_78 = *(uint64_u *)&local_40[8];
                local_68 = v17;
                ((struct class_1466d46e0 *)((struct class_1466d46e0 *)v15))->ctor(&local_68, &local_78, local_58, v3, 0);
                *(ptr_u *)a3 = v15;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
    return 0;
}
