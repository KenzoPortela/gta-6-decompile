#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ac6d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_1406b1ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_14659d650::vf3(struct s_1418ac800_1 *a2)
{
    struct s_1418ac6d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v15;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v12, *v14;
    uint16_t v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ebe8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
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
            *(uint32_u *)v10 = 0;
            v11 = this->f0x10_16;
            v12 = (void *)this->f0x8_64;
            if (v11 != this->f0x12_16) {
                v13 = v11;
                v14 = v12;
            } else {
                v15 = (uint64_t)v11 << 3;
                v14 = (void *)sub_144d9c140(8, v15 + 128);
                memcpy(v14, v12, v15);
                if (v12 != NULL) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
                this->f0x12_16 = v11 + 16;
                this->f0x8_64 = (uint64_t)v14;
                v13 = this->f0x10_16;
            }
            this->f0x10_16 = v13 + 1;
            *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint16_t)v13 << 3)) = v10;
            return sub_1418ac800(((struct s_1406b1b60_0 *)(v10)), a2);
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_1418ac800(struct s_1418ac800_0 *a1, struct s_1418ac800_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x20_32;
    a1->f0x0_32 = v1;
    *(uint128_u *)(((char *)((void *)a1)) + 4) = *(uint128_u *)(((char *)((void *)a2)) + 36);
    a1->f0x14_64 = a2->f0x34_64;
    return v1;
}
