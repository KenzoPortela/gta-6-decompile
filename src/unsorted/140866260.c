#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140866260.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/140196350.h"
#include "unsorted/140655950.h"
#include "unsorted/140655960.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140865eb0.h"
#include "unsorted/140865fa0.h"
#include "unsorted/14118eaf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145356820.h"
#include "unsorted/145ec2b50.h"

void sub_140866260(struct s_140866260_0 *a1, struct s_140866260_1 *a2, struct s_1408665f0_1 *a3)
{
    int32_t v1;
    struct s_140866260_32 *v2;
    uint64_t v3, v4, v5, v7, v14, v15, v20, v21;
    bool v6;
    void *v8, *v12, *v16;
    struct s_140866260_33 *v9, *v17;
    uint32_t v10, v11, v13;
    struct s_140866260_34 *v18;
    struct s_140866260_35 *v19;
    uint8_t local_60[41];

    v1 = (uint32_t)sub_1408664b0(a1, a3);
    if (v1 <= -1) {
        v2 = *(ptr_u *)&g_147bd2708;
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = v8 + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                sub_1408665f0(v9, a3);
                sub_140866910(v9, a2);
                v10 = a1->f0xc_32;
                if (v10 == a1->f0x8_32) {
                    v11 = (v10 > 1 ? v10 >> 1 : 1) + v10;
                    v12 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
                    v13 = a1->f0xc_32;
                    if (v13 != 0) {
                        memcpy(v12, a1->f0x10_64, (uint64_t)v13 << 3);
                    }
                    v14 = a1->f0x10_64;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    a1->f0x10_64 = (uint64_t)v12;
                    a1->f0x8_32 = v11;
                    v15 = a1->f0xc_32;
                } else {
                    v15 = v10;
                    v12 = (void *)a1->f0x10_64;
                }
                a1->f0xc_32 = v15 + 1;
                *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v15 << 3)) = v9;
                if ((uint8_t)sub_145356d40(v9, a1->f0x28_64) == 0) {
                    return;
                }
                v16 = (void *)v9 + 128;
                if (*(uint64_u *)v16 != 0) {
                    return;
                }
                if (v9->f0x78_64 != 0) {
                    return;
                }
                if (a1->f0x80_64 == (uint64_t)v9) {
                    return;
                }
                v17 = (struct s_140866260_33 *)a1->f0x88_64;
                if (v17 != NULL) {
                    v17->f0x78_64 = (uint64_t)v9;
                    *(uint64_u *)v16 = a1->f0x88_64;
                    a1->f0x88_64 = (uint64_t)v9;
                    if (a1->f0x80_64 != 0) {
                        a1->f0x90_64 = a1->f0x90_64 + 1;
                        return;
                    }
                } else {
                    a1->f0x88_64 = (uint64_t)v9;
                }
                a1->f0x80_64 = (uint64_t)v9;
                a1->f0x90_64 = a1->f0x90_64 + 1;
                return;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    v18 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v1 << 3));
    if ((uint8_t)sub_140866910(v18, a2) == 0) {
        return;
    }
    v19 = (struct s_140866260_35 *)v18->f0x88_64;
    if (v19 == NULL) {
        return;
    }
    for (;;) {
        if (v19->f0x3c_32 != 0) {
            v20 = sub_1450fb340(v18->f0x10_32);
            if (v20 != 0) {
                v21 = sub_140655950(v19->f0x38_32);
                if (v21 != 0) {
                    *(uint32_u *)local_60 = a2->f0x0_32;
                    *(ptr_u *)&local_60[8] = v18;
                    *(uint64_u *)&local_60[16] = v20;
                    *(uint64_u *)&local_60[24] = v21;
                    *(ptr_u *)&local_60[32] = v19;
                    *(uint8_t *)&local_60[40] = 0;
                    VCALL(a1, 5)(a1, local_60);
                }
            }
        }
        v19 = (struct s_140866260_35 *)v19->f0x48_64;
        if (v19 == NULL) break;
    }
    return;
}

int32_t sub_1408664b0(struct s_1408664b0_0 *a1, struct s_1408665f0_1 *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v6;
    struct s_1408664b0_32 *v7;
    float v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_108[24];

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = (uint64_t)v2 << 3;
        v3 = v1;
        v6 = v5;
        for (;;) {
            v7 = *(ptr_u *)v3;
            sub_1408665f0(local_108, a2);
            if (*(uint32_u *)&local_108[16] == v7->f0x10_32 && *(uint32_u *)&local_108[20] == v7->f0x14_32) {
                v8 = v7->f0x0_f32;
                v9 = *(float_u *)local_108;
                if (v8 == v9) {
                    v10 = v7->f0x4_f32;
                    v11 = *(float_u *)&local_108[4];
                    if (v10 == v11) {
                        v12 = v7->f0x8_f32;
                        v13 = *(float_u *)&local_108[8];
                        if (v12 == v13) {
                            v14 = v7->f0xc_f32;
                            v15 = *(float_u *)&local_108[12];
                            sub_1408666b0(local_108);
                            if (v14 != v15) goto continue_b5;
                            break;
                        }
                    }
                }
            }
            sub_1408666b0(local_108);
        continue_b5:
            if (v6 == 8) {
                v3 = v1 + v5;
                break;
            }
            v3 = v3 + 8;
            v6 = v6 - 8;
        }
        v1 = (void *)a1->f0x10_64;
        v4 = a1->f0xc_32;
    }
    return (uint64_t)v3 != (uint64_t)v1 + (v4 << 3) ? (uint32_t)(((uint64_t)v3 - (uint64_t)v1) >> 3) : 0xffffffff;
}

struct s_1408665f0_0 *sub_1408665f0(struct s_1408665f0_0 *a1, struct s_1408665f0_1 *a2)
{
    uint64_t v1;
    uint128_t v2;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    v1 = a2->f0x10_64;
    a1->f0x10_64 = v1;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    ((__regs_t (*)(FD_ANYARGS))sub_140866660)(a1->f0x4_32, v1,   &v2);
    a1->f0x70_f32 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    return a1;
}

__regs_t sub_140866660(uint128_t a1, uint32_t a2)
{
    struct s_140866660_32 *rax;

    if (0.0f > as_f32((uint32_t)a1)) {
        rax = (struct s_140866660_32 *)sub_1450fb340(a2);
        if (rax == NULL || rax->f0x30_8 != 4) {
            a1 = 0x3e800000;
        } else {
            rax = (struct s_140866660_32 *)rax->f0x20_64;
            a1 = (uint128_t)as_u32(f32_min_x86(*(float_u *)((void *)rax + 44) * 0.75f, 0.25f));
        }
    }
    return __regs(  (uint64_t)rax,   a1);
}

void sub_1408666b0(struct s_1408666b0_0 *a1)
{
    struct s_1408666b0_32 *v1, *v2, *v3, *v6, *v19;
    struct s_1408666b0_34 *v4, *v5;
    void *v7, *v8;
    struct s_1408666b0_33 *v9;
    uint32_t v10, v11, v13;
    uint64_t v12, v14, v15, v17, v18;
    bool v16;
    uint64_t local_60;

    v1 = (struct s_1408666b0_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_1408666b0_32 *)v1->f0x48_64;
            v3 = (struct s_1408666b0_32 *)a1->f0x88_64;
            if (v3 != v1) {
                v4 = (struct s_1408666b0_34 *)a1->f0x90_64;
                if ((void *)v4 == v1) {
                    a1->f0x90_64 = v4->f0x50_64;
                    v1->f0x50_64 = 0;
                    v5 = (struct s_1408666b0_34 *)a1->f0x90_64;
                    if (v5 != NULL) {
                        v5->f0x48_64 = 0;
                    }
                } else {
                    *(ptr_u *)(v1->f0x50_64 + 72) = v2;
                    v2->f0x50_64 = v1->f0x50_64;
                    *(uint128_u *)&v1->f0x48_64 = 0;
                }
            } else {
                a1->f0x88_64 = v3->f0x48_64;
                v1->f0x48_64 = 0;
                v6 = (struct s_1408666b0_32 *)a1->f0x88_64;
                if (v6 == NULL) {
                    a1->f0x90_64 = 0;
                } else {
                    v6->f0x50_64 = 0;
                }
            }
            a1->f0x98_64 = a1->f0x98_64 - 1;
            v7 = (void *)v1->f0x20_64;
            if (v7 != NULL) {
                v8 = *(ptr_u *)v7;
                local_60 = (uint64_t)a1;
                VTCALL(v8, 0)(v7, 1);
            }
            v1->f0x20_64 = 0;
            v9 = *(ptr_u *)&g_147bd2700;
            v10 = ((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32;
            v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v12 = v9->f0x20_64;
            v13 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
            v9->f0x10_32 = v9->f0x10_32 - 1;
            v14 = v13 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v9->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | (v13 & 0xfffe0000);
                v15 = v9->f0x20_64;
                v16 = v12 == v15;
                v9->f0x20_64 = v16 ? ((v12 & 0xffffffff00000000) | v14) + 0x100000000 : v15;
                if (v12 != v15) {
                    v12 = v16 ? v12 : v15;
                } else {
                    break;
                }
            }
            if (v9->f0x18_64 != 0) {
                local_60 = (uint64_t)a1;
                sub_140189080(v9, v1);
            }
            if (v2 == NULL) break;
            v1 = v2;
        }
    }
    a1->f0xa4_32 = 0;
    v17 = a1->f0xa8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v18 = a1->f0x98_64;
    if (v18 == 0) {
        return;
    }
    for (;;) {
        v19 = (struct s_1408666b0_32 *)a1->f0x88_64;
        if (v19 != NULL) {
            sub_145ec2b50((void *)a1 + 136, v19);
            v18 = a1->f0x98_64;
        }
        if (v18 == 0) break;
    }
    return;
}

int8_t sub_140866910(struct s_140866910_0 *a1, struct s_140866910_1 *a2)
{
    uint32_t v1, v5, v6;
    void *v2, *v7, *v9, *v10, *v11;
    uint8_t v3;
    uint64_t v4, v8;
    uint128_t local_48;

    v1 = a1->f0xa4_32;
    v2 = (void *)a1->f0xa8_64;
    local_48 = a2->f0x0_64;
    v3 = (uint8_t)sub_14118eba0(v1, v2, &local_48);
    if (v3 != 0) {
        return v3 ^ 1;
    }
    if (v1 != a1->f0xa0_32) {
        v4 = v1;
    } else {
        v5 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v2 = (void *)sub_144d9c140(4, (uint64_t)v5 << 3);
        v6 = a1->f0xa4_32;
        v7 = (void *)a1->f0xa8_64;
        if (v6 != 0) {
            v8 = 0;
            do {
                v9 = v2 + v8;
                if (v9 != NULL) {
                    v10 = v7 + v8;
                    *(uint32_u *)v9 = *(uint32_u *)v10;
                    *(uint32_u *)(v9 + 4) = *(uint32_u *)(v10 + 4);
                }
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
            v7 = (void *)a1->f0xa8_64;
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        a1->f0xa8_64 = (uint64_t)v2;
        a1->f0xa0_32 = v5;
        v4 = a1->f0xa4_32;
    }
    a1->f0xa4_32 = v4 + 1;
    if (v2 != NULL) {
        v11 = v2 + ((uint64_t)(uint32_t)v4 << 3);
        *(uint32_u *)v11 = a2->f0x0_32;
        *(uint32_u *)(v11 + 4) = a2->f0x4_32;
    }
    return v3 ^ 1;
}
