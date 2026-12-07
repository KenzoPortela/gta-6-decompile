#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14447b930.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac740.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_142cc56b0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_14447b930(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    uint64_t rbx;
    uint32_t v1, v9, v10, v16;
    struct s_141a2a7c0_1 *v2;
    struct s_14447b930_32 *v3;
    uint64_t v4, v5, v6, v11, v12, v13, v14, v17;
    struct s_14447b930_33 *v7;
    float v8;
    bool v15;
    void *v18, *v19;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a5;
    local_78 = *(uint128_u *)a6;
    v2 = (struct s_141a2a7c0_1 *)sub_1417ac740(a3, a4, v1, &local_78);
    if (a2 > 2) {
        return;
    }
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14447b930_32 *)a7;
    v4 = v3->f0x0_64;
    v5 = v3->f0x8_64;
    *(uint64_u *)local_88 = v4;
    *(uint64_u *)&local_88[8] = v5;
    if (v4 == 0) {
        v6 = 0;
    } else {
        v6 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_88)))));
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = as_f32(a9);
    v9 = (rbx & 0xffffffffffffff00) | a10;
    v10 = a8;
    v11 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v7->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v17 = v7->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v7->f0x30_32;
            v18 = (void *)v7->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v7->f0x8_32 * (uint32_t)v11;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v19);
            }
            sub_141a2a7c0(((struct s_14055a920_0 *)(local_88)), v2);
            ((struct class_146405550 *)((struct class_146405550 *)v19))->ctor(((struct s_1400f8e20_33 *)(local_88)), v6, a2);
            if (v10 != 0) {
                sub_143444450(((struct class_146405550 *)(v19)), v10);
            }
            if (v8 >= 0.0f) {
                *(float_u *)local_88 = v8;
                *(uint64_u *)&local_88[8] = 0x500000000;
                sub_1409c7a60(((struct s_140341340_1 *)(local_88)), v8);
                *(uint32_u *)(((char *)(v19)) + 868) = *(uint32_u *)local_88;
                *(uint32_u *)(((char *)(v19)) + 872) = 0x3f000000;
                *(uint64_u *)(((char *)(v19)) + 876) = *(uint64_u *)&local_88[8];
            }
            sub_14344a4d0(((struct class_146405550 *)(v19)), v9);
            local_68 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v19)), 105, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}
