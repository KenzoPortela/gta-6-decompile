#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd9e10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/peds/peds_142fd9d10.h"
#include "americas/src/sub_story/game/peds/peds_144b096f0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1463af270::vf27(int32_t a2, uint32_t a3)
{
    struct s_142fd9e10_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v14, v15, v18;
    bool v6, v16;
    uint32_t v7, v17;
    void *v9, *v19;
    struct class_1463bbf80 *v10;
    struct s_142fd9e10_32 *v11;

    if (a2 >= 0) {
        if (a2 != 2) {
            if (a2 == 1) {
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 == 1) {
                    if ((this->f0xca_8 & 1) == 0) {
                        return 0;
                    }
                    return 1;
                }
                if (a3 != 0) {
                    return 0;
                }
                v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v2 = v1->f0x20_64;
                for (;;) {
                    if ((uint32_t)v2 == 0x1fffe) {
                        __trap("bp");
                    }
                    v3 = (uint64_t)(uint32_t)v2 << 2;
                    v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
                    v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
                    v6 = v2 == v5;
                    if (v2 != v5) {
                        v2 = v6 ? v2 : v5;
                    } else {
                        break;
                    }
                }
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) {
                    __trap("bp");
                }
                v10 = ((struct class_1463bbf80 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1463bbf80 *)(v10))->ctor(0, 0, 1, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v10)), 0);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                if ((this->f0xca_8 & 1) == 0) {
                    return 0;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v12 = v11->f0x20_64;
            for (;;) {
                if ((uint32_t)v12 == 0x1fffe) {
                    __trap("bp");
                }
                v13 = (uint64_t)(uint32_t)v12 << 2;
                v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                v16 = v12 == v15;
                if (v12 != v15) {
                    v12 = v16 ? v12 : v15;
                } else {
                    break;
                }
            }
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_1463bbf80 *)(((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12));
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v10);
            }
            ((struct class_1466dac00 *)((struct class_1466dac00 *)v10))->ctor_2(0);
            sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v10)), 0);
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}
