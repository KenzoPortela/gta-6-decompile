#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf25a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/text/text_140f1f4e0.h"
#include "americas/src/sub_story/game/text/text_1410fbbd0.h"
#include "americas/src/sub_story/game/system/system_1410fbbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

int8_t class_14620aa30::vf50(struct s_1400016d0_33 *a2, struct s_140f1f540_32 *a3)
{
    struct s_141bf25a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v14;
    bool v6;
    uint32_t v7, v15;
    void *v9, *v10, *v13, *v18;
    struct s_1450bc1b0_1 *v11;
    uint8_t v12, v16, v17;
    uint8_t local_38[24];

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
            ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v10))->ctor((uint64_t)(((uint32_t)this->f0xe4_8 & 2) << 7) | 0xc0, 0);
            v11 = (struct s_1450bc1b0_1 *)sub_1410fbbe0(this->f0xb0_32);
            if (v11 != NULL) {
                *(uint64_u *)&local_38[16] = this->f0xd0_64;
                *(uint128_t *)local_38 = *(uint128_u *)(((char *)((void *)this)) + 192);
                sub_141bf2780(a2, v11, ((struct s_140001830_35 *)(local_38)));
            }
            v12 = this->f0xe4_8;
            v13 = ((char *)(v10)) + 304;
            v14 = *(uint64_u *)v13;
            v15 = (uint32_t)v12 & 4;
            if ((uint8_t)(v15 >> 2) != (uint8_t)(((uint32_t)v14 >> 28) & 1)) {
                v14 = (v14 & 0xffffffffefffffff) | (v15 << 26);
                *(uint64_u *)v13 = v14;
                v16 = this->f0xe4_8;
            } else {
                v16 = v12;
            }
            v17 = v16 & 8;
            if (v17 >> 3 != (uint8_t)(((uint32_t)v14 & 0x20) >> 5)) {
                *(uint64_u *)v13 = (v14 & 0xffffffffffffffdf) + ((uint64_t)v17 << 2);
            }
            v18 = ((char *)(v10)) + 392;
            *(v256_u *)v18 = *(v256_u *)(((char *)((void *)this)) + 160);
            *(uint128_u *)(((char *)(v10)) + 424) = *(uint128_u *)(((char *)((void *)this)) + 192);
            *(uint64_u *)(((char *)(v10)) + 440) = this->f0xd0_64;
            *(uint32_u *)(((char *)(v10)) + 448) = this->f0xd8_32;
            *(ptr_u *)v18 = v18;
            sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(v10)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = 463;
            return 1;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_141bf2780(struct s_141bf2780_0 *a1, struct s_1450bc1b0_1 *a2, struct s_141bf2780_2 *a3)
{
    struct s_141bf2780_32 *v1;
    struct s_141bf2780_33 *v2;
    uint128_t v3;
    uint32_t v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141bf2780_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_141bf2780_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (struct s_141bf2780_33 *)v1->f0x20_64;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v2)) + 208)), a2);
    v3 = *(uint128_u *)a3;
    v2->f0xf0_64 = a3->f0x10_64;
    *(uint128_u *)(((char *)((void *)v2)) + 224) = v3;
    v4 = (uint32_t)sub_144fd53c0();
    v2->f0x100_32 = v4 + (v4 == 0);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)(((char *)((void *)v2)) + 192) = local_38;
    return;
}
