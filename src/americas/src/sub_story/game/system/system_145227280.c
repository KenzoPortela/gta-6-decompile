#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145227280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1408f65b0.h"

__regs_t sub_145227280(struct s_145227280_0 *a1, uint32_t a2, struct s_145227280_2 *a3, uint32_t a4)
{
    uint64_t rsi;
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t v1, v6, v14;
    void *v2, *v3;
    uint32_t v4, v9, v11, v12, v13, v15, v16, v17;
    int16_t v5, v7;
    uint8_t v8;
    struct s_145227280_32 *v10;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rbx;
    v1 = (uint64_t)(uint32_t)(int16_t)a2 * 336;
    v2 = *(ptr_u *)(a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(a2 >> 16) * 72 + 16);
    v3 = v2 + v1;
    v4 = *(uint32_u *)(v3 + 304);
    if (a1->f0xf6c_32 > v4) {
        v5 = *(uint16_u *)(a1->f0xf70_64 + ((uint64_t)v4 << 1));
        if (v5 != -1) {
            v6 = a3->f0x60_64;
            v7 = *(uint16_u *)(a3->f0x50_64 + ((uint64_t)(uint32_t)v5 << 1));
            if (((v6 == 0) | (v7 < 0)) == 0) {
                v8 = *(uint8_t *)(v6 + ((uint64_t)(v7 * a3->f0x68_32 + a4) << 1) + 1);
                if ((v8 & 1) != 0) {
                    return __regs(  (v6 & 0xffffffffffffff00) | ((v8 & 2) >> 1),   xmm0);
                }
            }
        }
    }
    v9 = *(uint32_u *)(a3->f0x10_64 + (uint64_t)a4 * 12);
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    v11 = v9 & 0x1ffff;
    v12 = v10->f0x30_32;
    v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    v14 = v11 * v10->f0x8_32 + v10->f0x0_64;
    v15 = (v13 >> 17) & 0x3ff;
    v16 = (v13 & v12) ^ v12;
    v17 = ((v9 >> 22) ^ v15) | v16;
    __indirect_jump(*(uint64_u *)(v3 + 88),   v17,   v17 == 0 ? v14 : 0,   v1,   v14,   v16,   v2,   v15);
}
