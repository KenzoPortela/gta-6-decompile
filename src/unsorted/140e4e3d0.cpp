#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e4e3d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140306b30.h"
#include "unsorted/140323580.h"
#include "unsorted/1404a8d90.h"
#include "unsorted/140a050a0.h"
#include "unsorted/140abd050.h"
#include "unsorted/144204540.h"
#include "unsorted/144e74ba0.h"

uint128_t sub_140e4e3d0(struct s_140e4e3d0_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v3, *v16;
    uint128_t v4, v5, v6, v7, v8, v13, v14, v20, v22;
    uint32_t v9;
    float v10, v11, v12, v18, v21, v23, v24;
    uint8_t v15, v19;
    uint64_t v17;

    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)a1 + 160)))->vf10();
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 320)))->vf10();
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 448)))->vf10();
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 576)))->vf10();
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 704)))->vf10();
    a1->f0x70_64 = v_fmul32x4((uint128_t)a1->f0x80_64, (uint128_t)a1->f0x78_64);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 1520)))->vf10();
    v1 = ((char *)((void *)a1)) + 976;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v1))->vf10();
    v2 = ((char *)((void *)a1)) + 1104;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v2))->vf10();
    v3 = ((char *)((void *)a1)) + 1232;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v3))->vf10();
    v4 = a1->f0x50_64;
    *(uint128_t *)&a1->f0x10_32 = v_shuffle32x4(v4, v4, 0, 1, 4, 4);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(v2,   &v5);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(v1,   &v6);
    *(uint128_t *)&a1->f0x40_32 = v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 4, 2, 3), v6, 0, 1, 4, 4);
    v7 = *(uint128_t *)&a1->f0x10_32;
    v8 = v_fmul32x4(v7, v7);
    a1->f0x8c_32 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v3))->vf6() != 0) {
        v9 = a1->f0x58_32;
        if (*(uint8_t *)&g_149a62640 != 0) {
            v10 = 1.25f;
        } else {
            v10 = 1.5f;
        }
        v11 = as_f32(v9 & 0x7fffffff);
        v12 = as_f32(as_u32(v10 * a1->f0x50_f32) & 0x7fffffff);
        if (v11 > v12) {
            a1->f0x10_32 = v9;
        }
        ((void (*)(FD_ANYARGS))sub_1404a8d90)(v3,   &v13);
        if (*(uint8_t *)&g_149a62640 != 0) {
            v14 = 0x3fa00000;
        } else {
            v14 = 0x3fc00000;
        }
        if (as_f32((uint32_t)(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)(insert128(v14, as_u32(as_f32((uint32_t)v14) * a1->f0x40_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            a1->f0x40_32 = v13;
        }
        v15 = v11 > v12;
    } else {
        v15 = 0;
    }
    *(uint8_t *)&g_149a62640 = v15;
    ((struct class_1465c0c80 *)((struct class_1465c0c80 *)((uint64_t)a1 + 832)))->vf10();
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)a1 + 1360)))->vf10();
    *(uint128_t *)a1 = v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)(((char *)((void *)a1)) + 32));
    ((struct class_1465c0ef0 *)((struct class_1465c0ef0 *)((uint64_t)a1 + 1648)))->vf10(a2);
    *(uint128_t *)a1 = v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)(((char *)((void *)a1)) + 48));
    if (a1->f0x3c0_f32 > 1e-6f) {
        a1->f0x90_32 = *(uint32_u *)&g_14abbef40;
    }
    v16 = (void *)sub_144e76200();
    v17 = VCALL(v16, 3)(v16);
    if ((uint8_t)v17 != 0) {
        v18 = a1->f0x0_f32;
        if (f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18) >= 1e-6f) {
            v19 = 1;
            v20 = u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v21 = a1->f0x4_f32;
            v22 = (uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = f32_max_x86(as_f32((uint32_t)v22), v21);
            v19 = v23 >= 1e-6f;
            v20 = insert128(v22, as_u32(v23), 0, 32);
        }
        a1->f0x94_8 = v19;
    } else {
        v24 = a1->f0x3c0_f32;
        a1->f0x94_8 = v24 > 1e-6f;
        v20 = (uint128_t)as_u32(v24);
    }
    return v20;
}

void class_1465c0c80::vf10()
{
    uint32_t v1, v5, v6, v9, v11, v13;
    void *v2;
    uint64_t v3, v4, v8;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            if ((uint8_t)this->vt->vf5(this, v4)   == 0) {
                this->vt->vf4(this, v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = this->f0x20_32;
    for (;;) {
        if ((v5 & 0x1ff0000) == 0) {
            v6 = this->f0x20_32;
            v7 = v5 == v6;
            this->f0x20_32 = v7 ? v5 + 1 : v6;
            if (v5 == v6) {
                this->sub_140a050a0();
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
        } else {
            v8 = v5;
            v9 = this->f0x20_32;
            v10 = v5 == v9;
            this->f0x20_32 = v10 ? v5 + 256 : v9;
            if (v5 != v9) {
                v5 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)this->f0x28_64 >> 7) & 0xffffff;
            v12 = this->f0x28_64;
            v13 = v11;
            while (v13 != 0) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = this->f0x28_64;
                } else {
                    v14 = this->f0x28_64;
                    v15 = v12 == v14;
                    this->f0x28_64 = v15 ? v12 + -4294967296 : v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b22;
                    v12 = v16;
                }
                v13 = v13 - 1;
            }
            v17 = this->f0x28_64;
            do {
                local_40 = v17;
                for (; v17 <= 4294967295; v17 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_40) != 0) goto L_b22;
                }
                v18 = this->f0x28_64;
                v19 = v17 == v18;
                this->f0x28_64 = v19 ? v17 + -4294967296 : v18;
                v17 = v19 ? v17 : v18;
            } while (local_40 != (uint64_t)v17);
        L_b22:
            v5 = v8;
        }
    }
}

void class_1465c0ef0::vf10(uint8_t a2)
{
    uint32_t v1, v5, v6, v9, v11, v13;
    void *v2;
    uint64_t v3, v4, v8;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            if ((uint8_t)this->vt->vf5(this, v4)   == 0) {
                this->vt->vf4(this, v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = this->f0x20_32;
    for (;;) {
        if ((v5 & 0x1ff0000) == 0) {
            v6 = this->f0x20_32;
            v7 = v5 == v6;
            this->f0x20_32 = v7 ? v5 + 1 : v6;
            if (v5 == v6) {
                this->sub_144209270(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
        } else {
            v8 = v5;
            v9 = this->f0x20_32;
            v10 = v5 == v9;
            this->f0x20_32 = v10 ? v5 + 256 : v9;
            if (v5 != v9) {
                v5 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)this->f0x28_64 >> 7) & 0xffffff;
            v12 = this->f0x28_64;
            v13 = v11;
            while (v13 != 0) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = this->f0x28_64;
                } else {
                    v14 = this->f0x28_64;
                    v15 = v12 == v14;
                    this->f0x28_64 = v15 ? v12 + -4294967296 : v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b22;
                    v12 = v16;
                }
                v13 = v13 - 1;
            }
            v17 = this->f0x28_64;
            do {
                local_48 = v17;
                for (; v17 <= 4294967295; v17 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_48) != 0) goto L_b22;
                }
                v18 = this->f0x28_64;
                v19 = v17 == v18;
                this->f0x28_64 = v19 ? v17 + -4294967296 : v18;
                v17 = v19 ? v17 : v18;
            } while (local_48 != (uint64_t)v17);
        L_b22:
            v5 = v8;
        }
    }
}
