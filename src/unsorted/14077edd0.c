#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14077edd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140040870.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010e720.h"
#include "unsorted/14010f240.h"
#include "unsorted/140112f90.h"
#include "unsorted/14017d8b0.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/140299f30.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1403cb700.h"
#include "unsorted/14052b870.h"
#include "unsorted/14052bfa0.h"
#include "unsorted/1405d6760.h"
#include "unsorted/14077e450.h"
#include "unsorted/1408007d0.h"
#include "unsorted/140800970.h"
#include "unsorted/1408f5390.h"
#include "unsorted/1408f5d70.h"
#include "unsorted/1409e05d0.h"
#include "unsorted/1414f0f10.h"
#include "unsorted/1417dd600.h"
#include "unsorted/1417dd7b0.h"
#include "unsorted/141b0c230.h"
#include "unsorted/141b0d480.h"
#include "unsorted/141e1a880.h"
#include "unsorted/1420f0110.h"
#include "unsorted/1420f0180.h"
#include "unsorted/1420f0360.h"
#include "unsorted/144438c00.h"
#include "unsorted/144e39140.h"
#include "unsorted/144fdb7f0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/144fee360.h"
#include "unsorted/145007150.h"
#include "unsorted/1451d70d0.h"
#include "unsorted/1452f1760.h"
#include "unsorted/1453184d0.h"
#include "unsorted/1453c0d80.h"
#include "unsorted/1453c1420.h"
#include "unsorted/1453c1460.h"
#include "unsorted/1453c1f40.h"
#include "unsorted/1453c2610.h"
#include "unsorted/1453e6850.h"
#include "unsorted/1453e75f0.h"
#include "unsorted/145444570.h"
#include "unsorted/145647140.h"

int32_t sub_14077edd0(struct s_144e39140_0 *a1, void *a2, uint64_t a3, struct s_14077f0f0_3 *a4, uint64_t a5, uint64_t a6)
{
    return sub_14077f0f0(a3, a1, a2, a4, a5, a6);
}

uint64_t sub_14077edf0(uint64_t a1, uint32_t a2)
{
    return sub_14077ee00(a1, a2);
}

uint64_t sub_14077ee00(uint64_t a1, uint32_t a2)
{
    return (a2 << 6) + a1;
}

int32_t sub_14077ee10(struct s_14077ee10_0 *a1, void *a2, struct class_14667bba0 *a3, void *a4)
{
    uint128_t v1, v4, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20;
    void *v2;
    uint64_t v3, v6, v13;
    float v5;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = *(uint128_t *)a2;
    v2 = a2 + 16;
    local_108 = *(uint128_t *)v2;
    local_f8 = v1;
    v3 = sub_1408007d0(a1, &local_f8, &local_108, a3, a4);
    v4 = *(uint128_t *)v2;
    v5 = a1->f0x50_f32;
    v6 = (uint32_t)v3;
    v7 = v_fsub32x4(*(uint128_t *)a2, v4);
    v8 = a1->f0x54_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    *(uint128_t *)local_a8 = v4;
    *(uint128_t *)&local_a8[16] = v7;
    *(uint128_t *)&local_a8[32] = v9;
    v10 = (uint128_t)as_u32(v5 - as_f32((uint32_t)v9));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)&local_a8[48] = v11;
    if ((uint8_t)sub_1453e6c90(local_a8, a3, local_138) != 0) {
        v12 = *(uint128_t *)&local_138[32];
        if ((v_fcmp_uge32x4(0, v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v13 = a3->vt->vf10(a3, 0);
            v14 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            local_b8 = v16;
            v18 = rsqrtps(v17);
            v19 = *(uint128_t *)&local_138[16];
            v20 = *(uint128_t *)local_138;
            local_c8 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17), v11), v16);
            local_d8 = v19;
            local_e8 = v20;
            v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_144fdd1c0(a1, &local_e8, &local_d8, &local_c8, &local_b8, v13, a4));
        }
    }
    return v6;
}

uint64_t sub_14077efe0(struct s_14077efe0_0 *a1, struct s_1407800a0_0 *a2, struct s_14077f050_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    if (a1->f0x58b_8 != 1) {
        local_18 = *(uint128_t *)a4;
        v2 = sub_1407815e0((void *)a1 + 1184, a1, a2, a3, &local_18, v1);
    } else {
        local_28 = *(uint128_t *)a4;
        v2 = sub_14077f050(a1, a2, a3, &local_28, v1);
    }
    return v2;
}

int8_t sub_14077f050(void *a1, struct s_1407800a0_0 *a2, struct s_14077f050_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2, v3;
    uint8_t local_88[65];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    v3 = sub_144febb80(a1);
    *(ptr_u *)local_88 = a1;
    *(uint64_u *)&local_88[8] = v3;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[32] = v2;
    *(uint128_t *)&local_88[48] = v1;
    *(uint8_t *)&local_88[64] = 0;
    sub_14077f0d0(a2, a3->f0x130_64, local_88);
    return *(uint8_t *)&local_88[64];
}

void sub_14077f0d0(struct s_1407800a0_0 *a1, struct s_1407800a0_1 *a2, uint64_t a3)
{
    sub_14077f0e0(a1, a2, a3); return;
}

void sub_14077f0e0(struct s_1407800a0_0 *a1, struct s_1407800a0_1 *a2, uint64_t a3)
{
    sub_1407800a0(a1, a2, a3); return;
}

int32_t sub_14077f0f0(uint64_t a1, struct s_144e39140_0 *a2, uint64_t a3, struct s_14077f0f0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v22, v23, v24, v25, v28,
        v29, v30, v35, v36, v41, v44, v45, v50, v53, v54, v62, v65, v66, v70, v73, v74, v79, v80, v82,
        v83, v87, v90, v91, v95, v98, v99, v103, v106, v107, v111, v114, v115, v119, v122, v123, v128,
        v131, v132, v138;
    uint16_t v2;
    void *v10, *v20, *v38, *v39, *v47, *v48, *v56, *v57, *v68, *v69, *v76, *v85, *v86, *v93, *v94, *v101,
        *v102, *v109, *v110, *v117, *v118, *v125, *v126, *v134, *v135;
    struct s_14077f0f0_34 *v13;
    struct s_14077f0f0_35 *v14;
    uint32_t v21, v26, v33, v58;
    uint8_t v27, v34, v43, v52, v64, v72, v81, v89, v97, v105, v113, v121, v130;
    uint128_t v31, v40, v49, v59, v60, v61, v78, v127, v136, v137;
    struct s_14077f0f0_37 *v32;
    struct s_14077f0f0_38 *v37, *v46, *v55, *v67, *v75, *v84, *v92, *v100, *v108, *v116, *v124, *v133;
    struct s_1420f0180_3 *v42;
    struct s_14443f3e0_3 *v51;
    struct s_14443f5c0_3 *v63;
    struct s_14443f790_3 *v71;
    struct s_144e39140_0 *v77;
    struct s_14443fad0_3 *v88;
    struct s_14443fc80_3 *v96;
    struct s_14443fe30_3 *v104;
    struct s_1417dd600_3 *v112;
    struct s_14443ffe0_3 *v120;
    struct s_144440190_3 *v129;
    struct s_1420f0360_3 *v139;
    uint8_t local_378[48];
    uint8_t local_348[64];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[12];
    uint8_t local_128[12];
    uint8_t local_118[12];
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[72];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)&local_88[32] = a3;
    v1 = sub_1453c1f40(a2);
    v2 = a4->f0xd4_32;
    *(uint64_u *)&local_88[40] = v1;
    class_14667b510__ctor((struct class_14667b510 *)local_348);
    __chkstk();
    v3 = (uint64_t)local_378 - ((uint32_t)v2 << 4);
    v4 = v2;
    *(uint64_u *)&local_88[24] = v3;
    *(uint64_u *)&local_88[56] = 0;
    if (v2 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    *(uint64_u *)&local_88[16] = a1;
    __chkstk();
    v6 = v3 - ((uint32_t)((v4 << 1) + 15) & 0xfffffff0);
    *(uint64_u *)&local_88[48] = v6;
    *(ptr_u *)&local_88[64] = a4;
    v7 = 8;
    v8 = 0;
    v9 = 0;
    do {
        v10 = (void *)a5;
        v11 = a4->f0x88_64 + v7;
        *(uint128_t *)local_378 = *(uint128_t *)(v10 + ((uint32_t)*(uint16_u *)(v11 - 4) << 4));
        *(uint128_t *)&local_378[16] = *(uint128_t *)(v10 + ((uint32_t)*(uint16_u *)(v11 - 2) << 4));
        *(uint128_t *)&local_378[32] = *(uint128_t *)(v10 + ((uint32_t)*(uint16_u *)v11 << 4));
        v12 = v6 - 32;
        if ((uint8_t)sub_140780cb0(a2, local_378) != 0) goto continue_b5;
        if (*(uint8_t *)(*(uint64_u *)&local_88[32] + 1168) != 0) {
            v13 = *(ptr_u *)&local_88[64];
            v14 = *(ptr_u *)&local_88[32];
            v15 = *(uint64_u *)(v13->f0xf0_64 + ((uint64_t)*(uint8_t *)(v13->f0x118_64 + v8) << 3));
            v16 = v14->f0x468_64;
            v17 = *(uint64_u *)(a6 + 64);
            v18 = v14->f0x460_64;
            if (v18 == 0) {
                v19 = ((fn_t)v16)(v17, v13, (uint32_t)v8, v15);
            } else {
                *(uint64_u *)(v6 - 16) = v15;
                v19 = ((fn_t)v16)(v18, v17, v13, (uint32_t)v8);
            }
            if ((uint8_t)v19 == 0) goto continue_b5;
        }
        v20 = *(ptr_u *)&local_88[48];
        *(uint128_u *)(*(uint64_u *)&local_88[24] + ((uint32_t)(uint16_t)v9 << 4)) = *(uint128_u *)(v11 - 8);
        v21 = *(uint64_u *)&local_88[56];
        *(uint64_u *)&local_88[56] = v21 + 1;
        *(uint16_u *)(v20 + ((uint64_t)v21 << 1)) = v8;
        v9 = (uint32_t)(v9 + 1);
    continue_b5:
        a4 = *(ptr_u *)&local_88[64];
        v8 = v8 + 1;
        v7 = v7 + 16;
    } while (v4 != v8);
    if ((uint16_t)v9 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v22 = a4->f0xb8_64;
    v23 = a4->f0xb0_64;
    v24 = a4->f0xf0_64;
    v25 = VCALL(a4, 11)(a4);
    v26 = a4->f0xd0_32;
    v27 = a4->f0x82_8;
    v28 = *(uint64_u *)&local_88[24];
    v29 = v6 - 16;
    *(uint64_u *)v29 = v22;
    *(uint64_u *)(v6 - 8) = v23;
    v30 = v6 - 24;
    *(uint64_u *)v30 = v24;
    *(uint32_u *)(v6 - 48) = (uint16_t)v9;
    *(uint64_u *)v12 = 0;
    *(uint64_u *)(v6 - 40) = v28;
    sub_14029a060(local_348, v26, v27, (uint8_t)v25, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
    v31 = *(uint128_t *)((void *)a4 + 48);
    v32 = *(ptr_u *)&local_88[16];
    *(uint64_u *)&local_348[48] = v31;
    *(uint32_u *)&local_348[56] = (uint32_t)(v31 >> 64);
    *(uint128_t *)&local_348[32] = v_shuffle32x4(*(uint128_t *)((void *)a4 + 32), *(uint128_u *)&local_348[32], 0, 1, 2, 7);
    v33 = v32->f0xd0_32;
    if (v33 > 12) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    switch ((uint64_t)v33) {
    case 0:
        v34 = v32->f0xe8_8;
        if (v34 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v36 = 0;
        v37 = (struct s_14077f0f0_38 *)v32->f0xc0_64;
        v5 = 0;
        do {
            v38 = *(ptr_u *)v35;
            if (v38 != NULL && !((*(uint32_u *)(*(uint64_u *)v38 + ((uint64_t)((uint32_t)v36 >> 5) << 2)) >> ((uint32_t)v36 & 0x1f)) & 1)) goto continue_b20;
            v39 = (void *)sub_140781580(*(uint64_u *)&local_88[40], (uint32_t)v36);
            v40 = *(uint128_t *)&local_348[32];
            local_148 = *(uint128_t *)&local_348[48];
            local_158 = v40;
            if ((uint8_t)sub_145007150(v39, &local_158, &local_148) == 0) {
                *(uint64_u *)local_138 = *(uint64_u *)&local_88[48];
                *(uint32_u *)&local_138[8] = *(uint64_u *)&local_88[56];
                v41 = a5;
                v42 = *(ptr_u *)&local_88[64];
                *(uint64_u *)v29 = a6;
                *(uint64_u *)v30 = v41;
                *(ptr_u *)v12 = local_138;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1420f0180(v39, v37, local_348, v42, __unset(stack_28), __unset(stack_30), __unset(stack_38)));
            }
        continue_b20:
            v36 = v36 + 1;
            v37 = (void *)v37 + 80;
        } while (v34 != v36);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 1:
        v43 = v32->f0xe8_8;
        if (v43 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v45 = 0;
        v46 = (struct s_14077f0f0_38 *)v32->f0xc0_64;
        v5 = 0;
        do {
            v47 = *(ptr_u *)v44;
            if (v47 != NULL && !((*(uint32_u *)(*(uint64_u *)v47 + ((uint64_t)((uint32_t)v45 >> 5) << 2)) >> ((uint32_t)v45 & 0x1f)) & 1)) goto continue_b60;
            v48 = (void *)sub_140781580(*(uint64_u *)&local_88[40], (uint32_t)v45);
            v49 = *(uint128_t *)&local_348[32];
            local_168 = *(uint128_t *)&local_348[48];
            local_178 = v49;
            if ((uint8_t)sub_145007150(v48, &local_178, &local_168) == 0) {
                *(uint64_u *)local_128 = *(uint64_u *)&local_88[48];
                *(uint32_u *)&local_128[8] = *(uint64_u *)&local_88[56];
                v50 = a5;
                v51 = *(ptr_u *)&local_88[64];
                *(uint64_u *)v29 = a6;
                *(uint64_u *)v30 = v50;
                *(ptr_u *)v12 = local_128;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14443f3e0(v48, v46, local_348, v51, __unset(stack_28), __unset(stack_30), __unset(stack_38)));
            }
        continue_b60:
            v45 = v45 + 1;
            v46 = (void *)v46 + 80;
        } while (v43 != v45);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 2:
        v52 = v32->f0xe8_8;
        if (v52 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v54 = 0;
        v55 = (struct s_14077f0f0_38 *)v32->f0xc0_64;
        v5 = 0;
        do {
            v56 = *(ptr_u *)v53;
            if (v56 != NULL && !((*(uint32_u *)(*(uint64_u *)v56 + ((uint64_t)((uint32_t)v54 >> 5) << 2)) >> ((uint32_t)v54 & 0x1f)) & 1)) goto continue_b36;
            v57 = (void *)sub_14443b440(*(uint64_u *)&local_88[40], (uint32_t)v54);
            v58 = v55->f0x24_32;
            v59 = v55->f0x40_32;
            v60 = *(uint128_t *)v57;
            v61 = *(uint128_t *)&local_348[48];
            local_198 = *(uint128_t *)&local_348[32];
            local_1a8 = v60;
            local_188 = v61;
            *(ptr_u *)v29 = &local_188;
            if ((uint8_t)sub_141e1a880(v58, v59, &local_1a8, &local_198, __unset(stack_28)) == 0) {
                *(uint64_u *)local_118 = *(uint64_u *)&local_88[48];
                *(uint32_u *)&local_118[8] = *(uint64_u *)&local_88[56];
                v62 = a5;
                v63 = *(ptr_u *)&local_88[64];
                *(uint64_u *)v29 = a6;
                *(uint64_u *)v30 = v62;
                *(ptr_u *)v12 = local_118;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14443f5c0(v57, v55, local_348, v63, __unset(stack_28), __unset(stack_30), __unset(stack_38)));
            }
        continue_b36:
            v54 = v54 + 1;
            v55 = (void *)v55 + 80;
        } while (v52 != v54);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 3:
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 4:
        v64 = v32->f0xe8_8;
        if (v64 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v66 = 0;
        v67 = (struct s_14077f0f0_38 *)v32->f0xc0_64;
        v5 = 0;
        do {
            v68 = *(ptr_u *)v65;
            if (v68 != NULL && !((*(uint32_u *)(*(uint64_u *)v68 + ((uint64_t)((uint32_t)v66 >> 5) << 2)) >> ((uint32_t)v66 & 0x1f)) & 1)) goto continue_b84;
            v69 = (void *)sub_14077edf0(*(uint64_u *)&local_88[40], (uint32_t)v66);
            if ((uint8_t)sub_1451d70d0(v67, v69, local_348) == 0) {
                *(uint64_u *)local_108 = *(uint64_u *)&local_88[48];
                *(uint32_u *)&local_108[8] = *(uint64_u *)&local_88[56];
                v70 = a5;
                v71 = *(ptr_u *)&local_88[64];
                *(uint64_u *)v29 = a6;
                *(uint64_u *)v30 = v70;
                *(ptr_u *)v12 = local_108;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14443f790(v69, v67, local_348, v71, __unset(stack_28), __unset(stack_30), __unset(stack_38)));
            }
        continue_b84:
            v66 = v66 + 1;
            v67 = (void *)v67 + 96;
        } while (v64 != v66);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 5:
        v72 = v32->f0xe8_8;
        if (v72 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v73 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v74 = 0;
        v75 = (struct s_14077f0f0_38 *)v32->f0xc0_64;
        v5 = 0;
        do {
            v76 = *(ptr_u *)v73;
            if (v76 != NULL && !((*(uint32_u *)(*(uint64_u *)v76 + ((uint64_t)((uint32_t)v74 >> 5) << 2)) >> ((uint32_t)v74 & 0x1f)) & 1)) goto continue_b92;
            v77 = (struct s_144e39140_0 *)sub_14443b450(v75->f0xcc_32, *(uint64_u *)&local_88[40], (uint32_t)v74);
            v78 = *(uint128_t *)&local_348[32];
            local_1e8 = *(uint128_t *)&local_348[48];
            local_1f8 = v78;
            if ((uint8_t)sub_1453c1420(v77, &local_1f8, &local_1e8) == 0) {
                *(uint64_u *)local_f8 = *(uint64_u *)&local_88[48];
                *(uint32_u *)&local_f8[8] = *(uint64_u *)&local_88[56];
                v79 = a5;
                v80 = *(uint64_u *)&local_88[64];
                *(uint64_u *)v29 = a6;
                *(uint64_u *)v30 = v79;
                *(ptr_u *)v12 = local_f8;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14443f940(v77, v75, local_348, v80, __unset(stack_28), __unset(stack_30), __unset(stack_38)));
            }
        continue_b92:
            v74 = v74 + 1;
            v75 = (void *)v75 + 240;
        } while (v72 != v74);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 6:
        v81 = v32->f0xe8_8;
        if (v81 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v83 = 0;
        v84 = (struct s_14077f0f0_38 *)v32->f0xc0_64;
        v5 = 0;
        do {
            v85 = *(ptr_u *)v82;
            if (v85 != NULL && !((*(uint32_u *)(*(uint64_u *)v85 + ((uint64_t)((uint32_t)v83 >> 5) << 2)) >> ((uint32_t)v83 & 0x1f)) & 1)) goto continue_b44;
            v86 = (void *)sub_14077edf0(*(uint64_u *)&local_88[40], (uint32_t)v83);
            if ((uint8_t)sub_1451d70d0(v84, v86, local_348) == 0) {
                *(uint64_u *)local_e8 = *(uint64_u *)&local_88[48];
                *(uint32_u *)&local_e8[8] = *(uint64_u *)&local_88[56];
                v87 = a5;
                v88 = *(ptr_u *)&local_88[64];
                *(uint64_u *)v29 = a6;
                *(uint64_u *)v30 = v87;
                *(ptr_u *)v12 = local_e8;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14443fad0(v86, v84, local_348, v88, __unset(stack_28), __unset(stack_30), __unset(stack_38)));
            }
        continue_b44:
            v83 = v83 + 1;
            v84 = (void *)v84 + 112;
        } while (v81 != v83);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 7:
        v89 = v32->f0xe8_8;
        if (v89 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v90 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v91 = 0;
        v92 = (struct s_14077f0f0_38 *)v32->f0xc0_64;
        v5 = 0;
        do {
            v93 = *(ptr_u *)v90;
            if (v93 != NULL && !((*(uint32_u *)(*(uint64_u *)v93 + ((uint64_t)((uint32_t)v91 >> 5) << 2)) >> ((uint32_t)v91 & 0x1f)) & 1)) goto continue_b68;
            v94 = (void *)sub_14077edf0(*(uint64_u *)&local_88[40], (uint32_t)v91);
            if ((uint8_t)sub_1451d70d0(v92, v94, local_348) == 0) {
                *(uint64_u *)local_d8 = *(uint64_u *)&local_88[48];
                *(uint32_u *)&local_d8[8] = *(uint64_u *)&local_88[56];
                v95 = a5;
                v96 = *(ptr_u *)&local_88[64];
                *(uint64_u *)v29 = a6;
                *(uint64_u *)v30 = v95;
                *(ptr_u *)v12 = local_d8;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14443fc80(v94, v92, local_348, v96, __unset(stack_28), __unset(stack_30), __unset(stack_38)));
            }
        continue_b68:
            v91 = v91 + 1;
            v92 = (void *)v92 + 112;
        } while (v89 != v91);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 8:
        v97 = v32->f0xe8_8;
        if (v97 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v98 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v99 = 0;
        v100 = (struct s_14077f0f0_38 *)v32->f0xc0_64;
        v5 = 0;
        do {
            v101 = *(ptr_u *)v98;
            if (v101 != NULL && !((*(uint32_u *)(*(uint64_u *)v101 + ((uint64_t)((uint32_t)v99 >> 5) << 2)) >> ((uint32_t)v99 & 0x1f)) & 1)) goto continue_b76;
            v102 = (void *)sub_14077edf0(*(uint64_u *)&local_88[40], (uint32_t)v99);
            if ((uint8_t)sub_1453c2610(v100->f0x50_32, v100->f0x54_32, v102, local_348) == 0) {
                *(uint64_u *)local_c8 = *(uint64_u *)&local_88[48];
                *(uint32_u *)&local_c8[8] = *(uint64_u *)&local_88[56];
                v103 = a5;
                v104 = *(ptr_u *)&local_88[64];
                *(uint64_u *)v29 = a6;
                *(uint64_u *)v30 = v103;
                *(ptr_u *)v12 = local_c8;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14443fe30(v102, v100, local_348, v104, __unset(stack_28), __unset(stack_30), __unset(stack_38)));
            }
        continue_b76:
            v99 = v99 + 1;
            v100 = (void *)v100 + 96;
        } while (v97 != v99);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 9:
        v105 = v32->f0xe8_8;
        if (v105 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v107 = 0;
        v108 = (struct s_14077f0f0_38 *)v32->f0xc0_64;
        v5 = 0;
        do {
            v109 = *(ptr_u *)v106;
            if (v109 != NULL && !((*(uint32_u *)(*(uint64_u *)v109 + ((uint64_t)((uint32_t)v107 >> 5) << 2)) >> ((uint32_t)v107 & 0x1f)) & 1)) goto continue_b108;
            v110 = (void *)sub_14077edf0(*(uint64_u *)&local_88[40], (uint32_t)v107);
            if ((uint8_t)sub_1453c2610(v108->f0x50_32, v108->f0x54_32, v110, local_348) == 0) {
                *(uint64_u *)local_b8 = *(uint64_u *)&local_88[48];
                *(uint32_u *)&local_b8[8] = *(uint64_u *)&local_88[56];
                v111 = a5;
                v112 = *(ptr_u *)&local_88[64];
                *(uint64_u *)v29 = a6;
                *(uint64_u *)v30 = v111;
                *(ptr_u *)v12 = local_b8;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1417dd600(v110, v108, local_348, v112, __unset(stack_28), __unset(stack_30), __unset(stack_38)));
            }
        continue_b108:
            v107 = v107 + 1;
            v108 = (void *)v108 + 96;
        } while (v105 != v107);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 10:
        v113 = v32->f0xe8_8;
        if (v113 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v114 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v115 = 0;
        v116 = (struct s_14077f0f0_38 *)v32->f0xc0_64;
        v5 = 0;
        do {
            v117 = *(ptr_u *)v114;
            if (v117 != NULL && !((*(uint32_u *)(*(uint64_u *)v117 + ((uint64_t)((uint32_t)v115 >> 5) << 2)) >> ((uint32_t)v115 & 0x1f)) & 1)) goto continue_b100;
            v118 = (void *)sub_14443bde0(*(uint64_u *)&local_88[40], (uint32_t)v115);
            if ((uint8_t)sub_1420f0110(v116, v118, local_348) == 0) {
                *(uint64_u *)local_a8 = *(uint64_u *)&local_88[48];
                *(uint32_u *)&local_a8[8] = *(uint64_u *)&local_88[56];
                v119 = a5;
                v120 = *(ptr_u *)&local_88[64];
                *(uint64_u *)v29 = a6;
                *(uint64_u *)v30 = v119;
                *(ptr_u *)v12 = local_a8;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_14443ffe0(v118, v116, local_348, v120, __unset(stack_28), __unset(stack_30), __unset(stack_38)));
            }
        continue_b100:
            v115 = v115 + 1;
            v116 = (void *)v116 + 192;
        } while (v113 != v115);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 11:
        v121 = v32->f0xe8_8;
        if (v121 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v122 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v123 = 0;
        v124 = (struct s_14077f0f0_38 *)v32->f0xc0_64;
        v5 = 0;
        do {
            v125 = *(ptr_u *)v122;
            if (v125 != NULL && !((*(uint32_u *)(*(uint64_u *)v125 + ((uint64_t)((uint32_t)v123 >> 5) << 2)) >> ((uint32_t)v123 & 0x1f)) & 1)) goto continue_b28;
            v126 = (void *)sub_14443bdf0(*(uint64_u *)&local_88[40], (uint32_t)v123);
            v127 = *(uint128_t *)&local_348[32];
            local_208 = *(uint128_t *)&local_348[48];
            local_218 = v127;
            if ((uint8_t)sub_145319990(v126, &local_218, &local_208) == 0) {
                *(uint64_u *)local_98 = *(uint64_u *)&local_88[48];
                *(uint32_u *)&local_98[8] = *(uint64_u *)&local_88[56];
                v128 = a5;
                v129 = *(ptr_u *)&local_88[64];
                *(uint64_u *)v29 = a6;
                *(uint64_u *)v30 = v128;
                *(ptr_u *)v12 = local_98;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_144440190(v126, v124, local_348, v129, __unset(stack_28), __unset(stack_30), __unset(stack_38)));
            }
        continue_b28:
            v123 = v123 + 1;
            v124 = (void *)v124 + 272;
        } while (v121 != v123);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    case 12:
        v130 = v32->f0xe8_8;
        if (v130 == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v131 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v132 = 0;
        v133 = (struct s_14077f0f0_38 *)v32->f0xc0_64;
        v5 = 0;
        do {
            v134 = *(ptr_u *)v131;
            if (v134 != NULL && !((*(uint32_u *)(*(uint64_u *)v134 + ((uint64_t)((uint32_t)v132 >> 5) << 2)) >> ((uint32_t)v132 & 0x1f)) & 1)) goto continue_b52;
            v135 = (void *)sub_14077edf0(*(uint64_u *)&local_88[40], (uint32_t)v132);
            v136 = *(uint128_t *)((void *)v133 + 112);
            v137 = *(uint128_t *)&local_348[48];
            local_1c8 = *(uint128_t *)&local_348[32];
            local_1d8 = v136;
            local_1b8 = v137;
            if ((uint8_t)sub_14443bf50(&local_1d8, v135, &local_1c8, &local_1b8) == 0) {
                *(uint64_u *)local_88 = *(uint64_u *)&local_88[48];
                *(uint32_u *)&local_88[8] = *(uint64_u *)&local_88[56];
                v138 = a5;
                v139 = *(ptr_u *)&local_88[64];
                *(uint64_u *)v29 = a6;
                *(uint64_u *)v30 = v138;
                *(ptr_u *)v12 = local_88;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_1420f0360(v135, v133, local_348, v139, __unset(stack_28), __unset(stack_30), __unset(stack_38)));
            }
        continue_b52:
            v132 = v132 + 1;
            v133 = (void *)v133 + 128;
        } while (v130 != v132);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    default:
        __unreachable();
    }
}

void sub_1407800a0(struct s_1407800a0_0 *a1, struct s_1407800a0_1 *a2, uint64_t a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49;
    uint64_t v10;
    uint8_t local_b8[140];

    v1 = a1->f0x80_32;
    if (v1 != 4) {
        if (v1 > 6) {
            return;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = *(uint128_t *)a1;
            v3 = *(uint128_t *)((void *)a1 + 16);
            *(uint64_u *)local_b8 = a3;
            *(ptr_u *)&local_b8[8] = a2;
            v4 = v_fsub32x4(v2, v3);
            v5 = v_fadd32x4(v3, v2);
            *(uint128_t *)&local_b8[16] = v4;
            *(uint128_t *)&local_b8[32] = v5;
            v6 = *(uint128_t *)((void *)a2 + 32);
            v7 = *(uint128_t *)((void *)a2 + 48);
            v8 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v5, v6), v7), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
            v9 = v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v4, v6), v7), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v8, 0, 1, 2, 4);
            v10 = (uint64_t)local_b8;
            break;
        case 1:
            v11 = *(uint128_t *)a1;
            v12 = *(uint128_t *)((void *)a1 + 16);
            *(uint64_u *)local_b8 = a3;
            *(ptr_u *)&local_b8[8] = a2;
            *(uint128_t *)&local_b8[16] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a2 + 64));
            v13 = *(uint128_t *)((void *)a2 + 32);
            *(uint128_t *)&local_b8[32] = v_fmul32x4(v13, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v14 = v_fmul32x4(v12, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v15 = v_fmuladd32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000), v14);
            v16 = v_fmuladd32x4(v_fneg32x4(v11), u128(0x3f0000003f000000, 0x3f0000003f000000), v14);
            *(uint128_t *)&local_b8[48] = v15;
            *(uint128_t *)&local_b8[96] = v16;
            *(uint128_t *)&local_b8[64] = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint128_t *)&local_b8[80] = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v17 = *(uint128_t *)((void *)a2 + 48);
            v18 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v11, v12), v13), v17), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
            v19 = v_ftosi_rtz32x4(v_shuffle32x4(v18, v18, 1, 2, 6, 7));
            *(uint64_u *)&local_b8[112] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v11, v12), v13), v17), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v18, 0, 1, 2, 4)));
            *(uint32_u *)&local_b8[120] = v_shuffle16x8(v19, v19, 0, 2, 2, 3, 4, 5, 6, 7);
            sub_14443dfb0(a2->f0x50_64, a2->f0x58_32, local_b8);
            return;
        case 2: case 4: case 5:
            return;
        case 3:
            v20 = *(uint128_t *)a1;
            v21 = v_fmuladd32x4(*(uint128_t *)((void *)a1 + 16), *(uint128_u *)((void *)a1 + 32), v20);
            *(uint64_u *)local_b8 = a3;
            *(ptr_u *)&local_b8[8] = a2;
            *(uint128_t *)&local_b8[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a2 + 64));
            v22 = *(uint128_t *)((void *)a2 + 32);
            v23 = v_fmul32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v24 = v_fmuladd32x4(v20, u128(0x3f0000003f000000, 0x3f0000003f000000), v23);
            v25 = v_fmuladd32x4(v_fneg32x4(v20), u128(0x3f0000003f000000, 0x3f0000003f000000), v23);
            *(uint128_t *)&local_b8[48] = v_fmul32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v26 = *(uint128_t *)((void *)a1 + 48);
            *(uint128_t *)&local_b8[64] = v24;
            *(uint128_t *)&local_b8[112] = v25;
            *(uint128_t *)&local_b8[80] = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint128_t *)&local_b8[96] = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint128_t *)&local_b8[16] = v26;
            v27 = *(uint128_t *)((void *)a2 + 48);
            v28 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v26, v22), v_fmax_x86_32x4(v21, v20)), v27), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
            v29 = v_ftosi_rtz32x4(v_shuffle32x4(v28, v28, 1, 2, 6, 7));
            *(uint64_u *)&local_b8[128] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v21, v20), v_fadd32x4(v22, v26)), v27), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v28, 0, 1, 2, 4)));
            *(uint32_u *)&local_b8[136] = v_shuffle16x8(v29, v29, 0, 2, 2, 3, 4, 5, 6, 7);
            sub_14443e1f0(a2->f0x50_64, a2->f0x58_32, local_b8);
            return;
        case 6:
            *(uint64_u *)local_b8 = a3;
            *(ptr_u *)&local_b8[8] = a2;
            v30 = *(uint128_t *)a1;
            v31 = *(uint128_t *)((void *)a1 + 16);
            v32 = v_fadd32x4(v30, v31);
            v33 = v_fsub32x4(v30, v31);
            *(uint128_t *)&local_b8[16] = v33;
            *(uint128_t *)&local_b8[32] = v32;
            v34 = *(uint128_t *)((void *)a2 + 32);
            v35 = *(uint128_t *)((void *)a2 + 48);
            v36 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v32, v34), v35), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
            *(uint64_u *)&local_b8[48] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v33, v34), v35), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v36, 0, 1, 2, 4)));
            v37 = v_shuffle32x4(v36, v36, 1, 2, 6, 7);
            v10 = (uint64_t)local_b8;
            goto L_b3;
        default:
            __unreachable();
        }
    } else {
        v38 = a1->f0x44_32;
        v39 = a1->f0x40_32;
        v40 = *(uint128_t *)((void *)a1 + 48);
        v41 = *(uint128_u *)((void *)a1 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v42 = v_fmuladd32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v43 = a1->f0x48_32;
        *(uint64_u *)local_b8 = a3;
        *(ptr_u *)&local_b8[8] = a2;
        v44 = v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v42);
        v45 = v_fsub32x4(v40, v44);
        v46 = v_fadd32x4(v44, v40);
        *(uint128_t *)&local_b8[16] = v45;
        *(uint128_t *)&local_b8[32] = v46;
        v47 = *(uint128_t *)((void *)a2 + 32);
        v48 = *(uint128_t *)((void *)a2 + 48);
        v8 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v46, v47), v48), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
        v9 = v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v45, v47), v48), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v8, 0, 1, 2, 4);
        v10 = (uint64_t)local_b8;
    }
    *(uint64_u *)(v10 + 48) = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v37 = v_shuffle32x4(v8, v8, 1, 2, 6, 7);
L_b3:
    v49 = v_ftosi_rtz32x4(v37);
    *(uint32_u *)(v10 + 56) = v_shuffle16x8(v49, v49, 0, 2, 2, 3, 4, 5, 6, 7);
    sub_1407804f0(a2->f0x50_64, a2->f0x58_32, v10);
    return;
}

void sub_1407804f0(struct s_1407804f0_0 *a1, int32_t a2, struct s_1407804f0_2 *a3)
{
    struct s_1407804f0_0 *v1;
    uint8_t v2, v4, v6;
    int16_t v3, v5;
    uint32_t v7, v11, v13;
    struct s_1407804f0_32 *v8;
    struct s_140780650_0 *v9;
    uint64_t v10, v12;
    float v14;
    uint128_t local_68;

    if (a1 == NULL) {
        return;
    }
    v1 = a1;
    do {
        if ((int16_t)a3->f0x30_16 > (int16_t)v1->f0x6_16) {
            v2 = 0;
        } else {
            v3 = v1->f0x0_16;
            v2 = v3 <= (int16_t)a3->f0x36_16;
        }
        if ((int16_t)a3->f0x32_16 > (int16_t)v1->f0x8_16) {
            v4 = 0;
        } else {
            v5 = v1->f0x2_16;
            v4 = v5 <= (int16_t)a3->f0x38_16;
        }
        if ((int16_t)a3->f0x34_16 > (int16_t)v1->f0xa_16) {
            v6 = 0;
        } else if ((v2 & v4) != 1 || (int16_t)v1->f0x4_16 > (int16_t)a3->f0x3a_16) {
            v6 = 0;
        } else if (v1->f0xe_8 != 0) {
            v7 = 0;
            for (;;) {
                v8 = (struct s_1407804f0_32 *)a3->f0x0_64;
                v9 = (struct s_140780650_0 *)v8->f0x0_64;
                v10 = v8->f0x20_64;
                v11 = v1->f0xc_16 + v7;
                local_68 = *(uint128_t *)((void *)v8 + 48);
                v12 = sub_140780650(v9, v8->f0x8_64, v8->f0x10_64, v11, v8->f0x18_64, &local_68, v10);
                v8->f0x40_8 = v8->f0x40_8 | (uint8_t)v12;
                v13 = v7 + 1;
                if (v13 >= v1->f0xe_8) {
                    v6 = 1;
                    break;
                }
                v7 = v13;
            }
        } else {
            v6 = 1;
        }
        v1 = (void *)v1 + ((v1->f0xe_8 != 0 ? 1 : (v6 != 0 ? 1 : (uint32_t)v1->f0xc_16)) << 4);
        if ((uint64_t)v1 >= ((int64_t)a2 << 4) + (uint64_t)a1) {
            return;
        }
        v14 = *(float_u *)(*(uint64_u *)(a3->f0x0_64 + 8) + 36);
    } while (v14 != 3.4028235e38f);
    return;
}

int32_t sub_140780650(struct s_140780650_0 *a1, struct s_140780650_1 *a2, struct s_144e39140_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t xmm9;
    struct s_140780650_32 *v1;
    struct s_140780650_35 *v2;
    uint16_t v3, v4;
    uint32_t v5, v6, v60, v64;
    struct s_140780650_33 *v7;
    struct s_140780650_34 *v8;
    uint64_t v9, v10, v11, v12, v13, v14, v18, v19, v38, v50, v56, v61, v62;
    v256_t v15, v17, v54, v55, v59;
    void *v16, *v39, *v42, *v43, *v51, *v57;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v40, v41, v47, v48, v49, v53, v58, v63, v65;
    double v44, v45, v46, v52;
    uint64_t local_2b08;
    uint8_t local_2af8[80];
    uint8_t local_2a88[6296];
    uint8_t local_248[60];
    uint8_t local_1b8[26];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[48];
    uint8_t local_138[48];
    uint8_t local_108[104];
    uint8_t local_98[24];
    uint16_t local_7a;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    local_7a = a4;
    v1 = (struct s_140780650_32 *)a5;
    if (a1->f0x8_32 == 1) {
        v2 = (struct s_140780650_35 *)a1->f0x10_64;
        if ((int32_t)v2->f0x0_32 >= 2) {
            v3 = v2->f0x20_16;
            v4 = v2->f0x22_16;
            v5 = (uint64_t)v3 + 1;
            v6 = v4 < (uint16_t)v5 ? (uint32_t)v4 : v5;
            v2->f0x20_16 = v6;
            memcpy(((uint32_t)v3 << 1) + v2->f0x18_64, &local_7a, (uint32_t)(uint16_t)(v6 - v3) << 1);
            a4 = (uint32_t)a4;
            xmm4 = __clobbered_xmm4;
        }
    }
    v7 = (struct s_140780650_33 *)a7;
    v8 = (struct s_140780650_34 *)(((uint32_t)(uint16_t)a4 << 4) + v1->f0x88_64);
    v9 = *(uint64_u *)(v1->f0xf0_64 + ((uint64_t)*(uint8_t *)(v1->f0x118_64 + (uint16_t)a4) << 3));
    if (a1->f0x490_8 == 1) {
        *(ptr_u *)&local_98[16] = v8;
        v10 = v7->f0x40_64;
        v11 = a1->f0x460_64;
        v12 = a1->f0x468_64;
        if (v11 == 0) {
            a4 = (uint32_t)a4;
            v13 = ((fn_t)v12)(v10, v1, a4, v9);
        } else {
            a4 = (uint32_t)a4;
            v13 = ((fn_t)v12)(v11, v10, v1, a4, v9);
        }
        if ((uint8_t)v13 == 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        v8 = *(ptr_u *)&local_98[16];
        xmm4 = __clobbered_xmm4;
    }
    v15 = *(v256_u *)v7;
    v16 = (void *)v7 + 32;
    v17 = *(v256_u *)v16;
    *(v256_u *)&local_108[64] = *(v256_u *)&v7->f0x40_64;
    *(v256_u *)&local_108[32] = v17;
    *(v256_u *)local_108 = v15;
    *(uint16_u *)&local_108[78] = a4;
    *(uint64_u *)&local_108[96] = v9;
    if ((v8->f0x3_8 & 7) != 0) {
        sub_14010e720(v1, v8, &local_2b08, local_248);
        *(uint32_u *)&local_2af8[76] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_2af8[60] = v9;
        v18 = ((uint64_t)a2->f0xcc_32 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v19 = (uint64_t)&local_2b08 - v18;
        sub_1453c1460(a2, a3, v19, local_248);
        v20 = *(uint128_t *)v7;
        v21 = *(uint32_u *)local_248;
        v22 = *(uint128_t *)((void *)v7 + 16);
        v23 = *(uint32_u *)&local_248[4];
        v24 = *(uint128_t *)v16;
        v25 = *(uint32_u *)&local_248[8];
        v26 = *(uint32_u *)&local_248[24];
        v27 = *(uint32_u *)&local_248[40];
        v28 = *(uint32_u *)&local_248[56];
        v29 = *(uint32_u *)&local_248[16];
        v30 = *(uint32_u *)&local_248[20];
        v31 = *(uint32_u *)&local_248[32];
        v32 = *(uint32_u *)&local_248[36];
        v33 = *(uint32_u *)&local_248[48];
        v34 = v_fmuladd32x4(v20, v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 48));
        v35 = *(uint128_t *)&local_2af8[32];
        *(uint128_t *)local_108 = v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        *(uint128_t *)&local_108[16] = v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
        v36 = *(uint32_u *)&local_248[52];
        *(uint128_t *)&local_108[32] = v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
        v37 = *(uint128_t *)&local_2af8[16];
        *(uint128_t *)&local_108[48] = v_fmuladd32x4(v24, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v34));
        local_178 = v35;
        local_188 = v37;
        if ((uint8_t)sub_1453c1420(v19, &local_188, &local_178) != 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        v38 = sub_1453c0d80(a2, v19, &local_2b08, local_108);
    } else {
        v39 = (void *)v1->f0xb0_64;
        v40 = *(uint128_t *)((void *)v1 + 144);
        v41 = *(uint128_t *)((void *)v1 + 160);
        v42 = (void *)a6;
        v43 = v39 + (uint64_t)v8->f0x4_16 * 6;
        v44 = (double)as_f32((uint32_t)v40);
        v45 = (double)as_f32((uint32_t)v41);
        v46 = f64_fma(v44, (double)(int32_t)*(int16_u *)v43, v45);
        v47 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v40, v40, 1, 2, 6, 7));
        v48 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v41, v41, 1, 2, 6, 7));
        v49 = insert128(insert128(xmm4, as_u64(v46), 0, 64), as_u32((float)v46), 0, 32);
        v50 = v_fconvert64to32x2(v_fmuladd64x2(v47, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v43 + 2))), v48));
        *(uint128_t *)local_168 = v_shuffle32x4(v_shuffle32x4(insert128(v49, v50, 64, 64), (uint128_t)v50, 0, 2, 5, 7), v49, 0, 1, 2, 4);
        v51 = v39 + (uint64_t)v8->f0x6_16 * 6;
        v52 = f64_fma(v44, (double)(int32_t)*(int16_u *)v51, v45);
        v53 = insert128(insert128(xmm9, as_u64(v52), 0, 64), as_u32((float)v52), 0, 32);
        v54 = v_shuffle64x4(v_shuffle64x4(zext256_128(v47), zext256_128(v47), 0, 0, 1, 3), zext256_128(insert128(v40, as_u64(v44), 0, 64)), 4, 1, 2, 3);
        v55 = v_shuffle64x4(v_shuffle64x4(zext256_128(v48), zext256_128(v48), 0, 0, 1, 3), zext256_128(insert128(v41, as_u64(v45), 0, 64)), 4, 1, 2, 3);
        v56 = v_fconvert64to32x2(v_fmuladd64x2(v47, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v51 + 2))), v48));
        *(uint128_t *)&local_168[16] = v_shuffle32x4(v_shuffle32x4(insert128(v53, v56, 64, 64), (uint128_t)v56, 0, 2, 5, 7), v53, 0, 1, 2, 4);
        v57 = v39 + (uint64_t)v8->f0x8_16 * 6;
        v58 = insert128((uint128_t)*(uint32_u *)v57, *(uint16_u *)(v57 + 4), 32, 16);
        *(uint128_t *)&local_168[32] = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v58, v58, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v54, v54, 0, 1, 2, 0), v_shuffle64x4(v55, v55, 0, 1, 2, 0)));
        if (a1->f0x48d_8 == 1 && v1->f0x143_8 == 1) {
            memcpy(local_248, a3, 144);
            v59 = *(v256_u *)&g_149e4ec88;
            *(ptr_u *)local_1b8 = v1;
            *(ptr_u *)&local_1b8[8] = local_108;
            *(ptr_u *)&local_1b8[16] = local_248;
            local_2b08 = 400;
            *(uint16_u *)&local_1b8[24] = a4;
            *(uint64_u *)&local_2a88[6288] = 250;
            *(v256_u *)local_138 = v59;
            if ((uint8_t)((fn_t)*(uint64_u *)&local_138[24])(local_138, local_1b8, &local_2b08)   != 0) {
                v60 = *(uint32_u *)&local_2a88[6292];
                if (v60 == 0) {
                    v14 = 0;
                    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
                }
                v61 = 0;
                v14 = 0;
                do {
                    v62 = (uint64_t)local_2a88 + v61;
                    v63 = *(uint128_t *)(local_2af8 + ((uint32_t)*(uint16_u *)(v62 + 6302) << 4));
                    v64 = *(uint16_u *)(v62 + 6304);
                    *(uint128_t *)local_138 = *(uint128_t *)(local_2af8 + ((uint32_t)*(uint16_u *)(v62 + 6300) << 4));
                    v65 = *(uint128_t *)(local_2af8 + (v64 << 4));
                    *(uint128_t *)&local_138[16] = v63;
                    *(uint128_t *)&local_138[32] = v65;
                    if ((uint8_t)sub_140780cb0(a3, local_138) == 0) {
                        *(uint128_t *)local_98 = *(uint128_t *)v42;
                        v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_140780d10(a2, a3, local_138, local_98, local_108));
                    }
                    v61 = v61 + 16;
                } while ((uint64_t)v60 << 4 != v61);
                return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
            }
        }
        if ((uint8_t)sub_140780cb0(a3, local_168) != 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        local_198 = *(uint128_t *)v42;
        v38 = sub_140780d10(a2, a3, local_168, &local_198, local_108);
    }
    v14 = (uint32_t)v38;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}

int8_t sub_140780cb0(struct s_144e39140_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint8_t v6;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)(a2 + 16);
    v2 = *(uint128_t *)(a2 + 32);
    v3 = *(uint128_t *)a2;
    v4 = v_fmax_x86_32x4(v3, v_fmax_x86_32x4(v1, v2));
    v5 = v_fmul32x4(v_fadd32x4(v_fmin_x86_32x4(v3, v_fmin_x86_32x4(v1, v2)), v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_28 = v5;
    local_18 = v_fsub32x4(v4, v5);
    v6 = (uint8_t)sub_144e39140(a1, &local_28, &local_18) ^ 1;
    return v6;
}

int32_t sub_140780d10(struct s_140780d10_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v6, v9, v11, v14, v17, v19, v20, v25, v27, v28, v31, v32, v33, v35, v36, v37, v41,
        v43, v44, v49, v51, v52, v56, v58, v59, v64, v66, v67, v72, v74, v75, v80, v81, v86, v88, v89,
        v92, v94;
    uint8_t v4, v12, v18, v26, v34, v42, v50, v57, v65, v73, v79, v87;
    struct s_140780d10_33 *v7, *v15, *v21, *v29, *v45, *v53, *v60, *v68, *v76, *v82, *v90;
    void *v8, *v13, *v22, *v23, *v24, *v30, *v38, *v39, *v40, *v46, *v47, *v48, *v54, *v55, *v61, *v62,
        *v63, *v69, *v70, *v71, *v77, *v78, *v83, *v84, *v85, *v91;
    uint128_t v10, v16, v93;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_150 = a4;
    local_158 = a3;
    local_160 = sub_1453c1f40(a2);
    v1 = a1->f0xd0_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        if (v2 > 11) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        switch ((uint64_t)v2) {
        case 0:
            v4 = a1->f0xe8_8;
            if (v4 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v6 = 0;
            v7 = (struct s_140780d10_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v8 = *(ptr_u *)v5;
                if (v8 == NULL || (*(uint32_u *)(*(uint64_u *)v8 + ((uint64_t)((uint32_t)v6 >> 5) << 2)) >> ((uint32_t)v6 & 0x1f)) & 1) {
                    v9 = sub_140781580(local_160, (uint32_t)v6);
                    local_68 = *(uint128_t *)local_150;
                    v10 = *(uint128_t *)v9;
                    v11 = a5;
                    local_128 = *(uint128_t *)(v9 + 16);
                    local_118 = v10;
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_141b0d480(v7, &local_118, &local_128, local_158, &local_68, v11));
                }
                v6 = v6 + 1;
                v7 = (void *)v7 + 80;
            } while (v4 != v6);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 1:
            v12 = a1->f0xe8_8;
            if (v12 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v13 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520);
            v14 = 0;
            v15 = (struct s_140780d10_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                if (v13 == NULL || (*(uint32_u *)(*(uint64_u *)v13 + ((uint64_t)((uint32_t)v14 >> 5) << 2)) >> ((uint32_t)v14 & 0x1f)) & 1) {
                    v16 = *(uint128_t *)sub_14443b440(local_160, (uint32_t)v14);
                    v17 = a5;
                    local_108 = *(uint128_t *)local_150;
                    local_f8 = v16;
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_145444570(v15, &local_f8, local_158, &local_108, v17));
                }
                v14 = v14 + 1;
                v15 = (void *)v15 + 80;
            } while (v12 != v14);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 2:
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 3:
            v18 = a1->f0xe8_8;
            if (v18 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v20 = 0;
            v21 = (struct s_140780d10_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v22 = *(ptr_u *)v19;
                if (v22 == NULL || (*(uint32_u *)(*(uint64_u *)v22 + ((uint64_t)((uint32_t)v20 >> 5) << 2)) >> ((uint32_t)v20 & 0x1f)) & 1) {
                    v23 = (void *)sub_14077edf0(local_160, (uint32_t)v20);
                    v24 = (void *)local_158;
                    v25 = a5;
                    local_78 = *(uint128_t *)local_150;
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_14052c910(v21, v23, v24, &local_78, v25));
                }
                v20 = v20 + 1;
                v21 = (void *)v21 + 96;
            } while (v18 != v20);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 4:
            v26 = a1->f0xe8_8;
            if (v26 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v28 = 0;
            v29 = (struct s_140780d10_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v30 = *(ptr_u *)v27;
                if (v30 == NULL || (*(uint32_u *)(*(uint64_u *)v30 + ((uint64_t)((uint32_t)v28 >> 5) << 2)) >> ((uint32_t)v28 & 0x1f)) & 1) {
                    v31 = sub_14443b450(v29->f0xcc_32, local_160, (uint32_t)v28);
                    v32 = local_158;
                    v33 = a5;
                    local_88 = *(uint128_t *)local_150;
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_140780d10(v29, v31, v32, &local_88, v33));
                }
                v28 = v28 + 1;
                v29 = (void *)v29 + 240;
            } while (v26 != v28);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 5:
            v34 = a1->f0xe8_8;
            if (v34 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v36 = 0;
            v37 = a1->f0xc0_64;
            v3 = 0;
            do {
                v38 = *(ptr_u *)v35;
                if (v38 == NULL || (*(uint32_u *)(*(uint64_u *)v38 + ((uint64_t)((uint32_t)v36 >> 5) << 2)) >> ((uint32_t)v36 & 0x1f)) & 1) {
                    v39 = (void *)sub_14077edf0(local_160, (uint32_t)v36);
                    v40 = (void *)local_158;
                    v41 = a5;
                    local_98 = *(uint128_t *)local_150;
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_144fee360(v37, v39, v40, &local_98, v41));
                }
                v36 = v36 + 1;
                v37 = v37 + 112;
            } while (v34 != v36);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 6:
            v42 = a1->f0xe8_8;
            if (v42 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v44 = 0;
            v45 = (struct s_140780d10_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v46 = *(ptr_u *)v43;
                if (v46 == NULL || (*(uint32_u *)(*(uint64_u *)v46 + ((uint64_t)((uint32_t)v44 >> 5) << 2)) >> ((uint32_t)v44 & 0x1f)) & 1) {
                    v47 = (void *)sub_14077edf0(local_160, (uint32_t)v44);
                    v48 = (void *)local_158;
                    v49 = a5;
                    local_a8 = *(uint128_t *)local_150;
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_14443b460(v45, v47, v48, &local_a8, v49));
                }
                v44 = v44 + 1;
                v45 = (void *)v45 + 112;
            } while (v42 != v44);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 7:
            v50 = a1->f0xe8_8;
            if (v50 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v52 = 0;
            v53 = (struct s_140780d10_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v54 = *(ptr_u *)v51;
                if (v54 == NULL || (*(uint32_u *)(*(uint64_u *)v54 + ((uint64_t)((uint32_t)v52 >> 5) << 2)) >> ((uint32_t)v52 & 0x1f)) & 1) {
                    v55 = (void *)sub_14077edf0(local_160, (uint32_t)v52);
                    v56 = a5;
                    local_e8 = *(uint128_t *)local_150;
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1453e75f0(v53, v55, local_158, &local_e8, v56));
                }
                v52 = v52 + 1;
                v53 = (void *)v53 + 96;
            } while (v50 != v52);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 8:
            v57 = a1->f0xe8_8;
            if (v57 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v59 = 0;
            v60 = (struct s_140780d10_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v61 = *(ptr_u *)v58;
                if (v61 == NULL || (*(uint32_u *)(*(uint64_u *)v61 + ((uint64_t)((uint32_t)v59 >> 5) << 2)) >> ((uint32_t)v59 & 0x1f)) & 1) {
                    v62 = (void *)sub_14077edf0(local_160, (uint32_t)v59);
                    v63 = (void *)local_158;
                    v64 = a5;
                    local_b8 = *(uint128_t *)local_150;
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1417dd7b0(v60, v62, v63, &local_b8, v64));
                }
                v59 = v59 + 1;
                v60 = (void *)v60 + 96;
            } while (v57 != v59);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 9:
            v65 = a1->f0xe8_8;
            if (v65 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v67 = 0;
            v68 = (struct s_140780d10_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v69 = *(ptr_u *)v66;
                if (v69 == NULL || (*(uint32_u *)(*(uint64_u *)v69 + ((uint64_t)((uint32_t)v67 >> 5) << 2)) >> ((uint32_t)v67 & 0x1f)) & 1) {
                    v70 = (void *)sub_14443bde0(local_160, (uint32_t)v67);
                    v71 = (void *)local_158;
                    v72 = a5;
                    local_c8 = *(uint128_t *)local_150;
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1414f0f10(v68, v70, v71, &local_c8, v72));
                }
                v67 = v67 + 1;
                v68 = (void *)v68 + 192;
            } while (v65 != v67);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 10:
            v73 = a1->f0xe8_8;
            if (v73 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v75 = 0;
            v76 = (struct s_140780d10_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v77 = *(ptr_u *)v74;
                if (v77 == NULL || (*(uint32_u *)(*(uint64_u *)v77 + ((uint64_t)((uint32_t)v75 >> 5) << 2)) >> ((uint32_t)v75 & 0x1f)) & 1) {
                    v78 = (void *)sub_14443bdf0(local_160, (uint32_t)v75);
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_14531a210(v76, v78, local_158, a5));
                }
                v75 = v75 + 1;
                v76 = (void *)v76 + 272;
            } while (v73 != v75);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 11:
            v79 = a1->f0xe8_8;
            if (v79 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v80 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v81 = 0;
            v82 = (struct s_140780d10_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v83 = *(ptr_u *)v80;
                if (v83 == NULL || (*(uint32_u *)(*(uint64_u *)v83 + ((uint64_t)((uint32_t)v81 >> 5) << 2)) >> ((uint32_t)v81 & 0x1f)) & 1) {
                    v84 = (void *)sub_14077edf0(local_160, (uint32_t)v81);
                    v85 = (void *)local_158;
                    v86 = a5;
                    local_d8 = *(uint128_t *)local_150;
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1408f5d70(v82, v84, v85, &local_d8, v86));
                }
                v81 = v81 + 1;
                v82 = (void *)v82 + 128;
            } while (v79 != v81);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        default:
            __unreachable();
        }
    } else {
        v87 = a1->f0xe8_8;
        if (v87 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v88 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v89 = 0;
        v90 = (struct s_140780d10_33 *)a1->f0xc0_64;
        v3 = 0;
        for (;;) {
            v91 = *(ptr_u *)v88;
            if (v91 == NULL || (*(uint32_u *)(*(uint64_u *)v91 + ((uint64_t)((uint32_t)v89 >> 5) << 2)) >> ((uint32_t)v89 & 0x1f)) & 1) {
                v92 = sub_140781580(local_160, (uint32_t)v89);
                local_58 = *(uint128_t *)local_150;
                v93 = *(uint128_t *)v92;
                v94 = a5;
                local_148 = *(uint128_t *)(v92 + 16);
                local_138 = v93;
                v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_144fdd5f0(v90, &local_138, &local_148, local_158, &local_58, v94));
            }
            v89 = v89 + 1;
            if (v87 == v89) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v90 = (void *)v90 + 80;
        }
    }
}

uint64_t sub_140781580(uint64_t a1, uint32_t a2)
{
    return sub_140781590(a1, a2);
}

uint64_t sub_140781590(uint64_t a1, uint32_t a2)
{
    return (a2 << 5) + a1;
}

uint64_t sub_1407815a0(void *a1)
{
    return sub_1407815b0(a1);
}

void *sub_1407815b0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(ptr_u *)a1 = v1 + 32;
    return v1;
}

uint64_t sub_1407815c0(void *a1)
{
    return sub_1407815d0(a1);
}

void *sub_1407815d0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(ptr_u *)a1 = v1 + 64;
    return v1;
}

uint64_t sub_1407815e0(struct s_1407815e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v10, v11, v53, v128, v129;
    uint8_t v2, v16, v30, v44, v60, v70, v83, v95, v108, v121, v135, v148, v160;
    uint64_t v3, v5, v6, v12, v15, v17, v18, v19, v20, v27, v31, v32, v33, v34, v41, v45, v46, v48, v50,
        v58, v61, v62, v63, v64, v69, v71, v72, v74, v79, v84, v85, v87, v94, v96, v97, v99, v104, v109,
        v110, v112, v117, v122, v123, v125, v132, v134, v136, v137, v139, v144, v149, v150, v151, v152,
        v159, v161, v162, v164, v172;
    struct s_1407815e0_34 *v4;
    struct s_1407815e0_33 *v7, *v47, *v73, *v86, *v98, *v111, *v124, *v138, *v163;
    void *v8, *v9, *v21, *v22, *v23, *v35, *v36, *v37, *v49, *v52, *v65, *v75, *v76, *v88, *v90, *v100,
        *v101, *v113, *v114, *v126, *v127, *v140, *v141, *v153, *v154, *v155, *v165, *v166, *v167;
    uint128_t v13, v14, v24, v26, v28, v38, v40, v42, v51, v54, v55, v57, v68, v78, v80, v81, v91, v93,
        v103, v105, v106, v116, v118, v119, v131, v133, v143, v145, v146, v156, v158, v168, v169, v171;
    struct s_1407815e0_36 *v25;
    struct s_144fdbd10_2 *v29;
    struct s_1407815e0_37 *v39;
    struct s_141b0c6f0_2 *v43;
    struct s_1407815e0_38 *v56;
    struct s_1409e0830_2 *v59;
    struct s_14443e440_0 *v66;
    struct s_1407815e0_39 *v67;
    struct s_1407815e0_40 *v77;
    struct s_1452f1c90_3 *v82;
    struct s_1407800a0_0 *v89;
    struct s_1407815e0_41 *v92;
    struct s_1407815e0_42 *v102;
    struct s_144febb90_3 *v107;
    struct s_1407815e0_43 *v115;
    struct s_14443be50_3 *v120;
    struct s_1407815e0_44 *v130;
    struct s_1407815e0_45 *v142;
    struct s_14443bed0_3 *v147;
    struct s_1407815e0_46 *v157;
    struct s_1407815e0_47 *v170;
    struct s_1408f5880_2 *v173;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint8_t local_2f8[65];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_310 = (uint64_t)a4;
    local_308 = (uint64_t)a2;
    local_300 = sub_1453c1f40(a3);
    v1 = a1->f0xd0_32;
    if (v1 == 9) {
        v2 = a1->f0xe8_8;
        if (v2 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v4 = (struct s_1407815e0_34 *)local_310;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v3 = 0;
        v6 = 0;
        v7 = (struct s_1407815e0_33 *)a1->f0xc0_64;
        do {
            v8 = *(ptr_u *)v5;
            if (v8 == NULL || (*(uint32_u *)(*(uint64_u *)v8 + ((uint64_t)((uint32_t)v6 >> 5) << 2)) >> ((uint32_t)v6 & 0x1f)) & 1) {
                v9 = (void *)sub_14077edf0(local_300, (uint32_t)v6);
                v10 = v7->f0x50_32;
                v11 = v7->f0x54_32;
                if ((uint8_t)sub_1453c2610(v10, v11, v9, v4) == 0) {
                    v12 = a6;
                    v13 = *(uint128_t *)a5;
                    *(uint64_u *)local_2f8 = local_308;
                    *(ptr_u *)&local_2f8[8] = v7;
                    *(ptr_u *)&local_2f8[16] = v9;
                    *(ptr_u *)&local_2f8[24] = v4;
                    *(uint64_u *)&local_2f8[32] = v12;
                    *(uint128_t *)&local_2f8[48] = v13;
                    *(uint8_t *)&local_2f8[64] = 0;
                    v14 = *(uint128_t *)v9;
                    v15 = v4->f0x130_64;
                    local_118 = *(uint128_t *)(v9 + 16);
                    local_108 = v14;
                    sub_140782650(v10, v11, &local_108, &local_118, v15, local_2f8);
                    v3 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)&local_2f8[64]);
                    goto continue_b6;
                }
            }
            v3 = (uint32_t)v3;
        continue_b6:
            v6 = v6 + 1;
            v7 = (void *)v7 + 96;
        } while (v2 != v6);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (v1 >= 13) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    switch ((uint64_t)v1) {
    case 0:
        v16 = a1->f0xe8_8;
        if (v16 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v3 = 0;
        v18 = 0;
        v19 = a1->f0xc0_64;
        do {
            v20 = (uint32_t)v3;
            v21 = *(ptr_u *)v17;
            if (v21 != NULL && !((*(uint32_u *)(*(uint64_u *)v21 + ((uint64_t)((uint32_t)v18 >> 5) << 2)) >> ((uint32_t)v18 & 0x1f)) & 1)) goto continue_b21;
            v22 = (void *)sub_140781580(local_300, (uint32_t)v18);
            v23 = (void *)local_310;
            v24 = *(uint128_t *)(v23 + 32);
            local_288 = *(uint128_t *)(v23 + 48);
            local_278 = v24;
            if ((uint8_t)sub_145007150(v22, &local_278, &local_288) == 0) {
                v25 = (struct s_1407815e0_36 *)local_310;
                v26 = *(uint128_t *)a5;
                *(uint64_u *)local_2f8 = local_308;
                v27 = a6;
                *(uint64_u *)&local_2f8[8] = v19;
                *(ptr_u *)&local_2f8[16] = v22;
                *(ptr_u *)&local_2f8[24] = v25;
                *(uint64_u *)&local_2f8[32] = v27;
                *(uint128_t *)&local_2f8[48] = v26;
                *(uint8_t *)&local_2f8[64] = 0;
                v28 = *(uint128_t *)v22;
                v29 = (struct s_144fdbd10_2 *)v25->f0x130_64;
                local_2a8 = *(uint128_t *)(v22 + 16);
                local_298 = v28;
                sub_144fdbd10(&local_298, &local_2a8, v29, local_2f8);
                v20 = (v20 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)&local_2f8[64]);
            }
        continue_b21:
            v18 = v18 + 1;
            v3 = (uint32_t)v20;
            v19 = v19 + 80;
        } while (v16 != v18);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 1:
        v30 = a1->f0xe8_8;
        if (v30 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v3 = 0;
        v32 = 0;
        v33 = a1->f0xc0_64;
        do {
            v34 = (uint32_t)v3;
            v35 = *(ptr_u *)v31;
            if (v35 != NULL && !((*(uint32_u *)(*(uint64_u *)v35 + ((uint64_t)((uint32_t)v32 >> 5) << 2)) >> ((uint32_t)v32 & 0x1f)) & 1)) goto continue_b29;
            v36 = (void *)sub_140781580(local_300, (uint32_t)v32);
            v37 = (void *)local_310;
            v38 = *(uint128_t *)(v37 + 32);
            local_248 = *(uint128_t *)(v37 + 48);
            local_238 = v38;
            if ((uint8_t)sub_145007150(v36, &local_238, &local_248) == 0) {
                v39 = (struct s_1407815e0_37 *)local_310;
                v40 = *(uint128_t *)a5;
                *(uint64_u *)local_2f8 = local_308;
                v41 = a6;
                *(uint64_u *)&local_2f8[8] = v33;
                *(ptr_u *)&local_2f8[16] = v36;
                *(ptr_u *)&local_2f8[24] = v39;
                *(uint64_u *)&local_2f8[32] = v41;
                *(uint128_t *)&local_2f8[48] = v40;
                *(uint8_t *)&local_2f8[64] = 0;
                v42 = *(uint128_t *)v36;
                v43 = (struct s_141b0c6f0_2 *)v39->f0x130_64;
                local_268 = *(uint128_t *)(v36 + 16);
                local_258 = v42;
                sub_141b0c6f0(&local_258, &local_268, v43, local_2f8);
                v34 = (v34 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)&local_2f8[64]);
            }
        continue_b29:
            v32 = v32 + 1;
            v3 = (uint32_t)v34;
            v33 = v33 + 80;
        } while (v30 != v32);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 2:
        v44 = a1->f0xe8_8;
        if (v44 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v3 = 0;
        v46 = 0;
        v47 = (struct s_1407815e0_33 *)a1->f0xc0_64;
        do {
            v48 = (uint32_t)v3;
            v49 = *(ptr_u *)v45;
            if (v49 != NULL && !((*(uint32_u *)(*(uint64_u *)v49 + ((uint64_t)((uint32_t)v46 >> 5) << 2)) >> ((uint32_t)v46 & 0x1f)) & 1)) goto continue_b37;
            v50 = sub_14443b440(local_300, (uint32_t)v46);
            v51 = *(uint128_t *)v50;
            v52 = (void *)local_310;
            v53 = v47->f0x24_32;
            v54 = v47->f0x40_32;
            v55 = *(uint128_t *)(v52 + 48);
            local_208 = *(uint128_t *)(v52 + 32);
            local_1f8 = v51;
            local_218 = v55;
            if ((uint8_t)sub_141e1a880(v53, v54, &local_1f8, &local_208, &local_218) == 0) {
                v56 = (struct s_1407815e0_38 *)local_310;
                v57 = *(uint128_t *)a5;
                *(uint64_u *)local_2f8 = local_308;
                v58 = a6;
                *(ptr_u *)&local_2f8[8] = v47;
                *(uint64_u *)&local_2f8[16] = v50;
                *(ptr_u *)&local_2f8[24] = v56;
                *(uint64_u *)&local_2f8[32] = v58;
                *(uint128_t *)&local_2f8[48] = v57;
                *(uint8_t *)&local_2f8[64] = 0;
                v59 = (struct s_1409e0830_2 *)v56->f0x130_64;
                local_228 = *(uint128_t *)v50;
                sub_1409e06b0(v47, &local_228, v59, local_2f8);
                v48 = (v48 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)&local_2f8[64]);
            }
        continue_b37:
            v46 = v46 + 1;
            v3 = (uint32_t)v48;
            v47 = (void *)v47 + 80;
        } while (v44 != v46);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 3:
        v60 = a1->f0xe8_8;
        if (v60 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v3 = 0;
        v62 = 0;
        v63 = a1->f0xc0_64;
        do {
            v64 = (uint32_t)v3;
            v65 = *(ptr_u *)v61;
            if (v65 == NULL || (*(uint32_u *)(*(uint64_u *)v65 + ((uint64_t)((uint32_t)v62 >> 5) << 2)) >> ((uint32_t)v62 & 0x1f)) & 1) {
                v66 = (struct s_14443e440_0 *)sub_14443b2a0(local_300, (uint32_t)v62);
                v67 = (struct s_1407815e0_39 *)local_310;
                v68 = *(uint128_t *)a5;
                *(uint64_u *)local_2f8 = local_308;
                v69 = a6;
                *(uint64_u *)&local_2f8[8] = v63;
                *(ptr_u *)&local_2f8[16] = v66;
                *(ptr_u *)&local_2f8[24] = v67;
                *(uint64_u *)&local_2f8[32] = v69;
                *(uint128_t *)&local_2f8[48] = v68;
                *(uint8_t *)&local_2f8[64] = 0;
                sub_14443be40(v66, v67->f0x130_64, local_2f8);
                v64 = (v64 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)&local_2f8[64]);
            }
            v62 = v62 + 1;
            v3 = (uint32_t)v64;
            v63 = v63 + 368;
        } while (v60 != v62);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 4:
        v70 = a1->f0xe8_8;
        if (v70 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v71 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v3 = 0;
        v72 = 0;
        v73 = (struct s_1407815e0_33 *)a1->f0xc0_64;
        do {
            v74 = (uint32_t)v3;
            v75 = *(ptr_u *)v71;
            if (v75 != NULL && !((*(uint32_u *)(*(uint64_u *)v75 + ((uint64_t)((uint32_t)v72 >> 5) << 2)) >> ((uint32_t)v72 & 0x1f)) & 1)) goto continue_b52;
            v76 = (void *)sub_14077edf0(local_300, (uint32_t)v72);
            if ((uint8_t)sub_1451d70d0(v73, v76, local_310) == 0) {
                v77 = (struct s_1407815e0_40 *)local_310;
                v78 = *(uint128_t *)a5;
                *(uint64_u *)local_2f8 = local_308;
                v79 = a6;
                *(ptr_u *)&local_2f8[8] = v73;
                *(ptr_u *)&local_2f8[16] = v76;
                *(ptr_u *)&local_2f8[24] = v77;
                *(uint64_u *)&local_2f8[32] = v79;
                *(uint128_t *)&local_2f8[48] = v78;
                *(uint8_t *)&local_2f8[64] = 0;
                v80 = *(uint128_t *)&v73->f0x50_32;
                v81 = *(uint128_t *)(v76 + 16);
                v82 = (struct s_1452f1c90_3 *)v77->f0x130_64;
                local_1d8 = *(uint128_t *)v76;
                local_1c8 = v80;
                local_1e8 = v81;
                sub_1452f1c40(&local_1c8, &local_1d8, &local_1e8, v82, local_2f8);
                v74 = (v74 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)&local_2f8[64]);
            }
        continue_b52:
            v72 = v72 + 1;
            v3 = (uint32_t)v74;
            v73 = (void *)v73 + 96;
        } while (v70 != v72);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 5:
        v83 = a1->f0xe8_8;
        if (v83 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v84 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v3 = 0;
        v85 = 0;
        v86 = (struct s_1407815e0_33 *)a1->f0xc0_64;
        do {
            v87 = (uint32_t)v3;
            v88 = *(ptr_u *)v84;
            if (v88 != NULL && !((*(uint32_u *)(*(uint64_u *)v88 + ((uint64_t)((uint32_t)v85 >> 5) << 2)) >> ((uint32_t)v85 & 0x1f)) & 1)) goto continue_b60;
            v89 = (struct s_1407800a0_0 *)sub_14443b450(v86->f0xcc_32, local_300, (uint32_t)v85);
            v90 = (void *)local_310;
            v91 = *(uint128_t *)(v90 + 32);
            local_1b8 = *(uint128_t *)(v90 + 48);
            local_1a8 = v91;
            if ((uint8_t)sub_1453c1420(v89, &local_1a8, &local_1b8) == 0) {
                v92 = (struct s_1407815e0_41 *)local_310;
                v93 = *(uint128_t *)a5;
                *(uint64_u *)local_2f8 = local_308;
                v94 = a6;
                *(ptr_u *)&local_2f8[8] = v86;
                *(ptr_u *)&local_2f8[16] = v89;
                *(ptr_u *)&local_2f8[24] = v92;
                *(uint64_u *)&local_2f8[32] = v94;
                *(uint128_t *)&local_2f8[48] = v93;
                *(uint8_t *)&local_2f8[64] = 0;
                sub_14077f0d0(v89, v92->f0x130_64, local_2f8);
                v87 = (v87 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)&local_2f8[64]);
            }
        continue_b60:
            v85 = v85 + 1;
            v3 = (uint32_t)v87;
            v86 = (void *)v86 + 240;
        } while (v83 != v85);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 6:
        v95 = a1->f0xe8_8;
        if (v95 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v96 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v3 = 0;
        v97 = 0;
        v98 = (struct s_1407815e0_33 *)a1->f0xc0_64;
        do {
            v99 = (uint32_t)v3;
            v100 = *(ptr_u *)v96;
            if (v100 != NULL && !((*(uint32_u *)(*(uint64_u *)v100 + ((uint64_t)((uint32_t)v97 >> 5) << 2)) >> ((uint32_t)v97 & 0x1f)) & 1)) goto continue_b68;
            v101 = (void *)sub_14077edf0(local_300, (uint32_t)v97);
            if ((uint8_t)sub_1451d70d0(v98, v101, local_310) == 0) {
                v102 = (struct s_1407815e0_42 *)local_310;
                v103 = *(uint128_t *)a5;
                *(uint64_u *)local_2f8 = local_308;
                v104 = a6;
                *(ptr_u *)&local_2f8[8] = v98;
                *(ptr_u *)&local_2f8[16] = v101;
                *(ptr_u *)&local_2f8[24] = v102;
                *(uint64_u *)&local_2f8[32] = v104;
                *(uint128_t *)&local_2f8[48] = v103;
                *(uint8_t *)&local_2f8[64] = 0;
                v105 = *(uint128_t *)&v98->f0x50_32;
                v106 = *(uint128_t *)(v101 + 16);
                v107 = (struct s_144febb90_3 *)v102->f0x130_64;
                local_188 = *(uint128_t *)v101;
                local_178 = v105;
                local_198 = v106;
                sub_144febb90(&local_178, &local_188, &local_198, v107, local_2f8);
                v99 = (v99 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)&local_2f8[64]);
            }
        continue_b68:
            v97 = v97 + 1;
            v3 = (uint32_t)v99;
            v98 = (void *)v98 + 112;
        } while (v95 != v97);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 7:
        v108 = a1->f0xe8_8;
        if (v108 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v109 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v3 = 0;
        v110 = 0;
        v111 = (struct s_1407815e0_33 *)a1->f0xc0_64;
        do {
            v112 = (uint32_t)v3;
            v113 = *(ptr_u *)v109;
            if (v113 != NULL && !((*(uint32_u *)(*(uint64_u *)v113 + ((uint64_t)((uint32_t)v110 >> 5) << 2)) >> ((uint32_t)v110 & 0x1f)) & 1)) goto continue_b76;
            v114 = (void *)sub_14077edf0(local_300, (uint32_t)v110);
            if ((uint8_t)sub_1451d70d0(v111, v114, local_310) == 0) {
                v115 = (struct s_1407815e0_43 *)local_310;
                v116 = *(uint128_t *)a5;
                *(uint64_u *)local_2f8 = local_308;
                v117 = a6;
                *(ptr_u *)&local_2f8[8] = v111;
                *(ptr_u *)&local_2f8[16] = v114;
                *(ptr_u *)&local_2f8[24] = v115;
                *(uint64_u *)&local_2f8[32] = v117;
                *(uint128_t *)&local_2f8[48] = v116;
                *(uint8_t *)&local_2f8[64] = 0;
                v118 = *(uint128_t *)&v111->f0x50_32;
                v119 = *(uint128_t *)(v114 + 16);
                v120 = (struct s_14443be50_3 *)v115->f0x130_64;
                local_158 = *(uint128_t *)v114;
                local_148 = v118;
                local_168 = v119;
                sub_14443be50(&local_148, &local_158, &local_168, v120, local_2f8);
                v112 = (v112 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)&local_2f8[64]);
            }
        continue_b76:
            v110 = v110 + 1;
            v3 = (uint32_t)v112;
            v111 = (void *)v111 + 112;
        } while (v108 != v110);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 8:
        v121 = a1->f0xe8_8;
        if (v121 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v122 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v3 = 0;
        v123 = 0;
        v124 = (struct s_1407815e0_33 *)a1->f0xc0_64;
        do {
            v125 = (uint32_t)v3;
            v126 = *(ptr_u *)v122;
            if (v126 != NULL && !((*(uint32_u *)(*(uint64_u *)v126 + ((uint64_t)((uint32_t)v123 >> 5) << 2)) >> ((uint32_t)v123 & 0x1f)) & 1)) goto continue_b84;
            v127 = (void *)sub_14077edf0(local_300, (uint32_t)v123);
            v128 = v124->f0x50_32;
            v129 = v124->f0x54_32;
            if ((uint8_t)sub_1453c2610(v128, v129, v127, local_310) == 0) {
                v130 = (struct s_1407815e0_44 *)local_310;
                v131 = *(uint128_t *)a5;
                *(uint64_u *)local_2f8 = local_308;
                v132 = a6;
                *(ptr_u *)&local_2f8[8] = v124;
                *(ptr_u *)&local_2f8[16] = v127;
                *(ptr_u *)&local_2f8[24] = v130;
                *(uint64_u *)&local_2f8[32] = v132;
                *(uint128_t *)&local_2f8[48] = v131;
                *(uint8_t *)&local_2f8[64] = 0;
                v133 = *(uint128_t *)v127;
                v134 = v130->f0x130_64;
                local_138 = *(uint128_t *)(v127 + 16);
                local_128 = v133;
                sub_140800ea0(v128, v129, &local_128, &local_138, v134, local_2f8);
                v125 = (v125 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)&local_2f8[64]);
            }
        continue_b84:
            v123 = v123 + 1;
            v3 = (uint32_t)v125;
            v124 = (void *)v124 + 96;
        } while (v121 != v123);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 9:
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 10:
        v135 = a1->f0xe8_8;
        if (v135 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v136 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v3 = 0;
        v137 = 0;
        v138 = (struct s_1407815e0_33 *)a1->f0xc0_64;
        do {
            v139 = (uint32_t)v3;
            v140 = *(ptr_u *)v136;
            if (v140 != NULL && !((*(uint32_u *)(*(uint64_u *)v140 + ((uint64_t)((uint32_t)v137 >> 5) << 2)) >> ((uint32_t)v137 & 0x1f)) & 1)) goto continue_b92;
            v141 = (void *)sub_14443bde0(local_300, (uint32_t)v137);
            if ((uint8_t)sub_1420f0110(v138, v141, local_310) == 0) {
                v142 = (struct s_1407815e0_45 *)local_310;
                v143 = *(uint128_t *)a5;
                *(uint64_u *)local_2f8 = local_308;
                v144 = a6;
                *(ptr_u *)&local_2f8[8] = v138;
                *(ptr_u *)&local_2f8[16] = v141;
                *(ptr_u *)&local_2f8[24] = v142;
                *(uint64_u *)&local_2f8[32] = v144;
                *(uint128_t *)&local_2f8[48] = v143;
                *(uint8_t *)&local_2f8[64] = 0;
                v145 = *(uint128_t *)((void *)v138 + 160);
                v146 = *(uint128_t *)(v141 + 64);
                v147 = (struct s_14443bed0_3 *)v142->f0x130_64;
                local_e8 = *(uint128_t *)(v141 + 48);
                local_d8 = v145;
                local_f8 = v146;
                sub_14443bed0(&local_d8, &local_e8, &local_f8, v147, local_2f8);
                v139 = (v139 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)&local_2f8[64]);
            }
        continue_b92:
            v137 = v137 + 1;
            v3 = (uint32_t)v139;
            v138 = (void *)v138 + 192;
        } while (v135 != v137);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 11:
        v148 = a1->f0xe8_8;
        if (v148 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v149 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v3 = 0;
        v150 = 0;
        v151 = a1->f0xc0_64;
        do {
            v152 = (uint32_t)v3;
            v153 = *(ptr_u *)v149;
            if (v153 != NULL && !((*(uint32_u *)(*(uint64_u *)v153 + ((uint64_t)((uint32_t)v150 >> 5) << 2)) >> ((uint32_t)v150 & 0x1f)) & 1)) goto continue_b100;
            v154 = (void *)sub_14443bdf0(local_300, (uint32_t)v150);
            v155 = (void *)local_310;
            v156 = *(uint128_t *)(v155 + 32);
            local_c8 = *(uint128_t *)(v155 + 48);
            local_b8 = v156;
            if ((uint8_t)sub_145319990(v154, &local_b8, &local_c8) == 0) {
                v157 = (struct s_1407815e0_46 *)local_310;
                v158 = *(uint128_t *)a5;
                *(uint64_u *)local_2f8 = local_308;
                v159 = a6;
                *(uint64_u *)&local_2f8[8] = v151;
                *(ptr_u *)&local_2f8[16] = v154;
                *(ptr_u *)&local_2f8[24] = v157;
                *(uint64_u *)&local_2f8[32] = v159;
                *(uint128_t *)&local_2f8[48] = v158;
                *(uint8_t *)&local_2f8[64] = 0;
                sub_1405d6810(v154, v157->f0x130_64, local_2f8);
                v152 = (v152 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)&local_2f8[64]);
            }
        continue_b100:
            v150 = v150 + 1;
            v3 = (uint32_t)v152;
            v151 = v151 + 272;
        } while (v148 != v150);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 12:
        v160 = a1->f0xe8_8;
        if (v160 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v161 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v3 = 0;
        v162 = 0;
        v163 = (struct s_1407815e0_33 *)a1->f0xc0_64;
        do {
            v164 = (uint32_t)v3;
            v165 = *(ptr_u *)v161;
            if (v165 != NULL && !((*(uint32_u *)(*(uint64_u *)v165 + ((uint64_t)((uint32_t)v162 >> 5) << 2)) >> ((uint32_t)v162 & 0x1f)) & 1)) goto continue_b108;
            v166 = (void *)sub_14077edf0(local_300, (uint32_t)v162);
            v167 = (void *)local_310;
            v168 = *(uint128_t *)((void *)v163 + 112);
            v169 = *(uint128_t *)(v167 + 48);
            local_88 = *(uint128_t *)(v167 + 32);
            local_78 = v168;
            local_98 = v169;
            if ((uint8_t)sub_14443bf50(&local_78, v166, &local_88, &local_98) == 0) {
                v170 = (struct s_1407815e0_47 *)local_310;
                v171 = *(uint128_t *)a5;
                *(uint64_u *)local_2f8 = local_308;
                v172 = a6;
                *(ptr_u *)&local_2f8[8] = v163;
                *(ptr_u *)&local_2f8[16] = v166;
                *(ptr_u *)&local_2f8[24] = v170;
                *(uint64_u *)&local_2f8[32] = v172;
                *(uint128_t *)&local_2f8[48] = v171;
                *(uint8_t *)&local_2f8[64] = 0;
                v173 = (struct s_1408f5880_2 *)v170->f0x130_64;
                local_a8 = v168;
                sub_1408f5860(&local_a8, v166, v173, local_2f8);
                v164 = (v164 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)&local_2f8[64]);
            }
        continue_b108:
            v162 = v162 + 1;
            v3 = (uint32_t)v164;
            v163 = (void *)v163 + 128;
        } while (v160 != v162);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    default:
        __unreachable();
    }
}

void sub_140782650(float a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140782650_32 *v1;
    struct s_140782650_33 *v2;
    uint128_t v3, v4, v5, v6;
    uint8_t local_78[112];

    v1 = (struct s_140782650_32 *)a5;
    v2 = (struct s_140782650_33 *)a6;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    v5 = (uint128_t)as_u32(f32_max_x86(a1, a2));
    *(ptr_u *)local_78 = v2;
    *(ptr_u *)&local_78[8] = v1;
    *(uint128_t *)&local_78[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)v1 + 64));
    *(uint128_t *)&local_78[48] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)v1 + 32));
    v6 = *(uint32_u *)(v2->f0x8_64 + 36);
    *(uint128_t *)&local_78[16] = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)&local_78[64] = v4;
    *(uint128_t *)&local_78[80] = v_fsub32x4(v3, v4);
    *(uint128_t *)&local_78[96] = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    sub_1407826e0(v1->f0x50_64, local_78);
    return;
}

void sub_1407826e0(uint64_t a1, void *a2)
{
    void *v1, *v3, *v7, *v10, *v12, *v27, *v48;
    uint128_t v2, v4, v6, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v32, v33, v42, v44, v45, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    uint64_t v5, v40, v41, v43, v46, v49, v53, v85, v86;
    float v29, v82, v83;
    uint32_t v30, v31, v36;
    struct s_1407826e0_32 *v34;
    uint8_t v35;
    uint16_t v37;
    struct s_1407826e0_33 *v38;
    struct s_140782d10_0 *v39;
    bool v47, v84;
    uint8_t local_3148[64];
    uint8_t local_3108[4152];

    __chkstk();
    if (a1 == 0) {
        return;
    }
    v1 = a2 + 32;
    v2 = *(uint128_t *)v1;
    v3 = a2 + 48;
    v4 = *(uint128_t *)v3;
    v5 = a1 + 6;
    *(uint128_t *)local_3108 = *(uint128_t *)(a1 & 0xfffffffffffffff0);
    *(uint128_t *)&local_3108[16] = *(uint128_t *)((a1 + 5) & 0xfffffffffffffff0);
    v6 = v_shuffle16x8(v2, *(uint128_u *)(local_3108 + ((uint32_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
    *(uint128_t *)local_3108 = *(uint128_t *)(v5 & 0xfffffffffffffff0);
    *(uint128_t *)&local_3108[16] = *(uint128_t *)((a1 + 11) & 0xfffffffffffffff0);
    v7 = a2 + 96;
    v8 = *(uint128_t *)v7;
    v9 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v6, 16)), v4), v_fneg32x4(v8));
    v10 = a2 + 80;
    v11 = *(uint128_t *)v10;
    v12 = a2 + 64;
    v13 = *(uint128_t *)v12;
    v14 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_3108 + ((uint32_t)v5 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v4), v8);
    v15 = rcpps(v11);
    *(uint64_u *)&local_3108[32] = 0x8000000080000000;
    *(uint64_u *)&local_3108[40] = 0x8000000080000000;
    v16 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_fcmp_olt32x4(v16, v11);
    v18 = v_fcmp_oeq32x4(v11, v16);
    v19 = v_fsub32x4(v_select32x4(v17, v9, v14), v13);
    v20 = v_fsub32x4(v_select32x4(v17, v14, v9), v13);
    v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
    v22 = v_select32x4(v18, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v21, v19));
    v23 = v_select32x4(v18, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v19, v20)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v21, v20));
    v24 = (uint32_t)v22;
    v25 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_shuffle32x4(v22, v22, 2, 2, 6, 6));
    v26 = (uint32_t)v23;
    v27 = a2 + 16;
    v28 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_shuffle32x4(v23, v23, 2, 2, 6, 6));
    v29 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v28) & v_fcmp_olt32x4(v25, v28) & v_fcmp_ole32x4(v25, *(uint128_u *)v27), v_fmax_x86_32x4(v25, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
    if (!(v29 >= 0.0f)) {
        return;
    }
    *(uint64_u *)&local_3108[4144] = a1;
    *(float_u *)&local_3108[48] = v29;
    v30 = 1;
    do {
        v31 = v30 - 1;
        v32 = *(uint128_t *)v27;
        v33 = *(uint32_u *)(local_3148 + ((uint64_t)v31 << 2) + 112);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v30 = v31;
            continue;
        }
        v34 = *(ptr_u *)(local_3148 + ((uint64_t)v31 << 3) + 4208);
        v35 = v34->f0xe_8;
        if (v35 != 0) {
            v36 = v34->f0xc_16;
            v37 = v35;
            do {
                v38 = *(ptr_u *)a2;
                v39 = (struct s_140782d10_0 *)v38->f0x0_64;
                v40 = v38->f0x20_64;
                *(uint128_t *)local_3108 = *(uint128_t *)((void *)v38 + 48);
                v41 = sub_140782d10(v39, v38->f0x8_64, v38->f0x10_64, v36, v38->f0x18_64, local_3108, v40);
                v38->f0x40_8 = v38->f0x40_8 | (uint8_t)v41;
                v36 = v36 + 1;
                v37 = v37 - 1;
            } while (v37 != 0);
            v42 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 36);
            *(uint128_t *)v27 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v30 = v31;
        } else {
            v43 = (uint64_t)v34 + 16;
            v44 = *(uint128_t *)v1;
            v45 = *(uint128_t *)v3;
            v46 = (uint64_t)v34 + 22;
            v47 = v34->f0x1e_8 != 0;
            v48 = (void *)v34 + ((v47 | (v47 ? 0 : (uint32_t)v34->f0x1c_16)) << 4);
            v49 = (uint64_t)v48 + 16;
            *(uint128_t *)local_3108 = *(uint128_t *)(v43 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v34 + 21) & 0xfffffffffffffff0);
            v50 = v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v43 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v45);
            *(uint128_t *)local_3108 = *(uint128_t *)(v46 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v34 + 27) & 0xfffffffffffffff0);
            v51 = *(uint128_t *)v7;
            v52 = *(uint128_t *)v10;
            v53 = (uint64_t)v48 + 22;
            v54 = v52 ^ *(uint128_u *)&local_3108[32];
            v55 = v_fneg32x4(v51);
            v56 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v50, v55);
            v57 = *(uint128_t *)v12;
            v58 = v_fcmp_olt32x4(v54, v52);
            v59 = v_fcmp_oeq32x4(v52, v54);
            v60 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v46 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v45), v51);
            v61 = v_fsub32x4(v_select32x4(v58, v56, v60), v57);
            v62 = v_fsub32x4(v_select32x4(v58, v60, v56), v57);
            v63 = rcpps(v52);
            v64 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63);
            v65 = v_select32x4(v59, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v61, v64));
            v66 = v_select32x4(v59, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v61, v62)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v62, v64));
            v67 = (uint32_t)v65;
            v68 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 1, 1, 5, 5)), v_shuffle32x4(v65, v65, 2, 2, 6, 6));
            *(uint128_t *)local_3108 = *(uint128_t *)(v49 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v48 + 21) & 0xfffffffffffffff0);
            v69 = v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v49 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
            *(uint128_t *)local_3108 = *(uint128_t *)(v53 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v48 + 27) & 0xfffffffffffffff0);
            v70 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v69, 16)), v45), v55);
            v71 = (uint32_t)v66;
            v72 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v66, v66, 1, 1, 5, 5)), v_shuffle32x4(v66, v66, 2, 2, 6, 6));
            v73 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v53 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v45), v51);
            v74 = v_fsub32x4(v_select32x4(v58, v70, v73), v57);
            v75 = v_fsub32x4(v_select32x4(v58, v73, v70), v57);
            v76 = v_select32x4(v59, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v64, v74));
            v77 = v_select32x4(v59, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v74, v75)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v64, v75));
            v78 = (uint32_t)v76;
            v79 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 1, 1, 5, 5)), v_shuffle32x4(v76, v76, 2, 2, 6, 6));
            v80 = (uint32_t)v77;
            v81 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 1, 1, 5, 5)), v_shuffle32x4(v77, v77, 2, 2, 6, 6));
            v82 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v81) & v_fcmp_ole32x4(v79, v32) & v_fcmp_olt32x4(v79, v81), v_fmax_x86_32x4(v79, 0), 0xff7fffff));
            v83 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(v68, v32) & v_fcmp_ole32x4(0, v72) & v_fcmp_olt32x4(v68, v72), v_fmax_x86_32x4(v68, 0), 0xff7fffff));
            v84 = v82 > v83;
            v85 = (uint32_t)(v31 + (uint64_t)v84);
            v86 = ((uint32_t)v84 ^ 1) + v31;
            *(float_u *)(local_3148 + (v85 << 2) + 112) = v83;
            *(uint64_u *)(local_3148 + (v85 << 3) + 4208) = v43;
            *(float_u *)(local_3148 + (v86 << 2) + 112) = v82;
            *(uint64_u *)(local_3148 + (v86 << 3) + 4208) = v49;
            v30 = v30 - !(v83 >= 0.0f) + 1 - !(v82 >= 0.0f);
        }
    } while (v30 != 0);
    return;
}

int32_t sub_140782d10(struct s_140782d10_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm4;
    uint128_t xmm10;
    struct s_140782d10_32 *v1;
    struct s_140782d10_33 *v2;
    uint16_t v3, v4;
    uint32_t v5, v6, v86;
    struct s_140782d10_34 *v7;
    void *v8, *v16, *v55, *v58, *v59, *v67, *v73;
    uint64_t v9, v10, v11, v12, v13, v14, v54, v66, v72, v87, v88, v89, v90;
    v256_t v15, v17, v70, v71;
    uint128_t v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v56, v57,
        v63, v64, v65, v69, v74, v75, v76, v79, v80, v81, v82, v83, v84, v85;
    struct s_140782d10_35 *v22;
    double v60, v61, v62, v68;
    struct s_140782d10_36 *v77;
    float v78;
    uint8_t local_2b38[64];
    uint8_t local_2af8[16];
    uint8_t local_2ae8[80];
    uint8_t local_2a78[6296];
    uint8_t local_238[132];
    uint8_t local_1a8[26];
    uint128_t local_188;
    uint8_t local_178[104];
    uint8_t local_108[48];
    uint8_t local_d8[48];
    uint8_t local_a8[24];
    uint16_t local_8a;

    __chkstk();
    local_8a = a4;
    v1 = (struct s_140782d10_32 *)a5;
    *(uint64_u *)&local_a8[16] = a2;
    if (a1->f0x8_32 == 1) {
        v2 = (struct s_140782d10_33 *)a1->f0x10_64;
        if ((int32_t)v2->f0x0_32 > 1) {
            v3 = v2->f0x20_16;
            v4 = v2->f0x22_16;
            v5 = (uint64_t)v3 + 1;
            v6 = v4 < (uint16_t)v5 ? (uint32_t)v4 : v5;
            v2->f0x20_16 = v6;
            memcpy(((uint32_t)v3 << 1) + v2->f0x18_64, &local_8a, (uint32_t)(uint16_t)(v6 - v3) << 1);
            xmm4 = __clobbered_xmm4;
        }
    }
    v7 = (struct s_140782d10_34 *)a7;
    v8 = (void *)(((uint32_t)(uint16_t)a4 << 4) + v1->f0x88_64);
    v9 = *(uint64_u *)(v1->f0xf0_64 + ((uint64_t)*(uint8_t *)(v1->f0x118_64 + (uint16_t)a4) << 3));
    if (a1->f0x490_8 == 1) {
        v10 = v7->f0x40_64;
        v11 = a1->f0x460_64;
        v12 = a1->f0x468_64;
        if (v11 != 0) {
            v13 = ((fn_t)v12)(v11, v10, v1, a4, v9);
        } else {
            v13 = ((fn_t)v12)(v10, v1, a4, v9);
        }
        if ((uint8_t)v13 == 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        xmm4 = __clobbered_xmm4;
    }
    v15 = *(v256_u *)v7;
    v16 = (void *)v7 + 32;
    v17 = *(v256_u *)v16;
    *(v256_u *)&local_178[64] = *(v256_u *)&v7->f0x40_64;
    *(v256_u *)&local_178[32] = v17;
    *(v256_u *)local_178 = v15;
    *(uint16_u *)&local_178[78] = a4;
    *(uint64_u *)&local_178[96] = v9;
    if ((*(uint8_t *)(v8 + 3) & 7) != 0) {
        sub_14010e720(v1, v8, local_2af8, local_238);
        *(uint32_u *)&local_2ae8[76] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_2ae8[60] = v9;
        __chkstk();
        v18 = *(uint128_t *)&local_238[48];
        v19 = *(uint128_t *)local_238;
        v20 = *(uint128_t *)&local_238[16];
        v21 = *(uint128_t *)&local_238[32];
        v22 = *(ptr_u *)&local_a8[16];
        v23 = v_fsub32x4(*(uint128_t *)(a3 + 16), v18);
        v24 = v_shuffle32x4(v19, v21, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
        v26 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v24, v25, 2, 6, 3, 7);
        v28 = v_shuffle32x4(v_shuffle32x4(v19, v21, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v29 = v22->f0x54_32;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = (uint32_t)v23;
        v32 = v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
        v33 = v22->f0x50_32;
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = v_fsub32x4(*(uint128_t *)a3, v18);
        v36 = (uint32_t)v35;
        v37 = *(uint32_u *)&local_238[48];
        v38 = *(uint32_u *)&local_238[8];
        v39 = v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        *(uint128_t *)local_2b38 = v39;
        *(uint128_t *)&local_2b38[16] = v32;
        v40 = *(uint32_u *)&local_238[16];
        v41 = *(uint32_u *)&local_238[20];
        v42 = *(uint32_u *)local_238;
        *(uint128_t *)&local_2b38[32] = v_fmin_x86_32x4(v_fsub32x4(v39, v34), v_fsub32x4(v32, v30));
        *(uint128_t *)&local_2b38[48] = v_fmax_x86_32x4(v_fadd32x4(v39, v34), v_fadd32x4(v32, v30));
        v43 = *(uint32_u *)&local_238[4];
        v44 = *(uint128_t *)v7;
        v45 = *(uint128_t *)((void *)v7 + 16);
        v46 = v_fmuladd32x4(v44, v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 48));
        v47 = *(uint128_t *)v16;
        v48 = *(uint32_u *)&local_238[32];
        v49 = *(uint32_u *)&local_238[36];
        v50 = *(uint32_u *)&local_238[40];
        v51 = *(uint32_u *)&local_238[52];
        *(uint128_t *)local_178 = v_fmuladd32x4(v47, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v44, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
        v52 = *(uint32_u *)&local_238[24];
        v53 = *(uint32_u *)&local_238[56];
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v47, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v44, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v47, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v47, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v46));
        v54 = sub_14077ee10(v22, local_2b38, local_2af8, local_178);
    } else {
        v55 = (void *)v1->f0xb0_64;
        v56 = *(uint128_t *)((void *)v1 + 144);
        v57 = *(uint128_t *)((void *)v1 + 160);
        v58 = (void *)a6;
        v59 = v55 + (uint64_t)*(uint16_u *)(v8 + 4) * 6;
        v60 = (double)as_f32((uint32_t)v56);
        v61 = (double)as_f32((uint32_t)v57);
        v62 = f64_fma(v60, (double)(int32_t)*(int16_u *)v59, v61);
        v63 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v56, v56, 1, 2, 6, 7));
        v64 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v57, v57, 1, 2, 6, 7));
        v65 = insert128(insert128(xmm4, as_u64(v62), 0, 64), as_u32((float)v62), 0, 32);
        v66 = v_fconvert64to32x2(v_fmuladd64x2(v63, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v59 + 2))), v64));
        *(uint128_t *)local_108 = v_shuffle32x4(v_shuffle32x4(insert128(v65, v66, 64, 64), (uint128_t)v66, 0, 2, 5, 7), v65, 0, 1, 2, 4);
        v67 = v55 + (uint64_t)*(uint16_u *)(v8 + 6) * 6;
        v68 = f64_fma(v60, (double)(int32_t)*(int16_u *)v67, v61);
        v69 = insert128(insert128(xmm10, as_u64(v68), 0, 64), as_u32((float)v68), 0, 32);
        v70 = v_shuffle64x4(v_shuffle64x4(zext256_128(v63), zext256_128(v63), 0, 0, 1, 3), zext256_128(insert128(v56, as_u64(v60), 0, 64)), 4, 1, 2, 3);
        v71 = v_shuffle64x4(v_shuffle64x4(zext256_128(v64), zext256_128(v64), 0, 0, 1, 3), zext256_128(insert128(v57, as_u64(v61), 0, 64)), 4, 1, 2, 3);
        v72 = v_fconvert64to32x2(v_fmuladd64x2(v63, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v67 + 2))), v64));
        *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(insert128(v69, v72, 64, 64), (uint128_t)v72, 0, 2, 5, 7), v69, 0, 1, 2, 4);
        v73 = v55 + (uint64_t)*(uint16_u *)(v8 + 8) * 6;
        v74 = insert128((uint128_t)*(uint32_u *)v73, *(uint16_u *)(v73 + 4), 32, 16);
        *(uint128_t *)&local_108[32] = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v74, v74, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v70, v70, 0, 1, 2, 0), v_shuffle64x4(v71, v71, 0, 1, 2, 0)));
        if (a1->f0x48d_8 == 1 && v1->f0x143_8 == 1) {
            v75 = *(uint128_t *)a3;
            v76 = *(uint128_t *)(a3 + 16);
            v77 = *(ptr_u *)&local_a8[16];
            v78 = f32_max_x86(v77->f0x50_f32, v77->f0x54_f32);
            *(ptr_u *)local_1a8 = v1;
            *(ptr_u *)&local_1a8[8] = local_178;
            *(uint64_u *)&local_2a78[6288] = 250;
            *(uint32_u *)&local_238[128] = 3;
            *(ptr_u *)&local_1a8[16] = local_238;
            *(uint16_u *)&local_1a8[24] = a4;
            v79 = v_fsub32x4(v76, v75);
            *(uint128_t *)local_238 = v75;
            v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            *(v256_u *)local_d8 = *(v256_u *)&g_149e4ec88;
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = rsqrtps(v82);
            v84 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83);
            v85 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v82) & v_fmul32x4(v84, v82);
            *(uint128_t *)&local_238[16] = v_fcmp_une32x4(v85, 0) & v_fmul32x4(v84, v79);
            *(uint128_t *)&local_238[32] = v85;
            *(uint128_t *)&local_238[48] = v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0);
            if ((uint8_t)((fn_t)*(uint64_u *)&local_d8[24])(local_d8, local_1a8, local_2af8, v85, 400)   != 0) {
                v86 = *(uint32_u *)&local_2a78[6292];
                if (v86 == 0) {
                    v14 = 0;
                    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
                }
                v87 = 0;
                v14 = 0;
                do {
                    v88 = (uint64_t)local_2a78 + v87;
                    v89 = (uint32_t)*(uint16_u *)(v88 + 6302) << 4;
                    *(uint128_t *)local_d8 = *(uint128_t *)(local_2ae8 + ((uint32_t)*(uint16_u *)(v88 + 6300) << 4));
                    v90 = (uint32_t)*(uint16_u *)(v88 + 6304) << 4;
                    *(uint128_t *)&local_d8[16] = *(uint128_t *)(local_2ae8 + v89);
                    *(uint128_t *)&local_d8[32] = *(uint128_t *)(local_2ae8 + v90);
                    *(uint128_t *)local_a8 = *(uint128_t *)v58;
                    v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_1417dd7b0(*(uint64_u *)&local_a8[16], a3, local_d8, local_a8, local_178));
                    v87 = v87 + 16;
                } while ((uint64_t)v86 << 4 != v87);
                return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
            }
        }
        local_188 = *(uint128_t *)v58;
        v54 = sub_1417dd7b0(*(uint64_u *)&local_a8[16], a3, local_108, &local_188, local_178);
    }
    v14 = (uint32_t)v54;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}
