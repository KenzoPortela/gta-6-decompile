#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f21460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

uint64_t class_14641c458::sub_140f21460(uint32_t a2, struct s_140f21460_2 *a3)
{
    struct s_140f21460_32 *v1, *v11;
    struct s_140f21460_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v15;
    bool v7;
    uint32_t v8;
    void *v10, *v12, *v14;
    struct s_1450caf90_0 *v13;

    v1 = (struct s_140f21460_32 *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != a2) {
        this->f0x2f0_32 = a2;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_1465c1168 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v11))->ctor();
            v11->f0x0_64 = (uint64_t)&g_1466dff80;
            *(uint128_u *)(((char *)((void *)v11)) + 48) = 0;
            *(uint128_t *)(((char *)((void *)v11)) + 64) = *(uint128_t *)(((char *)((void *)a3)) + 64);
            v12 = ((char *)((void *)v11)) + 96;
            *(uint32_u *)v12 = 0;
            *(uint128_u *)(((char *)((void *)v11)) + 80) = 0;
            *(uint64_u *)(((char *)((void *)v11)) + 100) = 0x3f000000;
            *(uint32_u *)(((char *)((void *)v11)) + 108) = 0;
            if ((void *)v11 != a3) {
                *(uint64_u *)v12 = a3->f0x60_64;
                *(uint64_u *)(((char *)((void *)v11)) + 104) = a3->f0x68_64;
            }
            v11->f0x0_64 = (uint64_t)&g_1466de970;
            *(v256_u *)(((char *)((void *)v11)) + 112) = *(v256_u *)(((char *)((void *)a3)) + 112);
            v13 = (struct s_1450caf90_0 *)a3->f0x90_64;
            v14 = ((char *)((void *)v11)) + 144;
            *(ptr_u *)v14 = v13;
            if (v13 == NULL) {
                v15 = (uint64_t)&g_1466de970;
            } else {
                v15 = sub_1450caf90(v13, v14);
            }
            *(v256_u *)(((char *)((void *)v11)) + 152) = *(v256_u *)(((char *)((void *)a3)) + 152);
            if (this->f0x48_64 != (uint64_t)v11) {
                this->f0x48_64 = (uint64_t)v11;
                this->f0x50_8 = 0;
            }
            if (a2 == 25) {
                this->f0x35a_8 = 1;
            }
            return v15;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
