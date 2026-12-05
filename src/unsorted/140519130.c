#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140519130.h"
#include "unsorted/140001000.h"
#include "unsorted/14003a110.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140071fe0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f50c0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1400ff250.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401899d0.h"
#include "unsorted/140301860.h"
#include "unsorted/140cdde50.h"
#include "unsorted/143b70860.h"
#include "unsorted/143ccb930.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/14501bc70.h"
#include "unsorted/14503ae80.h"
#include "unsorted/14517d750.h"
#include "unsorted/1452e9080.h"
#include "unsorted/1452e9f20.h"
#include "unsorted/14537ee60.h"
#include "unsorted/1453b7790.h"
#include "unsorted/1453b77c0.h"
#include "unsorted/1454b6730.h"

void sub_140519130(struct s_140519130_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x6c_8 == 0), 0)) {
        v1 = (void *)a1->f0x60_64;
        v2 = a1->f0x5c_32;
        sub_14051a380(v1, v1 + (v2 << 3), v2);
        a1->f0x6c_8 = 1;
    }
    return;
}

int32_t sub_140519160(struct s_140519160_0 *a1)
{
    return a1->f0x54_32;
}

int32_t sub_140519170(uint8_t a1, uint32_t a2, struct s_140519170_2 *a3)
{
    uint64_t rsi;
    uint128_t v1;
    uint32_t v2;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 != 4) {
        if ((int32_t)sub_1405192e0(a3, a2) <= 0) {
            return 0;
        }
    }
    if (*(uint8_t *)&g_14a9e8acc == 1) {
        v1 = *(uint128_t *)(sub_14501bc70(a3->f0x20_64) + 16);
        local_38 = a3->f0x40_64;
        local_28 = v1;
        if ((uint8_t)sub_144eb95f0(&local_28, &local_38) != 0) {
            return 0;
        }
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1 & 1) == 0), 1)) {
        return v2;
    }
    if ((int32_t)sub_1452e9f20(a3, 0) >= 1) {
        if ((uint8_t)sub_1452e9cf0(0) != 0) {
            return v2;
        }
    }
    if ((int32_t)sub_1452e9f20(a3, 1) >= 1) {
        if ((uint8_t)sub_1452e9cf0(1) != 0) {
            return v2;
        }
    }
    if ((int32_t)sub_1452e9f20(a3, 2) >= 1) {
        if (__builtin_expect(!!((uint8_t)sub_1452e9cf0(2) != 0), 0)) {
            return v2;
        }
    }
    if ((int32_t)sub_1452e9f20(a3, 3) >= 1) {
        if (__builtin_expect(!!((uint8_t)sub_1452e9cf0(3) != 0), 0)) {
            return v2;
        }
    }
    if ((int32_t)sub_1452e9f20(a3, 4) >= 1) {
        if (__builtin_expect(!!((uint8_t)sub_1452e9cf0(4) != 0), 0)) {
            return v2;
        }
    }
    if ((int32_t)sub_1452e9f20(a3, 5) >= 1) {
        if (__builtin_expect(!!((uint8_t)sub_1452e9cf0(5) != 0), 0)) {
            return v2;
        }
    }
    if ((int32_t)sub_1452e9f20(a3, 6) < 1) {
        return 0;
    }
    if ((uint8_t)sub_1452e9cf0(6) != 0) {
        return v2;
    }
    return 0;
}

int32_t sub_1405192e0(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 4), 0)) {
        return 0;
    }
    return *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 156);
}

int32_t sub_140519300(struct s_140519300_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint32_t v1, v4, v6, v7, v9, v10, v13, v15, v16, v18, v22, v24, v25;
    void *v2, *v8, *v11, *v12, *v19, *v20, *v21, *v26;
    uint64_t v3, v17;
    struct s_140519300_32 *v5;
    struct s_140519300_34 *v14;
    struct s_140519300_35 *v23;
    uint8_t local_48[16];

    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v2 + v3);
            if (v4 == 0x1ffff) goto continue_b7;
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) goto continue_b7;
            if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b7;
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL) {
                if ((uint8_t)sub_1405196a0(v8 + v6 * v5->f0x8_32, 0, 0) == 0) {
                    return 0;
                }
            }
        continue_b7:
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
        rbp = 0;
    }
    if (a2 != 0) {
        VCALL(a1, 11)(a1);
    }
    if (a3 != 0) {
        v9 = *(uint32_u *)(a1->f0x60_64 + 112);
        if (v9 == 6 || v9 == 0) {
            *(uint32_u *)local_48 = 0;
            *(uint64_u *)&local_48[8] = 0;
            sub_1453b7790(local_48);
            v10 = a1->f0x44_32;
            if (v10 != 0) {
                v11 = (void *)a1->f0x48_64;
                v12 = v11 + ((uint64_t)v10 << 2);
                do {
                    v12 = v12 - 4;
                    v13 = *(uint32_u *)v12;
                    if (v13 == 0x1ffff) continue;
                    v14 = *(ptr_u *)&g_14abb6918;
                    v15 = v13 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) continue;
                    if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) continue;
                    v17 = v14->f0x0_64;
                    if (v17 != 0) {
                        sub_1454b6730(v17 + v15 * v14->f0x8_32);
                        v11 = (void *)a1->f0x48_64;
                    }
                } while (v12 != v11);
            }
            while (*(uint32_u *)local_48 != 0) {
                sub_1453b77c0(local_48);
            }
        }
    }
    v18 = a1->f0x44_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0x48_64;
        v20 = v19 + ((uint64_t)v18 << 2);
        do {
            v21 = v20 - 4;
            v22 = *(uint32_u *)v21;
            if (v22 == 0x1ffff) goto continue_b31;
            v23 = *(ptr_u *)&g_14abb6918;
            v24 = v22 & 0x1ffff;
            v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
            if ((~v25 & v23->f0x30_32) != 0) goto continue_b31;
            if ((v25 & 0x7fe0000) != (v22 & 0xfffe0000)) goto continue_b31;
            v26 = (void *)v23->f0x0_64;
            if (v26 != NULL) {
                sub_140cdde50(v26 + v24 * v23->f0x8_32);
                sub_1401899d0(a1, v20);
                v19 = (void *)a1->f0x48_64;
            }
        continue_b31:
            v20 = v21;
        } while (v20 != v19);
    }
    a1->f0x44_32 = 0;
    VCALL(a1, 9)(a1);
    return (rbp & 0xffffffffffffff00) | 1;
}

int32_t sub_140519500(struct s_140519500_0 *a1, int32_t a2, struct s_140519980_0 *a3)
{
    uint32_t v1, v2, v5, v7, v8, v11, v14, v16, v17, v20;
    void *v3, *v4, *v9, *v10, *v13, *v18, *v19;
    struct s_140519500_33 *v6;
    int32_t v12, v21;
    struct s_140519500_32 *v15;

    v1 = a1->f0xb4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)(a1->f0xb8_64 + ((uint64_t)v1 << 2));
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            v4 = v3;
            v2 = 0;
            do {
                v3 = v3 - 4;
                v5 = *(uint32_u *)v3;
                if (v5 == 0x1ffff) goto continue_b20;
                v6 = *(ptr_u *)&g_14abb6918;
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b20;
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) goto continue_b20;
                v10 = v9 + v7 * v6->f0x8_32;
                if ((uint8_t)sub_1405196a0(v10, 0, 0) == 0) goto continue_b20;
                v11 = (uint32_t)sub_140cdde50(v10);
                sub_140188d30(a1, v4);
                a1->f0xd4_32 = a1->f0xd4_32 - v11;
                v12 = v2 + v11;
                if (v12 >= a2) {
                    return v12;
                }
                v2 = v12;
            continue_b20:
                v4 = v4 - 4;
            } while ((uint64_t)v3 != a1->f0xb8_64);
        } else {
            v13 = v3;
            v2 = 0;
            do {
                v3 = v3 - 4;
                v14 = *(uint32_u *)v3;
                if (v14 == 0x1ffff) goto continue_b9;
                v15 = *(ptr_u *)&g_14abb6918;
                v16 = v14 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b9;
                v18 = (void *)v15->f0x0_64;
                if (v18 == NULL) goto continue_b9;
                v19 = v18 + v16 * v15->f0x8_32;
                if ((uint8_t)sub_140519980(a3, v19) == 0) goto continue_b9;
                if ((uint8_t)sub_1405196a0(v19, 0, 0) == 0) goto continue_b9;
                v20 = (uint32_t)sub_140cdde50(v19);
                sub_140188d30(a1, v13);
                a1->f0xd4_32 = a1->f0xd4_32 - v20;
                v21 = v2 + v20;
                if (v21 >= a2) {
                    v2 = v21;
                    break;
                }
                v2 = v21;
            continue_b9:
                v13 = v13 - 4;
            } while ((uint64_t)v3 != a1->f0xb8_64);
        }
    }
    return v2;
}

int8_t sub_1405196a0(struct s_1405196a0_0 *a1, uint64_t a2, uint8_t a3)
{
    int32_t v1, v4, v6, v7, v8, v9;
    uint128_t v2;
    bool v3;
    struct s_1405196a0_34 *v5;
    uint64_t v10, v12;
    struct s_1405196a0_35 *v11;
    uint8_t local_58[9];
    uint128_t local_48;

    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656);
    if (v1 == 5 || v1 == 3) {
        if (__builtin_expect(!!((uint8_t)sub_1405198d0(a1) == 0), 1)) {
            return 0;
        }
        a2 = (uint32_t)a2;
    }
    v2 = insert128(insert128(insert128(insert128((uint128_t)(uint8_t)a2, a3, 8, 8), 1, 24, 8), 1, 32, 8), 1, 56, 8);
    v3 = v1 != 8;
    if (!v3 || v1 == 6) {
        v2 = v2 & 0xffffff00ffffffff;
    }
    v4 = a1->f0x9c_32;
    if (__builtin_expect(!!(v3), 0)) {
        v5 = (struct s_1405196a0_34 *)sub_144e591d0(v4);
        if (v5 == NULL) goto L_b14;
        if (__builtin_expect(!!(v1 == 11), 0)) {
            return 0;
        }
        v6 = v4;
    } else {
        if ((uint8_t)sub_140519810(v4) == 0) {
            return 0;
        }
        v7 = a1->f0x9c_32;
        v5 = (struct s_1405196a0_34 *)sub_144e591d0(v7);
        if (v5 == NULL) goto L_b14;
        v6 = v7;
    }
    v8 = v5->f0x13c_32;
    v9 = v5->f0x140_32;
    local_48 = v2;
    v10 = sub_140519880(v8, v9, &local_48, 0);
    if (__builtin_expect(!!((uint32_t)v10 != 2), 0)) {
        if ((uint32_t)v10 != 0) {
            return 0;
        }
        return (v10 & 0xffffffffffffff00) | 1;
    }
    if (!v3) {
        v11 = (struct s_1405196a0_35 *)sub_144e591d0(v6);
        if (v11 != NULL) {
            if (v11->f0x160_32 >= *(uint32_u *)&g_14927f8ac) {
                return 0;
            }
            sub_140519860(v11);
        }
    }
L_b14:
    *(uint64_u *)local_58 = v2;
    *(uint8_t *)&local_58[8] = 0;
    v12 = sub_14537ee60(a1, local_58);
    return v12;
}

int32_t sub_140519810(uint32_t a1)
{
    struct s_140519810_32 *v1;
    struct s_144ef62d0_0 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_140519810_32 *)sub_144e591d0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x121_8 == 0), 1)) {
        v2 = (struct s_144ef62d0_0 *)sub_144e59150(a1);
        if (v2 == NULL) {
            v3 = a1;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_144ef62d0(v2, 0) != 0), 1)) {
                return 0;
            }
            v3 = 0;
        }
        v4 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_140519860(struct s_140519860_0 *a1)
{
    a1->f0x160_32 = *(uint32_u *)&g_14abbef44;
    *(uint32_u *)&g_1492def90 = *(uint32_u *)&g_1492def90 + 1;
    return;
}

int32_t sub_140519880(uint32_t a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint128_t xmm2;
    uint64_t v1;

    v1 = v_eq8x16(*(uint128_u *)a3, 0);
    return *(uint32_u *)&g_14a94378c == a2 ? ((uint8_t)(~(uint8_t)movemask8x16(pshufb(v_shuffle16x8(v_zext8to16x8(v1), v_zext8to16x8(v1 ^ (uint64_t)v_eq32x4(xmm2, xmm2)), 0, 1, 2, 11, 12, 5, 6, 15), 0xe0c0a0806040200)) | a4) != 0 ? 2 : a1) : 2;
}

int32_t sub_1405198d0(struct s_1405198d0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1405198d0_32 *v2;
    struct s_1405198d0_33 *v3;
    int32_t v4;
    float v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_1405198d0_32 *)sub_144e591d0(a1->f0x9c_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_1405198d0_33 *)sub_14517d750(v2->f0x80_32);
    if (v3 != NULL) {
        v4 = v3->f0x40_32;
        if (v4 >= 1) {
            sub_1400f50c0(v3, &local_38);
            local_58 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_58, &local_48);
            v5 = (float)v4 * 1.5f;
            v6 = v_fsub32x4(local_48, local_38);
            v7 = v_fmul32x4(v6, v6);
            v8 = (uint128_t)as_u32(v5 * v5);
            v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_ugt32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v1 = 0;
            }
        }
    }
    return v1;
}

int32_t sub_140519980(struct s_140519980_0 *a1, struct s_140519980_1 *a2)
{
    struct s_140519980_32 *v1;
    uint32_t v2, v4, v8, v9;
    struct s_140519980_33 *v3, *v5;
    uint64_t v6, v10;
    uint128_t v7;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x0_8 == 1) {
        v1 = (struct s_140519980_32 *)sub_144e591d0(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_1452e9cf0(v1->f0xb8_32) == 0) {
                return 0;
            }
        }
    }
    v2 = a2->f0xa0_32;
    v3 = (struct s_140519980_33 *)sub_144d9d7a0((uint16_t)v2, v2 >> 16);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v3 = (struct s_140519980_33 *)sub_144ee64a0((uint32_t)(int16_t)v2);
        if (__builtin_expect(!!(v3 != NULL && v3->f0x10_8 != 0), 1)) {
            return 0;
        }
    }
    if (*(uint8_t *)&g_14a9e8acc == 1) {
        v3 = (struct s_140519980_33 *)sub_144e591d0(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x80_32;
            v5 = (struct s_140519980_33 *)sub_14517d750(v4);
            if (v5 == NULL) {
                v3 = v5;
            } else {
                v6 = sub_14501bc70(v5);
                sub_143ccb930(v3->f0x8_64, v4, &local_50);
                v7 = *(uint128_t *)(v6 + 16);
                local_48 = local_50;
                local_38 = v7;
                v3 = (struct s_140519980_33 *)sub_144eb95f0(&local_38, &local_48);
                if ((uint8_t)(uint64_t)v3 != 0) {
                    return 0;
                }
            }
        }
    }
    if (a1->f0x2_8 == 1) {
        v8 = a1->f0x4_32;
        if (__builtin_expect(!!(v8 == -1), 1)) {
            return 0;
        }
        return sub_143b709c0(v8, (uint32_t)(int16_t)a2->f0xa0_16);
    }
    if (__builtin_expect(!!(a1->f0x1_8 != 1), 1)) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v9 = a1->f0x4_32;
    if (v9 == -1) {
        return 0;
    }
    v10 = sub_143b709c0(v9, (uint32_t)(int16_t)a2->f0xa0_16);
    return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
}

void sub_140519ac0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v18, v27, v41, v43, v46, v49, v55, v66, v93, v100, v101, v103, v104, v105;
    void *v2, *v10, *v23, *v30, *v31, *v39, *v44, *v50, *v59, *v62, *v64, *v72, *v81, *v84, *v87, *v88,
        *v94, *v99, *v102, *v106, *v107, *v113, *v114;
    int64_t v3, v5, v8, v9, v14, v17, v19, v20, v21, v22, v28, v32;
    struct s_140519ac0_43 *v7;
    struct s_140519ac0_44 *v11;
    struct s_140519ac0_45 *v12;
    int32_t v13, v26, v35, v36, v38, v47, v48, v52, v57, v58, v61, v68, v69, v71, v76, v77, v79, v90,
        v92, v97, v98, v110, v112;
    struct s_140519ac0_46 *v15;
    struct s_140519ac0_32 *v16, *v33, *v34, *v37, *v40, *v42, *v45, *v51, *v53, *v65, *v70, *v82, *v85,
        *v91, *v95, *v108, *v109, *v111;
    struct s_140519ac0_47 *v24;
    struct s_140519ac0_48 *v25;
    struct s_140519ac0_49 *v29;
    struct s_140519ac0_33 *v54, *v60;
    struct s_140519ac0_34 *v56;
    struct s_140519ac0_35 *v63;
    struct s_140519ac0_36 *v67;
    struct s_140519ac0_37 *v73;
    struct s_140519ac0_38 *v74;
    struct s_140519ac0_39 *v75;
    struct s_140519ac0_40 *v78;
    struct s_140519ac0_41 *v80;
    struct s_140519ac0_42 *v83, *v86, *v89, *v96;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            v11 = *(ptr_u *)(v10 + 16);
                            v12 = *(ptr_u *)(v10 + 8);
                            if ((int32_t)(v11->f0xd0_32 + v11->f0xd4_32 - v11->f0xd8_32) > (int32_t)(v12->f0xd0_32 + v12->f0xd4_32 - v12->f0xd8_32)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v13 = v7->f0xd0_32 + v7->f0xd4_32 - v7->f0xd8_32;
                        for (;;) {
                            v14 = (v8 - 1) >> 1;
                            v15 = *(ptr_u *)(a1 + (v14 << 3));
                            if ((int32_t)(v15->f0xd0_32 + v15->f0xd4_32 - v15->f0xd8_32) <= v13) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v15;
                            if (v14 < v3) {
                                v8 = v14;
                                break;
                            }
                            v8 = v14;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v16 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 3;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = a1 + (v22 << 4);
                            v24 = *(ptr_u *)(v23 + 16);
                            v25 = *(ptr_u *)(v23 + 8);
                            if ((int32_t)(v24->f0xd0_32 + v24->f0xd4_32 - v24->f0xd8_32) > (int32_t)(v25->f0xd0_32 + v25->f0xd4_32 - v25->f0xd8_32)) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v22 << 3)) = *(uint64_u *)(a1 + (v21 << 3));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                        *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v18 << 3) - 8);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b110;
                    v26 = v16->f0xd0_32 + v16->f0xd4_32 - v16->f0xd8_32;
                    for (;;) {
                        v27 = v21 - 1;
                        v28 = v27 >> 1;
                        v29 = *(ptr_u *)(a1 + (v28 << 3));
                        if ((int32_t)(v29->f0xd0_32 + v29->f0xd4_32 - v29->f0xd8_32) <= v26) break;
                        *(ptr_u *)(a1 + (v21 << 3)) = v29;
                        if (v27 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v28;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v21 << 3)) = v16;
                    if (v17 <= 8) {
                        return;
                    }
                }
            }
            v30 = a2 - 8;
            v31 = a1 + (v3 << 3);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 3;
            if (v32 < 41) {
                v33 = *(ptr_u *)v31;
                v34 = *(ptr_u *)a1;
                v35 = v33->f0xd0_32 + v33->f0xd4_32 - v33->f0xd8_32;
                if (__builtin_expect(!!(v35 <= (int32_t)(v34->f0xd0_32 + v34->f0xd4_32 - v34->f0xd8_32)), 1)) {
                    v36 = v35;
                } else {
                    *(ptr_u *)v31 = v34;
                    *(ptr_u *)a1 = v33;
                    v33 = *(ptr_u *)v31;
                    v36 = v33->f0xd0_32 + v33->f0xd4_32 - v33->f0xd8_32;
                }
                v37 = *(ptr_u *)v30;
                v38 = v37->f0xd0_32 + v37->f0xd4_32 - v37->f0xd8_32;
                if (v38 <= v36) {
                    v39 = v31;
                } else {
                    *(ptr_u *)v30 = v33;
                    *(ptr_u *)v31 = v37;
                    v40 = *(ptr_u *)a1;
                    if (v38 <= (int32_t)(v40->f0xd0_32 + v40->f0xd4_32 - v40->f0xd8_32)) {
                        v39 = v31;
                    } else {
                        *(ptr_u *)v31 = v40;
                        *(ptr_u *)a1 = v37;
                        v39 = v31;
                    }
                }
            } else {
                v41 = v32 + 1;
                v42 = *(ptr_u *)a1;
                v43 = v41 & 0xfffffffffffffff8;
                v44 = a1 + v43;
                v45 = *(ptr_u *)v44;
                v46 = v41 >> 3;
                v47 = v45->f0xd0_32 + v45->f0xd4_32 - v45->f0xd8_32;
                if (v47 <= (int32_t)(v42->f0xd0_32 + v42->f0xd4_32 - v42->f0xd8_32)) {
                    v48 = v47;
                } else {
                    *(ptr_u *)v44 = v42;
                    *(ptr_u *)a1 = v45;
                    v45 = *(ptr_u *)v44;
                    v48 = v45->f0xd0_32 + v45->f0xd4_32 - v45->f0xd8_32;
                }
                v49 = v46 << 4;
                v50 = a1 + v49;
                v51 = *(ptr_u *)v50;
                v52 = v51->f0xd0_32 + v51->f0xd4_32 - v51->f0xd8_32;
                if (v52 > v48) {
                    *(ptr_u *)v50 = v45;
                    *(ptr_u *)v44 = v51;
                    v53 = *(ptr_u *)a1;
                    if (v52 > (int32_t)(v53->f0xd0_32 + v53->f0xd4_32 - v53->f0xd8_32)) {
                        *(ptr_u *)v44 = v53;
                        *(ptr_u *)a1 = v51;
                    }
                }
                v54 = *(ptr_u *)v31;
                v55 = -v46;
                v56 = *(ptr_u *)(v31 - v43);
                v57 = v54->f0xd0_32 + v54->f0xd4_32 - v54->f0xd8_32;
                if (v57 <= (int32_t)(v56->f0xd0_32 + v56->f0xd4_32 - v56->f0xd8_32)) {
                    v58 = v57;
                } else {
                    *(ptr_u *)v31 = v56;
                    *(ptr_u *)(v31 + (v55 << 3)) = v54;
                    v54 = *(ptr_u *)v31;
                    v58 = v54->f0xd0_32 + v54->f0xd4_32 - v54->f0xd8_32;
                }
                v59 = v31 + v43;
                v60 = *(ptr_u *)v59;
                v61 = v60->f0xd0_32 + v60->f0xd4_32 - v60->f0xd8_32;
                if (v61 > v58) {
                    *(ptr_u *)v59 = v54;
                    *(ptr_u *)v31 = v60;
                    v62 = v31 + (v55 << 3);
                    v63 = *(ptr_u *)v62;
                    if (v61 > (int32_t)(v63->f0xd0_32 + v63->f0xd4_32 - v63->f0xd8_32)) {
                        *(ptr_u *)v31 = v63;
                        *(ptr_u *)v62 = v60;
                    }
                }
                v64 = v30 + (v55 << 3);
                v65 = *(ptr_u *)v64;
                v66 = -(v46 << 1);
                v67 = *(ptr_u *)(v30 - v49);
                v68 = v65->f0xd0_32 + v65->f0xd4_32 - v65->f0xd8_32;
                if (v68 <= (int32_t)(v67->f0xd0_32 + v67->f0xd4_32 - v67->f0xd8_32)) {
                    v69 = v68;
                } else {
                    *(ptr_u *)v64 = v67;
                    *(ptr_u *)(v30 + (v66 << 3)) = v65;
                    v65 = *(ptr_u *)v64;
                    v69 = v65->f0xd0_32 + v65->f0xd4_32 - v65->f0xd8_32;
                }
                v70 = *(ptr_u *)v30;
                v71 = v70->f0xd0_32 + v70->f0xd4_32 - v70->f0xd8_32;
                if (v71 > v69) {
                    *(ptr_u *)v30 = v65;
                    *(ptr_u *)v64 = v70;
                    v72 = v30 + (v66 << 3);
                    v73 = *(ptr_u *)v72;
                    if (v71 > (int32_t)(v73->f0xd0_32 + v73->f0xd4_32 - v73->f0xd8_32)) {
                        *(ptr_u *)v64 = v73;
                        *(ptr_u *)v72 = v70;
                    }
                }
                v74 = *(ptr_u *)v31;
                v75 = *(ptr_u *)v44;
                v76 = v74->f0xd0_32 + v74->f0xd4_32 - v74->f0xd8_32;
                if (v76 <= (int32_t)(v75->f0xd0_32 + v75->f0xd4_32 - v75->f0xd8_32)) {
                    v77 = v76;
                } else {
                    *(ptr_u *)v31 = v75;
                    *(ptr_u *)v44 = v74;
                    v74 = *(ptr_u *)v31;
                    v77 = v74->f0xd0_32 + v74->f0xd4_32 - v74->f0xd8_32;
                }
                v78 = *(ptr_u *)v64;
                v79 = v78->f0xd0_32 + v78->f0xd4_32 - v78->f0xd8_32;
                if (v79 <= v77) {
                    v39 = v31;
                } else {
                    *(ptr_u *)v64 = v74;
                    *(ptr_u *)v31 = v78;
                    v80 = *(ptr_u *)v44;
                    if (v79 <= (int32_t)(v80->f0xd0_32 + v80->f0xd4_32 - v80->f0xd8_32)) {
                        v39 = v31;
                    } else {
                        *(ptr_u *)v31 = v80;
                        *(ptr_u *)v44 = v78;
                        v39 = v31;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                v81 = v39 - 8;
                v82 = *(ptr_u *)v81;
                v83 = *(ptr_u *)v39;
                if (v83->f0xd0_32 + v83->f0xd4_32 - v83->f0xd8_32 != v82->f0xd0_32 + v82->f0xd4_32 - v82->f0xd8_32) break;
                v39 = v81;
            }
            v84 = v31 + 8;
            while ((uint64_t)v84 < (uint64_t)a2) {
                v85 = *(ptr_u *)v84;
                v86 = *(ptr_u *)v39;
                if (v86->f0xd0_32 + v86->f0xd4_32 - v86->f0xd8_32 != v85->f0xd0_32 + v85->f0xd4_32 - v85->f0xd8_32) break;
                v84 = v84 + 8;
            }
            v87 = v84;
            v88 = v39;
            for (;;) {
                if ((uint64_t)v84 < (uint64_t)a2) {
                    v89 = *(ptr_u *)v39;
                    v90 = v89->f0xd0_32 + v89->f0xd4_32 - v89->f0xd8_32;
                    v91 = *(ptr_u *)v84;
                    v92 = v91->f0xd0_32 + v91->f0xd4_32 - v91->f0xd8_32;
                    if (v90 <= v92) {
                        if (v90 < v92) goto L_b42;
                        if (v84 != v87) {
                            v93 = *(uint64_u *)v87;
                            *(ptr_u *)v87 = v91;
                            *(uint64_u *)v84 = v93;
                        }
                        v87 = v87 + 8;
                    }
                    v84 = v84 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v88 <= (uint64_t)a1) {
                    v94 = v88;
                } else {
                    do {
                        v94 = v88 - 8;
                        v95 = *(ptr_u *)v94;
                        v96 = *(ptr_u *)v39;
                        v97 = v95->f0xd0_32 + v95->f0xd4_32 - v95->f0xd8_32;
                        v98 = v96->f0xd0_32 + v96->f0xd4_32 - v96->f0xd8_32;
                        if (v97 <= v98) {
                            if (v97 < v98) {
                                v94 = v88;
                                goto L_b52;
                            }
                            v99 = v39 - 8;
                            if (v88 == v39) {
                                v39 = v99;
                            } else {
                                v100 = *(uint64_u *)v99;
                                *(ptr_u *)v99 = v95;
                                *(uint64_u *)v94 = v100;
                                v39 = v99;
                            }
                        }
                        v88 = v94;
                    } while ((uint64_t)v88 > (uint64_t)a1);
                }
            L_b52:
                if (v84 == a2 && v94 == a1) break;
                if (v94 == a1) {
                    v101 = *(uint64_u *)v39;
                    if (v87 != v84) {
                        *(uint64_u *)v39 = *(uint64_u *)v87;
                        *(uint64_u *)v87 = v101;
                        v101 = *(uint64_u *)v39;
                    }
                    *(uint64_u *)v39 = *(uint64_u *)v84;
                    *(uint64_u *)v84 = v101;
                    v84 = v84 + 8;
                    v39 = v39 + 8;
                    v87 = v87 + 8;
                    v88 = v94;
                } else {
                    v88 = v94 - 8;
                    if (v84 == a2) {
                        v102 = v39 - 8;
                        v103 = *(uint64_u *)v102;
                        if (v94 != v39) {
                            v104 = *(uint64_u *)v88;
                            *(uint64_u *)v88 = v103;
                            *(uint64_u *)v102 = v104;
                            v103 = v104;
                        }
                        v87 = v87 - 8;
                        *(uint64_u *)v102 = *(uint64_u *)v87;
                        *(uint64_u *)v87 = v103;
                        v39 = v102;
                    } else {
                        v105 = *(uint64_u *)v84;
                        *(uint64_u *)v84 = *(uint64_u *)v88;
                        *(uint64_u *)v88 = v105;
                        v84 = v84 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v87))) {
                sub_140519ac0(a1, v39, a3);
                v2 = a2;
                a1 = v87;
            } else {
                sub_140519ac0(v87, a2, a3);
                v2 = v39;
                a2 = v39;
                v87 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v87;
    }
    if (a1 == a2) {
        return;
    }
    v106 = a1 + 8;
    if (v106 == a2) {
        return;
    }
    v107 = a1;
    do {
        v108 = *(ptr_u *)(v107 + 8);
        v109 = *(ptr_u *)a1;
        v110 = v108->f0xd0_32 + v108->f0xd4_32 - v108->f0xd8_32;
        if (__builtin_expect(!!(v110 <= (int32_t)(v109->f0xd0_32 + v109->f0xd4_32 - v109->f0xd8_32)), 0)) {
            v111 = *(ptr_u *)(v106 - 8);
            v112 = v111->f0xd0_32 + v111->f0xd4_32 - v111->f0xd8_32;
            v113 = v106;
            while (v110 > v112) {
                *(ptr_u *)v113 = v111;
                v111 = *(ptr_u *)(v113 - 16);
                v112 = v111->f0xd0_32 + v111->f0xd4_32 - v111->f0xd8_32;
                v113 = v113 - 8;
            }
        } else {
            sub_14503ae80(a1, v106, v107 + 16);
            v113 = a1;
        }
        v114 = v106 + 8;
        *(ptr_u *)v113 = v108;
        v107 = v106;
        v106 = v114;
    } while (v106 != a2);
    return;
}

void sub_14051a380(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v18, v27, v41, v43, v46, v49, v55, v66, v93, v100, v101, v103, v104, v105;
    void *v2, *v10, *v23, *v30, *v31, *v39, *v44, *v50, *v59, *v62, *v64, *v72, *v81, *v84, *v87, *v88,
        *v94, *v99, *v102, *v106, *v107, *v113, *v114;
    int64_t v3, v5, v8, v9, v14, v17, v19, v20, v21, v22, v28, v32;
    struct s_14051a380_43 *v7;
    struct s_14051a380_44 *v11;
    struct s_14051a380_45 *v12;
    int32_t v13, v26, v35, v36, v38, v47, v48, v52, v57, v58, v61, v68, v69, v71, v76, v77, v79, v90,
        v92, v97, v98, v110, v112;
    struct s_14051a380_46 *v15;
    struct s_14051a380_32 *v16, *v33, *v34, *v37, *v40, *v42, *v45, *v51, *v53, *v65, *v70, *v82, *v85,
        *v91, *v95, *v108, *v109, *v111;
    struct s_14051a380_47 *v24;
    struct s_14051a380_48 *v25;
    struct s_14051a380_49 *v29;
    struct s_14051a380_33 *v54, *v60;
    struct s_14051a380_34 *v56;
    struct s_14051a380_35 *v63;
    struct s_14051a380_36 *v67;
    struct s_14051a380_37 *v73;
    struct s_14051a380_38 *v74;
    struct s_14051a380_39 *v75;
    struct s_14051a380_40 *v78;
    struct s_14051a380_41 *v80;
    struct s_14051a380_42 *v83, *v86, *v89, *v96;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            v11 = *(ptr_u *)(v10 + 16);
                            v12 = *(ptr_u *)(v10 + 8);
                            if ((int32_t)(v11->f0x58_32 + v11->f0x5c_32 - v11->f0x60_32) > (int32_t)(v12->f0x58_32 + v12->f0x5c_32 - v12->f0x60_32)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v13 = v7->f0x58_32 + v7->f0x5c_32 - v7->f0x60_32;
                        for (;;) {
                            v14 = (v8 - 1) >> 1;
                            v15 = *(ptr_u *)(a1 + (v14 << 3));
                            if ((int32_t)(v15->f0x58_32 + v15->f0x5c_32 - v15->f0x60_32) <= v13) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v15;
                            if (v14 < v3) {
                                v8 = v14;
                                break;
                            }
                            v8 = v14;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v16 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 3;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = a1 + (v22 << 4);
                            v24 = *(ptr_u *)(v23 + 16);
                            v25 = *(ptr_u *)(v23 + 8);
                            if ((int32_t)(v24->f0x58_32 + v24->f0x5c_32 - v24->f0x60_32) > (int32_t)(v25->f0x58_32 + v25->f0x5c_32 - v25->f0x60_32)) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v22 << 3)) = *(uint64_u *)(a1 + (v21 << 3));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                        *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v18 << 3) - 8);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b110;
                    v26 = v16->f0x58_32 + v16->f0x5c_32 - v16->f0x60_32;
                    for (;;) {
                        v27 = v21 - 1;
                        v28 = v27 >> 1;
                        v29 = *(ptr_u *)(a1 + (v28 << 3));
                        if ((int32_t)(v29->f0x58_32 + v29->f0x5c_32 - v29->f0x60_32) <= v26) break;
                        *(ptr_u *)(a1 + (v21 << 3)) = v29;
                        if (v27 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v28;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v21 << 3)) = v16;
                    if (v17 <= 8) {
                        return;
                    }
                }
            }
            v30 = a2 - 8;
            v31 = a1 + (v3 << 3);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 3;
            if (v32 < 41) {
                v33 = *(ptr_u *)v31;
                v34 = *(ptr_u *)a1;
                v35 = v33->f0x58_32 + v33->f0x5c_32 - v33->f0x60_32;
                if (__builtin_expect(!!(v35 <= (int32_t)(v34->f0x58_32 + v34->f0x5c_32 - v34->f0x60_32)), 1)) {
                    v36 = v35;
                } else {
                    *(ptr_u *)v31 = v34;
                    *(ptr_u *)a1 = v33;
                    v33 = *(ptr_u *)v31;
                    v36 = v33->f0x58_32 + v33->f0x5c_32 - v33->f0x60_32;
                }
                v37 = *(ptr_u *)v30;
                v38 = v37->f0x58_32 + v37->f0x5c_32 - v37->f0x60_32;
                if (v38 <= v36) {
                    v39 = v31;
                } else {
                    *(ptr_u *)v30 = v33;
                    *(ptr_u *)v31 = v37;
                    v40 = *(ptr_u *)a1;
                    if (v38 <= (int32_t)(v40->f0x58_32 + v40->f0x5c_32 - v40->f0x60_32)) {
                        v39 = v31;
                    } else {
                        *(ptr_u *)v31 = v40;
                        *(ptr_u *)a1 = v37;
                        v39 = v31;
                    }
                }
            } else {
                v41 = v32 + 1;
                v42 = *(ptr_u *)a1;
                v43 = v41 & 0xfffffffffffffff8;
                v44 = a1 + v43;
                v45 = *(ptr_u *)v44;
                v46 = v41 >> 3;
                v47 = v45->f0x58_32 + v45->f0x5c_32 - v45->f0x60_32;
                if (v47 <= (int32_t)(v42->f0x58_32 + v42->f0x5c_32 - v42->f0x60_32)) {
                    v48 = v47;
                } else {
                    *(ptr_u *)v44 = v42;
                    *(ptr_u *)a1 = v45;
                    v45 = *(ptr_u *)v44;
                    v48 = v45->f0x58_32 + v45->f0x5c_32 - v45->f0x60_32;
                }
                v49 = v46 << 4;
                v50 = a1 + v49;
                v51 = *(ptr_u *)v50;
                v52 = v51->f0x58_32 + v51->f0x5c_32 - v51->f0x60_32;
                if (v52 > v48) {
                    *(ptr_u *)v50 = v45;
                    *(ptr_u *)v44 = v51;
                    v53 = *(ptr_u *)a1;
                    if (v52 > (int32_t)(v53->f0x58_32 + v53->f0x5c_32 - v53->f0x60_32)) {
                        *(ptr_u *)v44 = v53;
                        *(ptr_u *)a1 = v51;
                    }
                }
                v54 = *(ptr_u *)v31;
                v55 = -v46;
                v56 = *(ptr_u *)(v31 - v43);
                v57 = v54->f0x58_32 + v54->f0x5c_32 - v54->f0x60_32;
                if (v57 <= (int32_t)(v56->f0x58_32 + v56->f0x5c_32 - v56->f0x60_32)) {
                    v58 = v57;
                } else {
                    *(ptr_u *)v31 = v56;
                    *(ptr_u *)(v31 + (v55 << 3)) = v54;
                    v54 = *(ptr_u *)v31;
                    v58 = v54->f0x58_32 + v54->f0x5c_32 - v54->f0x60_32;
                }
                v59 = v31 + v43;
                v60 = *(ptr_u *)v59;
                v61 = v60->f0x58_32 + v60->f0x5c_32 - v60->f0x60_32;
                if (v61 > v58) {
                    *(ptr_u *)v59 = v54;
                    *(ptr_u *)v31 = v60;
                    v62 = v31 + (v55 << 3);
                    v63 = *(ptr_u *)v62;
                    if (v61 > (int32_t)(v63->f0x58_32 + v63->f0x5c_32 - v63->f0x60_32)) {
                        *(ptr_u *)v31 = v63;
                        *(ptr_u *)v62 = v60;
                    }
                }
                v64 = v30 + (v55 << 3);
                v65 = *(ptr_u *)v64;
                v66 = -(v46 << 1);
                v67 = *(ptr_u *)(v30 - v49);
                v68 = v65->f0x58_32 + v65->f0x5c_32 - v65->f0x60_32;
                if (v68 <= (int32_t)(v67->f0x58_32 + v67->f0x5c_32 - v67->f0x60_32)) {
                    v69 = v68;
                } else {
                    *(ptr_u *)v64 = v67;
                    *(ptr_u *)(v30 + (v66 << 3)) = v65;
                    v65 = *(ptr_u *)v64;
                    v69 = v65->f0x58_32 + v65->f0x5c_32 - v65->f0x60_32;
                }
                v70 = *(ptr_u *)v30;
                v71 = v70->f0x58_32 + v70->f0x5c_32 - v70->f0x60_32;
                if (v71 > v69) {
                    *(ptr_u *)v30 = v65;
                    *(ptr_u *)v64 = v70;
                    v72 = v30 + (v66 << 3);
                    v73 = *(ptr_u *)v72;
                    if (v71 > (int32_t)(v73->f0x58_32 + v73->f0x5c_32 - v73->f0x60_32)) {
                        *(ptr_u *)v64 = v73;
                        *(ptr_u *)v72 = v70;
                    }
                }
                v74 = *(ptr_u *)v31;
                v75 = *(ptr_u *)v44;
                v76 = v74->f0x58_32 + v74->f0x5c_32 - v74->f0x60_32;
                if (v76 <= (int32_t)(v75->f0x58_32 + v75->f0x5c_32 - v75->f0x60_32)) {
                    v77 = v76;
                } else {
                    *(ptr_u *)v31 = v75;
                    *(ptr_u *)v44 = v74;
                    v74 = *(ptr_u *)v31;
                    v77 = v74->f0x58_32 + v74->f0x5c_32 - v74->f0x60_32;
                }
                v78 = *(ptr_u *)v64;
                v79 = v78->f0x58_32 + v78->f0x5c_32 - v78->f0x60_32;
                if (v79 <= v77) {
                    v39 = v31;
                } else {
                    *(ptr_u *)v64 = v74;
                    *(ptr_u *)v31 = v78;
                    v80 = *(ptr_u *)v44;
                    if (v79 <= (int32_t)(v80->f0x58_32 + v80->f0x5c_32 - v80->f0x60_32)) {
                        v39 = v31;
                    } else {
                        *(ptr_u *)v31 = v80;
                        *(ptr_u *)v44 = v78;
                        v39 = v31;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                v81 = v39 - 8;
                v82 = *(ptr_u *)v81;
                v83 = *(ptr_u *)v39;
                if (v83->f0x58_32 + v83->f0x5c_32 - v83->f0x60_32 != v82->f0x58_32 + v82->f0x5c_32 - v82->f0x60_32) break;
                v39 = v81;
            }
            v84 = v31 + 8;
            while ((uint64_t)v84 < (uint64_t)a2) {
                v85 = *(ptr_u *)v84;
                v86 = *(ptr_u *)v39;
                if (v86->f0x58_32 + v86->f0x5c_32 - v86->f0x60_32 != v85->f0x58_32 + v85->f0x5c_32 - v85->f0x60_32) break;
                v84 = v84 + 8;
            }
            v87 = v84;
            v88 = v39;
            for (;;) {
                if ((uint64_t)v84 < (uint64_t)a2) {
                    v89 = *(ptr_u *)v39;
                    v90 = v89->f0x58_32 + v89->f0x5c_32 - v89->f0x60_32;
                    v91 = *(ptr_u *)v84;
                    v92 = v91->f0x58_32 + v91->f0x5c_32 - v91->f0x60_32;
                    if (v90 <= v92) {
                        if (v90 < v92) goto L_b42;
                        if (v84 != v87) {
                            v93 = *(uint64_u *)v87;
                            *(ptr_u *)v87 = v91;
                            *(uint64_u *)v84 = v93;
                        }
                        v87 = v87 + 8;
                    }
                    v84 = v84 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v88 <= (uint64_t)a1) {
                    v94 = v88;
                } else {
                    do {
                        v94 = v88 - 8;
                        v95 = *(ptr_u *)v94;
                        v96 = *(ptr_u *)v39;
                        v97 = v95->f0x58_32 + v95->f0x5c_32 - v95->f0x60_32;
                        v98 = v96->f0x58_32 + v96->f0x5c_32 - v96->f0x60_32;
                        if (v97 <= v98) {
                            if (v97 < v98) {
                                v94 = v88;
                                goto L_b52;
                            }
                            v99 = v39 - 8;
                            if (v88 == v39) {
                                v39 = v99;
                            } else {
                                v100 = *(uint64_u *)v99;
                                *(ptr_u *)v99 = v95;
                                *(uint64_u *)v94 = v100;
                                v39 = v99;
                            }
                        }
                        v88 = v94;
                    } while ((uint64_t)v88 > (uint64_t)a1);
                }
            L_b52:
                if (v84 == a2 && v94 == a1) break;
                if (v94 == a1) {
                    v101 = *(uint64_u *)v39;
                    if (v87 != v84) {
                        *(uint64_u *)v39 = *(uint64_u *)v87;
                        *(uint64_u *)v87 = v101;
                        v101 = *(uint64_u *)v39;
                    }
                    *(uint64_u *)v39 = *(uint64_u *)v84;
                    *(uint64_u *)v84 = v101;
                    v84 = v84 + 8;
                    v39 = v39 + 8;
                    v87 = v87 + 8;
                    v88 = v94;
                } else {
                    v88 = v94 - 8;
                    if (v84 == a2) {
                        v102 = v39 - 8;
                        v103 = *(uint64_u *)v102;
                        if (v94 != v39) {
                            v104 = *(uint64_u *)v88;
                            *(uint64_u *)v88 = v103;
                            *(uint64_u *)v102 = v104;
                            v103 = v104;
                        }
                        v87 = v87 - 8;
                        *(uint64_u *)v102 = *(uint64_u *)v87;
                        *(uint64_u *)v87 = v103;
                        v39 = v102;
                    } else {
                        v105 = *(uint64_u *)v84;
                        *(uint64_u *)v84 = *(uint64_u *)v88;
                        *(uint64_u *)v88 = v105;
                        v84 = v84 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v87))) {
                sub_14051a380(a1, v39, a3);
                v2 = a2;
                a1 = v87;
            } else {
                sub_14051a380(v87, a2, a3);
                v2 = v39;
                a2 = v39;
                v87 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v87;
    }
    if (a1 == a2) {
        return;
    }
    v106 = a1 + 8;
    if (v106 == a2) {
        return;
    }
    v107 = a1;
    do {
        v108 = *(ptr_u *)(v107 + 8);
        v109 = *(ptr_u *)a1;
        v110 = v108->f0x58_32 + v108->f0x5c_32 - v108->f0x60_32;
        if (__builtin_expect(!!(v110 <= (int32_t)(v109->f0x58_32 + v109->f0x5c_32 - v109->f0x60_32)), 0)) {
            v111 = *(ptr_u *)(v106 - 8);
            v112 = v111->f0x58_32 + v111->f0x5c_32 - v111->f0x60_32;
            v113 = v106;
            while (v110 > v112) {
                *(ptr_u *)v113 = v111;
                v111 = *(ptr_u *)(v113 - 16);
                v112 = v111->f0x58_32 + v111->f0x5c_32 - v111->f0x60_32;
                v113 = v113 - 8;
            }
        } else {
            sub_140301860(a1, v106, v107 + 16);
            v113 = a1;
        }
        v114 = v106 + 8;
        *(ptr_u *)v113 = v108;
        v107 = v106;
        v106 = v114;
    } while (v106 != a2);
    return;
}
