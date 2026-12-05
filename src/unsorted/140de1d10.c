#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140de1d10.h"
#include "unsorted/140001000.h"
#include "unsorted/14005c700.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/140d34dc0.h"
#include "unsorted/144ef3620.h"
#include "unsorted/145070530.h"
#include "unsorted/145173f60.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140de1d10(void)
{
    sub_140de1d20();
    return 1;
}

void sub_140de1d20(void)
{
    uint32_t v1, v9;
    void *v2;
    uint64_t v3, v8, v17, v18, v20;
    struct s_140de1d20_33 *v4;
    struct s_140de1d20_34 *v5;
    uint8_t v6, v19, v21, v22, v23;
    struct s_145173f60_0 *v7;
    struct s_140de1d20_35 *v10;
    uint128_t v11, v12, v13, v15, v16;
    float v14;
    uint8_t local_d8[62];
    uint8_t local_9a[2];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_1499f71b4;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1499f71b8;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if ((v4->f0x94_8 & 3) != 0) goto continue_b3;
        v5 = (struct s_140de1d20_34 *)v4->f0x28_64;
        if (v5 == NULL) goto continue_b3;
        v6 = v5->f0x138_8;
        if (v6 != 27 && v6 != 6) goto continue_b3;
        if (v5->f0x8_64 == 0) goto continue_b3;
        v7 = (struct s_145173f60_0 *)v4->f0xe0_64;
        if (v7 == NULL) {
            v5->f0x2d1_16 = 3855;
        } else {
            v8 = VCALL(v5, 49)(v5, &local_78, &local_58);
            v9 = v4->f0xec_32;
            v10 = (struct s_140de1d20_35 *)sub_144ef3620(v9);
            if (v10 == NULL || v10->f0x24_8 == 0) {
                v11 = local_78;
                v12 = *(uint128_t *)&g_1477d8cf0;
                local_88 = local_58;
                local_98 = v11;
                local_68 = v12;
                sub_145173f60(v7, local_9a, (uint32_t)v8 + 1, &local_68, &local_98, &local_88);
            } else {
                v13 = sub_145070530(v9, v5->f0x328_32);
                v14 = as_f32((uint32_t)v13) + v5->f0x334_f32;
                local_88 = local_58;
                v15 = *(uint128_t *)&g_1477d8cf0;
                *(float_u *)(local_d8 + ((uint64_t)(uint32_t)v8 << 2) + 96) = v14;
                v16 = local_78;
                local_68 = v15;
                local_98 = v16;
                sub_145173f60(v7, local_9a, (uint32_t)v8 + 1, &local_68, &local_98, &local_88);
                v17 = (uint64_t)local_d8 + ((uint32_t)v8 >> 3);
                v18 = v17 + 63;
                v19 = *(uint8_t *)v18;
                v20 = v17 + 62;
                v21 = (uint32_t)1 << ((uint8_t)v8 & 7);
                *(uint8_t *)v20 = *(uint8_t *)v20 | v21;
                *(uint8_t *)v18 = ((-(int32_t)(((uint32_t)v19 >> ((uint32_t)v8 & 7)) & 1) ^ v19) & v21) ^ v19;
            }
            v5->f0x2d1_16 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v22 = *(uint8_t *)local_9a;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v22 = *(uint8_t *)local_9a;
            }
            v23 = *(uint8_t *)&local_9a[1];
            v5->f0x2d1_8 = v22;
            v5->f0x2d2_8 = v23;
        }
    continue_b3:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
