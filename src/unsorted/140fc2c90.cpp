#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fc2c90.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/140217050.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1420bf290.h"
#include "unsorted/142c8ca90.h"
#include "unsorted/143685220.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1451cabb0.h"

void class_1465cf020::vf14()
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = ((uint64_t)(sub_1451cada0(v1)));
    if (v2 != 0) {
        sub_140fc2cd0(((struct s_140fc2ce0_0 *)(v2 + 5968)), 0);
    }
    sub_140fc2d80(this); return;
}

void sub_140fc2cd0(struct s_140fc2ce0_0 *a1, uint32_t a2)
{
    sub_140fc2ce0(a1, a2); return;
}

void sub_140fc2ce0(struct s_140fc2ce0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v8;
    struct s_140fc2ce0_32 *v2, *v5, *v6;
    uint64_t v3;
    uint128_t v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140fc2ce0_32 *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 52 + (uint64_t)v2;
    v4 = v1;
    v5 = v2;
    do {
        v6 = ((struct s_140fc2ce0_32 *)(((char *)((void *)v2)) + 52));
        if (__builtin_expect(!!(v2->f0x10_32 == a2), 0)) {
            if ((uint64_t)v6 != v3) {
                do {
                    v7 = *(uint128_u *)&v6->f0x10_32;
                    *(uint128_u *)(((char *)((void *)v6)) - 52) = *(uint128_u *)v6;
                    *(uint128_u *)(((char *)((void *)v6)) - 36) = v7;
                    *(uint32_u *)(((char *)((void *)v6)) - 20) = v6->f0x20_32;
                    *(uint64_u *)(((char *)((void *)v6)) - 16) = v6->f0x24_64;
                    *(uint32_u *)(((char *)((void *)v6)) - 8) = v6->f0x2c_32;
                    *(uint32_u *)(((char *)((void *)v6)) - 4) = v6->f0x30_32;
                    v6 = ((struct s_140fc2ce0_32 *)(((char *)((void *)v6)) + 52));
                } while ((uint64_t)v6 != v3);
                v4 = a1->f0x4_32;
                v5 = (struct s_140fc2ce0_32 *)a1->f0x8_64;
            }
            v8 = v4 - 1;
            a1->f0x4_32 = v8;
            v4 = v8;
        } else {
            v2 = v6;
        }
        v3 = (uint64_t)v4 * 52 + (uint64_t)v5;
    } while ((uint64_t)v2 != v3);
    return;
}

void sub_140fc2d80(struct class_1465cf020 *a1)
{
    struct s_140fc2d80_32 *v1;
    struct s_140fc2d80_33 *v2;
    uint32_t v3, v10, v18, v23, v26, v27;
    void *v4, *v17, *v19, *v20, *v25;
    uint64_t v5, v14, v16, v22, v24, v28;
    struct s_140fc2d80_34 *v6;
    struct s_140fc2d80_35 *v7;
    struct s_140fc2d80_36 *v8;
    struct s_140fc2d80_37 *v9;
    struct s_140fc2d80_38 *v11;
    uint16_t v12;
    struct s_140fc2d80_39 *v13, *v15;
    struct s_140fc2d80_40 *v21;
    uint8_t local_48[24];

    v1 = (struct s_140fc2d80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140fc2d80_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_140fc2d80_34 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   == 0) goto continue_b6;
            v7 = (struct s_140fc2d80_35 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
            if (v7 == NULL) {
                return;
            }
            v8 = (struct s_140fc2d80_36 *)sub_144d9f7c0(v7->f0x9c_32);
            if (v8 == NULL) {
                return;
            }
            v9 = (struct s_140fc2d80_37 *)v8->f0x1eb0_64;
            if (v9 == NULL) {
                return;
            }
            *(uint32_u *)&local_48[8] = v9->f0xd8_32;
            *(uint32_u *)&local_48[12] = v9->f0xe0_32;
            *(uint32_u *)&local_48[16] = v9->f0xf0_32;
            if (v9->f0x100_32 == 0x2a680852) {
                v10 = 0x2a680852;
            } else {
                v10 = v9->f0xe8_32;
            }
            v11 = ((struct s_140fc2d80_38 *)(*(ptr_u *)&g_14a952388));
            *(uint32_u *)&local_48[20] = v10;
            v12 = v11->f0xa0_16;
            if (v12 == 0) {
                return;
            }
            v13 = (struct s_140fc2d80_39 *)v11->f0x98_64;
            v14 = v12;
            v15 = v13;
            do {
                v16 = v14 >> 1;
                v17 = ((char *)((void *)v15)) + (v16 << 4);
                v18 = *(uint32_u *)v17;
                v14 = v18 > 0xc63614df ? v16 : ~v16 + v14;
                v15 = (struct s_140fc2d80_39 *)(v18 < 0xc63614e0 ? (uint64_t)v17 + 16 : (uint64_t)v15);
            } while ((int64_t)v14 > 0);
            if ((uint64_t)v15 == (uint64_t)v13 + ((uint32_t)v12 << 4) || v15->f0x0_32 != 0xc63614e0) {
                return;
            }
            v19 = (void *)v15->f0x8_64;
            if ((uint8_t)VCALL(v19, 5)(v19, 0x47ae2769, v14, v16, 0x400000004)   == 0) {
                return;
            }
            v20 = (void *)sub_143685ec0(v19, ((struct s_140001550_33 *)(local_48)), ((struct s_1400763f0_34 *)(v6->f0x20_64)));
            if (v20 == NULL) {
                return;
            }
            v21 = (struct s_140fc2d80_40 *)sub_1420bf290(v20);
            if (v21 == NULL) {
                return;
            }
            v22 = sub_142c8ccc0(v21->f0x8_32, v21->f0xc_32);
            if (v22 == 0) {
                return;
            }
            v23 = a1->f0x24_32;
            if (v23 != a1->f0x20_32) {
                v24 = v23;
                v25 = (void *)a1->f0x28_64;
            } else {
                v26 = (v23 > 1 ? v23 >> 1 : 1) + v23;
                v25 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
                v27 = a1->f0x24_32;
                if (v27 != 0) {
                    memcpy(v25, ((void *)(a1->f0x28_64)), (uint64_t)v27 << 3);
                }
                v28 = a1->f0x28_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                a1->f0x28_64 = (uint64_t)v25;
                a1->f0x20_32 = v26;
                v24 = a1->f0x24_32;
            }
            a1->f0x24_32 = v24 + 1;
            *(uint64_u *)(((char *)(v25)) + ((uint64_t)(uint32_t)v24 << 3)) = v22;
            return;
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b7:
        v2 = (struct s_140fc2d80_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}
