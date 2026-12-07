#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140096370.h"
#include "americas/src/sub_story/game/network/network_144f4f9c0.h"

void sub_140096370(struct s_140096370_0 *a1, uint64_t a2)
{
    struct s_140096370_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v4, v8;
    uint8_t v6;
    struct s_140096370_33 *v7;
    uint128_t v9, v10;
    void *v11;

    v1 = (struct s_140096370_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0xc4_32 == 0) {
        return;
    }
    v2 = v1->f0x50_32;
    v3 = v1->f0x24_32;
    v4 = v1->f0x48_32;
    sub_144f4f9c0(*(uint64_u *)a1->f0xc8_64, a2, a1->f0x154_f32 * a1->f0x168_f32 * a1->f0x158_f32, v2, v4, v3, (a1->f0x1a8_8 & 0x10) >> 4);
    if (a1->f0xc4_32 < 2) {
        return;
    }
    v5 = 1;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(a1->f0xc8_64 + (v5 << 3));
        v8 = (int16_t)v7->f0x100_16;
        if (a1->f0x16c_32 != v8) {
            if (a1->f0x170_32 != v8) {
                v9 = 0;
                goto continue_b13;
            }
            v10 = (uint128_t)as_u32(a1->f0x164_f32 * a1->f0x160_f32);
            v11 = (void *)a1->f0xb8_64;
        } else {
            if ((v6 & 1) != 0) {
                v10 = 0;
            } else if (a1->f0x170_32 != v8) {
                v10 = (uint128_t)as_u32(a1->f0x164_f32 * a1->f0x15c_f32);
            } else {
                v10 = a1->f0x164_32;
            }
            v11 = (void *)a1->f0xb8_64;
            v6 = 1;
        }
        v9 = insert128(v10, as_u32(as_f32((uint32_t)v10) * *(float_u *)(v11 + (uint64_t)v8 * 144 + 128)), 0, 32);
    continue_b13:
        sub_144f4f9c0(v7, a2, insert128(v9, as_u32(as_f32((uint32_t)v9) * a1->f0x154_f32 * a1->f0x158_f32), 0, 32), v2, v4, v3, (a1->f0x1a8_8 & 0x10) >> 4);
        v5 = v5 + 1;
    } while (v5 < a1->f0xc4_32);
    return;
}
