#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145351090.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_1403d5470.h"
#include "americas/src/sub_story/game/scene/scene_140639680.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ba7e0.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"

struct s_145351090_0 *sub_145351090(struct s_145351090_0 *a1, struct s_145351090_1 *a2, uint32_t a3)
{
    struct s_145351090_1 *v1, *v8;
    uint32_t v2, v9;
    void *v3, *v10, *v13;
    uint64_t v4, v5, v11, v12;
    struct s_145351090_32 *v6;
    struct s_145351090_33 *v7;

    a1->f0x0_8 = a1->f0x0_8 & 0x80;
    a1->f0x2_16 = 0xffff;
    *(uint64_u *)((void *)a1 + 4) = 0x1ffff0001ffff;
    *(uint64_u *)((void *)a1 + 12) = 0x1ffff;
    a1->f0x14_64 = 0;
    a1->f0x1c_32 = 0xffffffff;
    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(*(uint128_t *)&a2->f0x30_32, 0x40a00000, 0, 1, 2, 4);
    a1->f0x30_32 = 0x3fffff;
    a1->f0x34_32 = a3;
    a1->f0x38_16 = (uint16_t)sub_140639680(a2->f0x30_32, a2->f0x34_32);
    a1->f0x40_64 = (uint64_t)a2;
    a1->f0x58_64 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    sub_145155ab0((void *)a1 + 96);
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    v1 = (struct s_145351090_1 *)a1->f0x40_64;
    v2 = v1->f0x44_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x48_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x52b81f07)   != 0) {
                v7 = *(ptr_u *)&g_14ab5d000;
                a1->f0x2_16 = (uint16_t)sub_1407ba7e0(v7->f0x2920_64, v7->f0x2928_16, v6->f0x8_32);
                break;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v8 = (struct s_145351090_1 *)a1->f0x40_64;
    v9 = v8->f0x44_32;
    if (v9 == 0) {
        return a1;
    }
    v10 = (void *)v8->f0x48_64;
    v11 = (uint64_t)v9 << 3;
    v12 = 0;
    for (;;) {
        v13 = *(ptr_u *)(v10 + v12);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0xf4b0c458)   != 0) break;
        v12 = v12 + 8;
        if (v11 == v12) {
            return a1;
        }
    }
    a1->f0x0_8 = a1->f0x0_8 | 0x40;
    return a1;
}
