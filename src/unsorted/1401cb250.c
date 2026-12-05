#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401cb250.h"
#include "unsorted/1400552e0.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/1401cb460.h"
#include "unsorted/140253860.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/145103000.h"

uint64_t sub_1401cb250(struct s_1401cb250_0 *a1)
{
    uint64_t v1, v3, v7, v10, v12;
    struct s_1401cb250_32 *v2;
    struct s_144e7e0f0_0 *v4;
    uint32_t v5, v9, v11, v13;
    struct s_1401cb250_34 *v6;
    void *v8, *v14;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x368_64;
    if (v1 == 0) {
        v2 = (struct s_1401cb250_32 *)sub_145103000(a1);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x2f0_64;
        }
        if (a1->f0x651_8 != 1) {
            if ((uint8_t)sub_1401cb450((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x64e_8, a1->f0x652_8) != 0) {
                v4 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
                return sub_144e7e0f0(v4, 0x2be42a81, 28);
            }
            sub_144dd3330(*(uint32_u *)(a1->f0x360_64 + 24), &local_4c);
            v5 = local_4c;
            v6 = (struct s_1401cb250_34 *)sub_144dd3550(sub_144ddb100(2), v5, 30);
            if (v6 == NULL) {
                v4 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
                return sub_144e7e0f0(v4, 0x2be42a81, 28);
            }
            if (v6->f0xc_8 != 0) {
                v7 = 0;
                do {
                    v8 = (void *)v6 + (v7 << 3);
                    sub_144dd3330(*(uint32_u *)(v8 + 16), &local_58);
                    v9 = local_58;
                    v10 = sub_144dd3550(sub_144ddb100(2), v9, 28);
                    if (v10 != 0 && v10 == v3) {
                        sub_144dd3330(*(uint32_u *)(v8 + 20), &local_50);
                        v11 = local_50;
                        v12 = sub_144dd3550(sub_144ddb100(2), v11, 31);
                        if (v12 == 0) break;
                        goto L_b14;
                    }
                    v7 = v7 + 1;
                } while (v7 < v6->f0xc_8);
            }
            sub_144dd3330(v6->f0x8_32, &local_54);
            v13 = local_54;
            v12 = sub_144dd3550(sub_144ddb100(2), v13, 31);
            if (v12 == 0) {
                return 0;
            }
        L_b14:
            *(uint128_t *)local_48 = 0;
            sub_1401cb460(a1, v12, local_48);
            v14 = *(ptr_u *)local_48;
            v1 = (uint8_t)sub_144dd33e0(v14, *(uint64_u *)&local_48[8], 28, 2) != 0 ? (uint64_t)v14 : 0;
            return v1;
        }
        v4 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
        return sub_144e7e0f0(v4, 0x949f37d0, 28);
    }
    a1->f0x368_64 = 0;
    return v1;
}

int8_t sub_1401cb450(uint8_t a1, uint8_t a2)
{
    return (~a1 | a2) & 1;
}
