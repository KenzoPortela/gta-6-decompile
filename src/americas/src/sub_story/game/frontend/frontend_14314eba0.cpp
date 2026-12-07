#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14314eba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t class_14671a550::vf2(struct s_14314eba0_1 *a2)
{
    struct s_140240750_0 *v1;
    void *v2, *v11, *v12, *v13;
    struct s_14314eba0_32 *v3;
    uint32_t v4, v7, v8, v9, v10;
    uint64_t v5, v14, v15, v16;
    struct s_14314eba0_33 *v6;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[64];

    v1 = (struct s_140240750_0 *)a2->f0x18_64;
    sub_140240750(v1, &local_a0, this->f0x10_32, 1, 0);
    sub_140240750(v1, local_68, this->f0x18_32, 1, 0);
    v2 = *(ptr_u *)local_68;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 19))(v2)   == 0) {
        return 0;
    }
    v3 = (struct s_14314eba0_32 *)local_a0;
    if (v3 == NULL) {
        return 0;
    }
    if (a2->f0x30_8 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 66))(v2)   == 0) {
            return 0;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3)   != 0) {
        v4 = v3->f0x110_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            a2->f0x33_8 = 1;
            return 0;
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            a2->f0x33_8 = 1;
            return 0;
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        v8 = (v7 >> 17) & 0x3ff;
        if (v8 != v4 >> 22) {
            a2->f0x33_8 = 1;
            return 0;
        }
        v9 = v6->f0x30_32;
        v10 = v7 & v9;
        if (v10 != v9) {
            a2->f0x33_8 = 1;
            return 0;
        }
        v11 = (void *)v6->f0x0_64;
        if (v11 != NULL) {
            v12 = ((char *)(v11)) + (uint32_t)v5 * v6->f0x8_32;
            if (this->f0x1c_8 != 1) {
                return VCALL(v2, 64)(v2, v12, 0, v8);
            }
            local_98 = *(uint128_t *)(((char *)(v12)) + 112);
            sub_144dc3790(&local_98, local_78);
            v13 = *(ptr_u *)v2;
            v14 = (uint64_t)local_78;
            v15 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            goto L_b15;
        }
        a2->f0x33_8 = 1;
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 24) {
        sub_140659390(v3, ((struct s_140659390_1 *)(local_68)), 0);
        local_88 = *(uint128_t *)&local_68[48];
        v13 = *(ptr_u *)v2;
        v14 = (uint64_t)&local_88;
        v15 = 0;
    L_b15:
        v16 = ((fn_t)*(uint64_u *)(((char *)(v13)) + 504))(v2, v14, v15, 0);
        return v16;
    }
    return 0;
}
