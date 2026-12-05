#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d3dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008e10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040480.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140115030.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1405780c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/144ef66d0.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/144f474a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14501bdd0.h"
#include "unsorted/145246580.h"

void class_1464e5b10::vf162()
{
    sub_1403d41d0(((char *)((void *)this)) + 2432); return;
}

void class_1464a6520__vf162(struct class_1464a6520 *self)
{
    struct s_1403d3dd0_32 *v1;
    struct s_1403d3dd0_33 *v2;
    struct s_1403d3dd0_34 *v3;
    struct s_1403d3dd0_35 *v4;
    struct s_1403d3dd0_36 *v5;
    struct s_1403d3dd0_37 *v6;
    struct s_1403d3dd0_38 *v7;
    struct s_1403d3dd0_39 *v8;
    struct s_144ef6ee0_0 *v9;
    float v10;
    uint128_t v11;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    self->f0xbec_8 = self->f0xbec_8 & 0xf7;
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1403d3dd0_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x626b1b0d);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1403d3f40(self->f0x2e8_16, self->f0x2ea_8, v2->f0x2e8_16, v2->f0x2ea_8) == 0 || self->f0x24_32 != 0x35bf351f) {
        return;
    }
    v3 = (struct s_1403d3dd0_34 *)sub_144fa45a0(((struct class_1464de9c0 *)(self)));
    if (v3 == NULL || v3->f0x30_8 != 4) {
        return;
    }
    v4 = (struct s_1403d3dd0_35 *)sub_144eaa5c0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1403d3dd0_36 *)v4->f0x1f08_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1403d3dd0_37 *)v5->f0x28_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1403d3dd0_38 *)v6->f0x28_64;
    if (v7 == NULL || v7->f0x118_16 == 0) {
        return;
    }
    v8 = ((struct s_1403d3dd0_39 *)(*(ptr_u *)v7->f0x110_64));
    if (v8 == NULL) {
        return;
    }
    if ((*(uint32_u *)(v8->f0x10_64 + 28) & 0xfffffffe) != 2) {
        return;
    }
    if ((uint8_t)sub_144f474a0(v1->f0x9c_32, 0) == 0) {
        v9 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
        if (v9 == NULL) {
            return;
        }
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, local_38);
        v10 = *(float_u *)&g_1499f72ac;
        v11 = (uint128_t)as_u32(v10 * v10);
        local_48 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        if ((int32_t)sub_144ef66d0(v9, v1, 0x100200, ((uint64_t)(local_38)), ((uint64_t)(&local_48)), 0) <= 0) {
            return;
        }
    }
    self->f0xbec_8 = self->f0xbec_8 | 8;
    return;
}

int32_t sub_1403d3f40(uint16_t a1, uint8_t a2, uint16_t a3, uint8_t a4)
{
    uint8_t local_8[4];
    uint8_t local_4[4];

    *(uint16_u *)local_4 = a1;
    *(uint8_t *)&local_4[2] = a2;
    *(uint16_u *)local_8 = a3;
    *(uint8_t *)&local_8[2] = a4;
    *(uint8_t *)&local_4[3] = 0;
    *(uint8_t *)&local_8[3] = 0;
    return sub_145246580(((struct s_140143bb0_42 *)(local_4)), ((struct s_140143bb0_42 *)(local_8)));
}

void sub_1403d3f80(struct s_1403d3f80_0 *a1, struct s_1403d3f80_1 *a2, struct s_1403d3f80_2 *a3)
{
    void *v1, *v8, *v9, *v12, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v25, *v26, *v29, *v30, *v32,
        *v33, *v35;
    struct s_1403d3f80_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v22, v23, v24;
    uint64_t v10, v11, v14, v21, v27, v28, v31, v34;

    v1 = ((char *)((void *)a1)) + 8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1403d3f80_32 *)sub_14501bdd0(((void *)(a1->f0x48_64)), a1->f0x2785_8, a2->f0x0_16, a2->f0x2_8);
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = a3->f0x4_32;
    v4 = v2->f0x4_32;
    v5 = v4 + v3;
    if (a3->f0x0_32 >= v5) {
        v6 = v4;
    } else {
        if (v5 < 9) {
            v7 = v3;
            v8 = ((char *)((void *)a3)) + 16;
        } else {
            v8 = (void *)sub_144d9c140(8, (uint64_t)v5 << 4);
            v7 = a3->f0x4_32;
        }
        if (v7 != 0) {
            v9 = (void *)a3->f0x8_64;
            v10 = (uint64_t)v7 << 4;
            v11 = 0;
            do {
                v12 = ((char *)(v8)) + v11;
                if (v12 != NULL) {
                    v13 = ((char *)(v9)) + v11;
                    *(uint128_u *)v12 = *(uint128_u *)v13;
                    *(uint128_u *)v13 = 0;
                }
                v11 = v11 + 16;
            } while (v10 != v11);
            v14 = 0;
            do {
                v15 = ((char *)(v9)) + v14;
                if (*(uint64_u *)(((char *)(v15)) + 8) != 0) {
                    v16 = *(ptr_u *)v15;
                    *(uint32_u *)v16 = *(uint32_u *)v16 - 1;
                }
                v14 = v14 + 16;
                *(uint128_u *)v15 = 0;
            } while (v10 != v14);
        }
        v17 = (void *)a3->f0x8_64;
        if (((v17 == NULL) | ((uint64_t)a3 + 16 == (uint64_t)v17)) == 0) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        a3->f0x8_64 = (uint64_t)v8;
        a3->f0x0_32 = v5;
        v6 = v2->f0x4_32;
    }
    if (v6 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v18 = (void *)v2->f0x8_64;
    v19 = ((char *)((void *)a3)) + 16;
    v20 = v18;
    do {
        v21 = *(uint64_u *)v20;
        v22 = a3->f0x4_32;
        if (v22 == a3->f0x0_32) {
            v23 = (v22 < 2 ? 1 : v22 >> 1) + v22;
            if (v23 < 9) {
                v24 = v22;
                v25 = v19;
            } else {
                v25 = (void *)sub_144d9c140(8, (uint64_t)v23 << 4);
                v24 = a3->f0x4_32;
            }
            v26 = (void *)a3->f0x8_64;
            if (v24 != 0) {
                v27 = (uint64_t)v24 << 4;
                v28 = 0;
                do {
                    v29 = ((char *)(v25)) + v28;
                    if (v29 != NULL) {
                        v30 = ((char *)(v26)) + v28;
                        *(uint128_u *)v29 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = 0;
                    }
                    v28 = v28 + 16;
                } while (v27 != v28);
                v31 = 0;
                do {
                    v32 = ((char *)(v26)) + v31;
                    if (*(uint64_u *)(((char *)(v32)) + 8) != 0) {
                        v33 = *(ptr_u *)v32;
                        *(uint32_u *)v33 = *(uint32_u *)v33 - 1;
                    }
                    v31 = v31 + 16;
                    *(uint128_u *)v32 = 0;
                } while (v27 != v31);
                v26 = (void *)a3->f0x8_64;
            }
            if (((v26 == NULL) | (v19 == v26)) == 0) {
                sub_144d9c130(((uint64_t)(v26)));
            }
            a3->f0x8_64 = (uint64_t)v25;
            a3->f0x0_32 = v23;
            v34 = a3->f0x4_32;
        } else {
            v34 = v22;
            v25 = (void *)a3->f0x8_64;
        }
        a3->f0x4_32 = v34 + 1;
        if (v25 == NULL) goto continue_1403d40e5;
        v35 = ((char *)(v25)) + ((uint64_t)(uint32_t)v34 << 4);
        *(ptr_u *)v35 = ((char *)((void *)a1)) + 40;
        *(uint64_u *)(((char *)(v35)) + 8) = v21;
        if (v21 != 0) {
            a1->f0x28_32 = a1->f0x28_32 + 1;
        }
    continue_1403d40e5:
        v20 = ((char *)(v20)) + 8;
    } while ((uint64_t)v20 != (uint64_t)v18 + ((uint64_t)v6 << 3));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1403d41d0(void *a1)
{
    struct s_144f9fed0_0 *v1;

    *(uint8_t *)a1 = 0;
    v1 = (struct s_144f9fed0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd8f68cc);
    if (v1 != NULL) {
        if ((uint8_t)sub_144f9fed0(v1) != 0) {
            *(uint8_t *)a1 = 1;
        }
    }
    return;
}
