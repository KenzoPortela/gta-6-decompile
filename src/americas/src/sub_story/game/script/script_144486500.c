#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144486500.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/network/network_141810670.h"

void sub_144486500(void *a1, void *a2, void *a3)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1;
    int32_t v2;
    void *v3, *v4, *v15;
    uint64_t v5, v9;
    uint8_t v6, v13, v14;
    uint32_t v7, v8, v12, v16;
    struct s_144486500_32 *v10;
    uint16_t v11;
    uint8_t local_d8[40];
    uint8_t local_a8[108];

    v1 = concat256_128(ymm0h, xmm0);
    *(v256_u *)local_d8 = v_eq32x8(v1, v1);
    *(uint64_u *)&local_d8[32] = 0xffffffffffffffff;
    sub_141380160(local_a8);
    *(uint128_t *)local_a8 = *(uint128_t *)a1;
    *(uint64_u *)&local_a8[16] = 0x422000000000000a;
    *(ptr_u *)&local_a8[88] = local_d8;
    sub_141810670(local_a8);
    v2 = *(uint32_u *)&local_a8[104];
    if (v2 < 1) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)&local_a8[88];
    v5 = 0;
    v6 = 0;
    v7 = *(uint32_u *)a2;
    do {
        v8 = *(uint32_u *)(v4 + (v5 << 2));
        v9 = (uint64_t)v8 & 0xffff;
        if (v9 == 0xffff || (uint32_t)v9 > 4799) goto continue_b12;
        v10 = *(ptr_u *)(v3 + (v9 << 3) + 3120);
        if (v10 == NULL) goto continue_b12;
        v11 = v10->f0x8_16;
        v12 = v8 >> 16;
        v13 = v11 != 0;
        v14 = v10->f0x48_16 != 0;
        if (v12 >= v11) goto continue_b12;
        if ((v13 | v14) == 0) goto continue_b12;
        v15 = (void *)v10->f0x0_64;
        if (v15 == NULL) goto continue_b12;
        v16 = *(uint32_u *)(v15 + (uint64_t)v12 * 52 + 32);
        if ((v6 & 1) == 0) {
            *(uint32_u *)a2 = v16;
            v6 = 1;
            v7 = v16;
        } else {
            if (v16 != v7) {
                *(uint32_u *)a3 = v16;
                break;
            }
            v6 = 1;
        }
    continue_b12:
        v5 = v5 + 1;
    } while ((uint64_t)v2 != v5);
    return;
}
