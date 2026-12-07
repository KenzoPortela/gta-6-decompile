#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143732980.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_14193e720.h"
#include "americas/src/sub_story/game/system/system_143732920.h"
#include "americas/src/sub_story/game/peds/peds_1446e7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464eed60::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v11;
    struct s_143732980_32 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13, *v15, *v17, *v18;
    uint8_t v14, v16, v19, v20;

    v1 = ((uint64_t)(sub_14193e720(a2, this->f0x10_32)));
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    v3 = ((uint64_t)(sub_144e6ea00(a2, this->f0x18_32)));
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1466641f0 *)((struct class_1466641f0 *)v13))->ctor(v1, v2, v3);
            v14 = this->f0x1d_8;
            v15 = ((char *)(v13)) + 416;
            if (*(uint8_t *)v15 != v14) {
                *(uint8_t *)v15 = v14;
            }
            v16 = this->f0x1c_8;
            v17 = ((char *)(v13)) + 392;
            if (*(uint8_t *)v17 != v16) {
                *(uint8_t *)v17 = v16;
            }
            v18 = ((char *)(v13)) + 368;
            v19 = *(uint8_t *)v18;
            v20 = this->f0x1e_8;
            if ((v19 & 2) >> 1 != v20) {
                *(uint8_t *)v18 = (v20 << 1) | (v19 & 0xfd);
            }
            *(ptr_u *)a3 = v13;
            return 1;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
