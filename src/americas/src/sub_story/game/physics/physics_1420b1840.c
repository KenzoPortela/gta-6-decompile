#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b1840.h"
#include "americas/src/sub_story/game/script/script_140196dc0.h"
#include "americas/src/sub_story/game/audio/audio_1450508b0.h"

void sub_1420b1840(struct s_1420b1840_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v4, v8, v9;
    uint16_t v7;
    void *v10;
    uint16_t local_4a;

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = (a2 >> 17) & 0x1f;
    v3 = (uint64_t)v2 * 24;
    v4 = (uint64_t)v1 << 1;
    if (*(uint16_u *)(*(uint64_u *)(a1->f0xa8_64 + v3 + 8) + v4) != 0xffff) {
        return;
    }
    v5 = a1->f0x54_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)(a1->f0x58_64 + ((uint64_t)(v5 - 1) << 2));
    }
    sub_145051130(a1, &local_4a, (uint16_t)v5, 0xffff);
    v7 = local_4a;
    v8 = (uint32_t)v7 << 2;
    *(uint32_u *)(a1->f0x48_64 + v8) = a2;
    *(uint32_u *)(a1->f0x58_64 + v8) = v6;
    *(uint32_u *)(a1->f0x68_64 + v8) = 0x4cbebc20;
    *(uint32_u *)(a1->f0x78_64 + v8) = 0x3f800000;
    *(uint64_u *)(a1->f0x88_64 + ((uint64_t)v7 << 3)) = a3;
    *(uint8_t *)(a1->f0x98_64 + v7) = 0;
    v9 = a1->f0xa8_64 + v3;
    *(uint16_u *)(*(uint64_u *)(v9 + 8) + v4) = v7;
    if (v2 < a1->f0xa4_32) {
        v10 = (void *)(v9 + 20);
        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    }
    a1->f0xb8_64 = v_sub32x4((uint128_t)a1->f0xb8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
    if (a1->f0x38_16 == 0xffff) {
        a1->f0x38_16 = v7;
    }
    return;
}
