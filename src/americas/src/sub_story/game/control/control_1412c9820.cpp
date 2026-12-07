#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412c9820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1412c9930.h"

void sub_1412c9820(struct s_1412c9820_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v14;
    struct class_146212a90 *v5;
    uint64_t v6, v10;
    uint8_t v7;
    uint32_t v8, v9, v11, v13;
    struct s_1412c9820_32 *v12;
    uint64_t local_78;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    local_78 = a2;
    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = (struct class_146212a90 *)sub_140871a00();
    if (v5 == NULL) {
        v6 = a1->f0x9c_32;
        v5 = NULL;
    } else {
        v7 = *(uint8_t *)v1;
        v8 = *(uint32_u *)v2;
        v9 = *(uint32_u *)v3;
        local_58 = *(uint128_t *)v4;
        local_68 = *(uint128_t *)a4;
        v10 = *(uint64_u *)a3;
        if (v10 == 0) {
            v11 = 0x1ffff;
        } else {
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = (uint32_t)((v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        v14 = (void *)local_78;
        local_6c = v11;
        ((struct class_146212a90 *)(v5))->ctor(*(uint32_u *)v14, &local_6c, &local_68, ((uint64_t)(&local_58)), v9, v8, v7);
        v6 = a1->f0x9c_32;
    }
    sub_140871790(v6, v5); return;
}
