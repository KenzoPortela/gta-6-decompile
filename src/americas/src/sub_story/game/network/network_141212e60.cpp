#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141212e60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/network/network_1412132c0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cbc20.h"

void *sub_141212e60(uint64_t a1, struct s_141213170_1 *a2)
{
    struct s_141212e60_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v14, v15, v18;
    bool v6, v16;
    uint32_t v7, v17;
    void *v9, *v10, *v19;
    struct s_141212e60_32 *v11;

    if ((uint8_t)(a1 - 9) < 3) {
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
        v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        ((struct class_1466af610 *)((struct class_1466af610 *)v10))->ctor(a2, 0x809c);
    } else {
        if ((uint8_t)(a1 - 5) < 2) {
            v10 = (void *)sub_14130ca10();
            if (v10 != NULL) {
                ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v10))->ctor(a2, 0, -1.0f, 0xbf800000);
                return v10;
            }
        } else {
            if ((uint8_t)((uint8_t)a1 - 12) >= 3) {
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
                v10 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v10);
                }
                ((struct class_1466be710 *)((struct class_1466be710 *)v10))->ctor(a2);
                return v10;
            }
            v10 = (void *)sub_14130ca10();
            if (v10 != NULL) {
                ((struct class_1466c03b0 *)((struct class_1466c03b0 *)v10))->ctor(a2);
                return v10;
            }
        }
        v10 = NULL;
    }
    return v10;
}
