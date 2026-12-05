#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404719f0.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c80.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003b530.h"
#include "unsorted/140062fc0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1404246d0.h"
#include "unsorted/141739920.h"
#include "unsorted/144d9a260.h"

void class_1463d0f20__vf2(uint64_t a1, uint32_t a2)
{
    sub_140471b80(((struct s_140063300_0 *)(*(uint64_u *)&g_14ab7f638)), a2); return;
}

void class_146488030::vf2()
{
    uint64_t v1, v6, v8, v9;
    int32_t v2, v3, v13;
    void *v4, *v5, *v7, *v10, *v11, *v12;

    if (__builtin_expect(!!(this->f0xac_32 == 0), 1)) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    do {
        v5 = *(ptr_u *)(this->f0xb0_64 + (v1 << 3));
        if (v5 != NULL) {
            if ((uint8_t)VCALL(v5, 5)(v5, 0x5b6a4971)   == 0) goto continue_b4;
        }
        if (v2 != v3) {
            v6 = v3;
            v7 = v4;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v7 = (void *)sub_144d9c140(4, v6 << 2);
            if (v3 != 0) {
                memcpy(v7, v4, (uint64_t)v3 << 2);
            }
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)v2 << 2)) = v1;
        v2 = v2 + 1;
        v3 = v6;
        v4 = v7;
    continue_b4:
        v8 = this->f0xac_32;
        v1 = v1 + 1;
    } while (v1 < v8);
    if (v2 != 0) {
        v9 = 0;
        for (;;) {
            v10 = (void *)this->f0xb0_64;
            v11 = ((char *)(v10)) + ((uint64_t)*(uint32_u *)(((char *)(v4)) + v9) << 3);
            v12 = ((char *)(v11)) + 8;
            memmove(v11, v12, ((uint64_t)(((char *)(v10)) + ((uint64_t)(uint32_t)v8 << 3) - (uint64_t)v12)));
            v9 = v9 + 4;
            v13 = this->f0xac_32 - 1;
            this->f0xac_32 = v13;
            if ((uint64_t)v2 << 2 == v9) break;
            v8 = v13;
        }
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}

void class_1464808f0::vf2()
{
    struct s_140471b40_32 *v1;

    v1 = (struct s_140471b40_32 *)this->f0x30_64;
    if (v1 != NULL) {
        if (v1->f0x10_32 == 0) {
            v1->f0x10_32 = 0xc090afad;
        }
    }
    return;
}

int32_t class_14650eeb0::vf2(uint32_t a2, void *a3)
{
    void *v1;

    v1 = ((char *)(a3)) + ((uint64_t)a2 << 2);
    *(float_u *)v1 = *(float_u *)v1 + this->f0x8_f32;
    return a2;
}

int32_t sub_140471b80(struct s_140471b80_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v11, *v17, *v21, *v27;
    uint32_t v2, v3, v6, v7, v8, v14, v15, v16, v19, v20, v23, v24, v25, v26, v28;
    uint64_t v5, v9, v10;
    struct s_140471b80_32 *v12;
    struct s_140471b80_33 *v13;
    uint128_t v18, v22;

    v1 = (void *)a1->f0xe8_64;
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (uint32_t)a2 & 0x3fffff;
        v4 = v1;
        v5 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            v6 = *(uint32_u *)v4 & 0x3fffff;
            if ((uint8_t)(v6 == 0x3fffff ? (uint32_t)(v3 == 0x3fffff) : (uint32_t)((v3 == v6) & (v3 != 0x3fffff))) == 0) goto continue_140471bf1;
            if ((uint32_t)(((uint64_t)v4 - (uint64_t)v1) >> 2) * 0xaaaaaaab != -1) {
                return v2;
            }
            break;
        continue_140471bf1:
            v4 = ((char *)(v4)) + 12;
            v5 = v5 - 12;
        } while (v5 != 0);
    }
    if (__builtin_expect(!!(v2 == a1->f0xe0_32), 0)) {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
        v8 = a1->f0xe4_32;
        if (v8 != 0) {
            memcpy(v1, ((void *)(a1->f0xe8_64)), ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3));
        }
        v9 = a1->f0xe8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0xe8_64 = (uint64_t)v1;
        a1->f0xe0_32 = v7;
        v10 = a1->f0xe4_32;
        a2 = (uint32_t)a2;
    } else {
        v10 = v2;
    }
    a1->f0xe4_32 = (uint32_t)v10 + 1;
    v11 = ((char *)(v1)) + v10 * 12;
    *(uint32_u *)v11 = a2;
    *(uint32_u *)(((char *)(v11)) + 4) = (uint32_t)sub_141739920((uint32_t)a2);
    v12 = (struct s_140471b80_32 *)sub_14003b530(((struct class_146306520 *)(&g_1493f3668)), (uint32_t)a2);
    v13 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14800a0f0));
    v14 = v13->f0x48_32;
    if (v14 == 0) {
        v15 = 0;
        *(uint8_t *)(((char *)(v11)) + 8) = v15;
        return v15;
    }
    v16 = v12->f0x8_32;
    v17 = (void *)v13->f0x50_64;
    v18 = (uint8_t)v16 & 0x7f;
    v19 = v16 >> 7;
    for (;;) {
        v20 = v19 & (v14 - 1);
        v21 = ((char *)(v17)) + (uint64_t)v20 * 144;
        v22 = *(uint128_t *)v21;
        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v23 != 0) {
            v24 = (uint16_t)v23;
            do {
                v25 = ctz32(v24);
                if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 16) != v16) goto continue_140471c98;
                v26 = (v20 << 4) | v25;
                if (v26 == -1) {
                    v15 = 0;
                    *(uint8_t *)(((char *)(v11)) + 8) = v15;
                    return v15;
                }
                v27 = ((char *)(v17)) + (uint64_t)(v26 >> 4) * 144;
                v15 = ((uint64_t)v27 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v27)) + ((uint64_t)(v25 & 0xf) << 3) + 21);
                *(uint8_t *)(((char *)(v11)) + 8) = v15;
                return v15;
            continue_140471c98:
                v28 = (v24 - 1) & v24;
                v24 = v28;
            } while (v24 != 0);
        }
        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
        v19 = v20 + 1;
    }
    v15 = 0;
    *(uint8_t *)(((char *)(v11)) + 8) = v15;
    return v15;
}
