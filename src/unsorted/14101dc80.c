#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14101dc80.h"
#include "unsorted/140007980.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140030cf0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/14047ce80.h"
#include "unsorted/140526b10.h"
#include "unsorted/1409487d0.h"
#include "unsorted/140aabc70.h"
#include "unsorted/140af8330.h"
#include "unsorted/141cdcb50.h"
#include "unsorted/1424cb850.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/1459baef0.h"

uint64_t sub_14101dc80(struct s_14101dc80_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    struct s_14101dc80_33 *v2;
    void *v3;

    v1 = a1->f0x3d_8;
    if ((v1 & 4) != 0) {
        a1->f0x3d_8 = v1 & 0xbb;
        v2 = (struct s_14101dc80_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        v3 = (void *)v2->f0xed0_64;
        if (v3 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_14101dc80_33 *)sub_14101dcf0(a1, v3 + 64);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_14101dc80_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 68);
    } else {
        if ((v1 & 8) == 0) {
            return (rax & 0xffffffffffffff00) | v1;
        }
        a1->f0x3d_8 = v1 & 0xb3;
        v2 = (struct s_14101dc80_33 *)sub_14101dcf0(a1, (void *)a1 + 32);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_14101dc80_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 72);
    }
    a1->f0x3d_8 = a1->f0x3d_8 | (uint8_t)(uint64_t)v2;
    return (uint64_t)v2;
}

int32_t sub_14101dcf0(struct s_14101dcf0_0 *a1, void *a2)
{
    uint64_t rsi;
    struct s_14101dcf0_32 *v1, *v3;
    uint32_t v2;
    uint8_t v4, v5, v23, v24;
    struct s_14101dcf0_33 *v6;
    uint16_t v7, v19;
    uint64_t v8, v10, v11, v12, v13, v15, v21, v25, v26;
    struct s_14101dcf0_37 *v9;
    bool v14, v18;
    void *v16, *v17, *v20, *v22;
    uint64_t local_48;

    v1 = (struct s_14101dcf0_32 *)sub_1424cba30(*(uint32_u *)a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    a1->f0x28_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return v2;
    }
    sub_1409488d0(a1);
    v3 = (struct s_14101dcf0_32 *)a1->f0x28_64;
    v4 = v3->f0x9_8;
    v5 = v4;
    if (v4 == 0) {
        v6 = *(ptr_u *)&g_147613e10;
        v7 = v3->f0x18_16;
        if (v6->f0xc_32 - v6->f0x10_32 < v7) {
            return 0;
        }
        if (v7 != 0) {
            local_48 = (uint64_t)a2;
            v8 = 0;
            do {
                v9 = *(ptr_u *)&g_147613e10;
                v10 = v8 * 272 + *(uint64_u *)(a1->f0x28_64 + 16);
                v11 = v9->f0x20_64;
                for (;;) {
                    if ((uint32_t)v11 == 0x1fffe) {
                        return 0;
                    }
                    v12 = (uint64_t)(uint32_t)v11 << 2;
                    v13 = v9->f0x20_64;
                    v14 = v11 == v13;
                    v9->f0x20_64 = v14 ? (*(uint32_u *)(v9->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
                    if (v11 != v13) {
                        v11 = v14 ? v11 : v13;
                    } else {
                        break;
                    }
                }
                v9->f0x10_32 = v9->f0x10_32 + 1;
                v15 = v9->f0x28_64 + v12;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v9->f0x30_32;
                v16 = (void *)v9->f0x0_64;
                v17 = v16 + v9->f0x8_32 * (uint32_t)v11;
                v18 = v16 == NULL;
                if (v18 || v9->f0x18_64 == 0) {
                    if (v18) {
                        return 0;
                    }
                } else {
                    sub_14004c030(v9, v17);
                }
                sub_141cdcb90(v17);
                sub_1424cb9d0(v17, a1->f0x10_64);
                *(uint64_u *)(v17 + 4816) = v10;
                sub_140aabc70(v17);
                sub_140030cf0(v17);
                v19 = a1->f0x8_16;
                v20 = (void *)a1->f0x0_64;
                if (v19 != a1->f0xa_16) {
                    v21 = v19;
                    v22 = v20;
                } else {
                    v22 = (void *)sub_144d9c140(8, ((uint64_t)v19 << 3) + 128);
                    if (v19 != 0) {
                        memcpy(v22, v20, (uint32_t)v19 << 3);
                    }
                    if (v20 != NULL) {
                        sub_144d9c130(v20);
                    }
                    a1->f0xa_16 = v19 + 16;
                    a1->f0x0_64 = (uint64_t)v22;
                    v21 = a1->f0x8_16;
                }
                v8 = v8 + 1;
                a1->f0x8_16 = v21 + 1;
                v6 = (struct s_14101dcf0_33 *)(uint64_t)(uint16_t)v21;
                *(ptr_u *)(v22 + ((uint64_t)v6 << 3)) = v17;
            } while (v8 != v7);
            v3 = (struct s_14101dcf0_32 *)a1->f0x28_64;
            v5 = v3->f0x9_8;
            v2 = (v21 & 0xffffffffffffff00) | 1;
        }
    } else {
        v6 = (struct s_14101dcf0_33 *)__clobbered_rcx;
    }
    v23 = (a1->f0x3c_8 & 0xfe) | v5;
    a1->f0x3c_8 = v23;
    if ((v5 & 1) != 0) {
        v24 = v23;
    } else {
        v25 = sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_140afb4c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1400), v25);
        v24 = a1->f0x3c_8;
        v3 = (struct s_14101dcf0_32 *)a1->f0x28_64;
    }
    a1->f0x1c_32 = a1->f0x18_32;
    a1->f0x18_32 = *(uint32_u *)a2;
    a1->f0x30_64 = v3->f0x0_64;
    a1->f0x3c_8 = (v24 & 0xfd) | (v3->f0x8_8 << 1);
    if ((a1->f0x3d_8 & 1) == 0) {
        if (v3->f0xa_8 != 1) {
            return v2;
        }
    } else if ((v24 & 4) == 0) {
        return v2;
    }
    v26 = sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_1459bb770(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 136), v26);
    return v2;
}
