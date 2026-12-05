#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d34dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/1400882c0.h"
#include "unsorted/145173f60.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140d34dc0(void)
{
    sub_140d34dd0();
    return 1;
}

void sub_140d34dd0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v8, v13, v14, v16;
    struct s_140d34dd0_33 *v4;
    struct s_140d34dd0_34 *v5;
    struct s_140d34dd0_35 *v6;
    struct s_145173f60_0 *v7;
    uint128_t v9, v10, v11, v12;
    uint8_t v15, v17, v18, v19;
    uint8_t local_d8[62];
    uint8_t local_9a[2];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_1499f71dc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1499f71e0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        v5 = (struct s_140d34dd0_34 *)v4->f0x110_64;
        if (v5 != NULL && v5->f0x150_8 != 0) goto continue_b14;
        v6 = (struct s_140d34dd0_35 *)v4->f0x28_64;
        if (v6 == NULL || v6->f0x138_8 != 8) goto continue_b14;
        if (v6->f0x8_64 == 0) goto continue_b14;
        v7 = (struct s_145173f60_0 *)v4->f0xe0_64;
        if (v7 == NULL) {
            v6->f0x2d1_16 = 3855;
        } else {
            v8 = VCALL(v6, 49)(v6, &local_98, &local_58);
            v9 = VCALL(v6, 48)(v6);
            v10 = local_58;
            *(float_u *)(local_d8 + ((uint64_t)(uint32_t)v8 << 2) + 64) = as_f32((uint32_t)v9) * (float)(int64_t)(uint64_t)v4->f0xe8_32;
            v11 = local_98;
            local_68 = v10;
            v12 = *(uint128_t *)&g_1477d8cf0;
            local_78 = v11;
            local_88 = v12;
            sub_145173f60(v7, local_9a, (uint32_t)v8 + 1, &local_88, &local_78, &local_68);
            v13 = (uint64_t)local_d8 + ((uint32_t)v8 >> 3);
            v14 = v13 + 63;
            v15 = *(uint8_t *)v14;
            v16 = v13 + 62;
            v17 = (uint32_t)1 << ((uint8_t)v8 & 7);
            *(uint8_t *)v16 = *(uint8_t *)v16 | v17;
            *(uint8_t *)v14 = ((-(int32_t)(((uint32_t)v15 >> ((uint32_t)v8 & 7)) & 1) ^ v15) & v17) ^ v15;
            v6->f0x2d1_16 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = *(uint8_t *)local_9a;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v18 = *(uint8_t *)local_9a;
            }
            v19 = *(uint8_t *)&local_9a[1];
            v6->f0x2d1_8 = v18;
            v6->f0x2d2_8 = v19;
        }
    continue_b14:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
