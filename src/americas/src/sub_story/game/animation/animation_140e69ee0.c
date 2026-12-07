#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e69ee0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142854650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140e69ee0(struct s_140e69ee0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v5;
    uint64_t v2, v9, v13, v14;
    struct s_140e69ee0_33 *v3;
    uint16_t v4;
    bool v6, v7;
    void *v8;
    uint8_t v10;
    uint128_t v11, v12;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint8_t local_98[112];

    if ((*(uint8_t *)(a1->f0x88_64 + 40) & 1) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 240);
        return;
    }
    if (a1->f0x1a8_16 != 0xffff) {
        v1 = a1->f0x1a8_32;
        v2 = (uint64_t)v1 & 0xffff;
        if (v2 != 0xffff && (uint32_t)v2 <= 4799) {
            v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120);
            if (v3 != NULL) {
                v4 = v3->f0x8_16;
                v5 = v1 >> 16;
                v6 = v4 != 0;
                v7 = v3->f0x48_16 != 0;
                if (v5 < v4 && (v6 | v7) != 0) {
                    v8 = (void *)v3->f0x0_64;
                    if (v8 != NULL) {
                        *(uint128_t *)a2 = *(uint128_u *)(v8 + (uint64_t)v5 * 52);
                        return;
                    }
                }
            }
        }
    }
    if (a3 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 240);
        return;
    }
    sub_140e9b1e0(a1, local_d8);
    v9 = (uint64_t)a1 + 240;
    local_e8 = *(uint128_t *)v9;
    sub_142855100(local_c8, &local_e8, local_d8);
    v10 = (uint8_t)sub_140e8fd60(a1);
    if (v10 >= 2) {
        ((uint64_t (*)(FD_ANYARGS))sub_140e919a0)(a1->f0x80_64, a1->f0x88_64,   &v11);
        sub_140e93e70(local_c8, as_f32((uint32_t)v11) * ((float)(int32_t)((uint32_t)v10 - 1) + 0.5f));
        v9 = (uint64_t)local_98;
    }
    v12 = *(uint128_t *)v9;
    *(uint32_u *)&local_98[100] = 0;
    v13 = *(uint64_u *)&local_98[104];
    *(uint128_t *)a2 = v12;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_98[96] = 0;
    *(uint64_u *)&local_98[104] = 0;
    *(uint32_u *)&local_98[84] = 0;
    v14 = *(uint64_u *)&local_98[88];
    if (v14 == 0) {
        return;
    }
    sub_144d9c130(v14);
    return;
}
