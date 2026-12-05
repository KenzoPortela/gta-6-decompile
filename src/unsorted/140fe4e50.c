#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fe4e50.h"
#include "unsorted/140009e40.h"
#include "unsorted/140037a50.h"
#include "unsorted/140075480.h"
#include "unsorted/140094360.h"
#include "unsorted/140d04d10.h"
#include "unsorted/142474970.h"
#include "unsorted/144da6190.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/144f25d00.h"
#include "unsorted/145647140.h"
#include "unsorted/1456a4940.h"
uint64_t XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X(FD_ANYARGS);

void sub_140fe4e50(struct s_140fe4e50_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v13, v31, v50, v54, v62;
    uint8_t v2, v38, v47;
    bool v3;
    void *v5, *v14, *v15, *v16, *v20, *v21, *v22, *v35, *v37, *v39, *v41, *v46, *v51, *v53, *v55, *v56,
        *v57, *v68;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v17, v19, v23, v24, v25, v26, v27, v28, v29, v32, v33, v34,
        v40, v42, v43, v44, v45, v48, v49, v59, v61, v63, v64, v65, v69, v70;
    struct s_140fe4e50_35 *v18;
    struct s_140fe4e50_32 *v30;
    struct s_140fe4e50_33 *v36;
    struct s_140fe4e50_34 *v52;
    struct s_144dc0070_1 *v58;
    struct s_140fe4e50_36 *v60;
    struct s_140fe4e50_37 *v66;
    struct s_140fe4e50_38 *v67;
    struct s_144dc0070_1 *v71;
    uint8_t local_5d8[1292];
    uint8_t local_cc[6];
    uint8_t local_c6[6];
    uint8_t local_c0[128];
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
    v1 = a5;
    *(uint64_u *)&local_c0[72] = a4;
    *(uint64_u *)&local_c0[56] = a3;
    *(uint64_u *)&local_c0[64] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = a8;
    *(uint128_u *)&local_c0[16] = 0;
    *(uint64_u *)local_c0 = 2;
    *(uint64_u *)&local_c0[8] = 0;
    sub_144da6190(a1);
    v3 = v2 == 0;
    if (v3) {
        v4 = ~*(uint32_u *)&g_1475a4824 & 1;
        *(uint32_u *)&g_1475a4824 = v4;
        *(uint64_u *)(g_1475a4810 + ((uint64_t)v4 << 3)) = 0;
    } else {
        v5 = (void *)a1->f0x48_64;
        if (v5 == NULL) {
            sub_142474a90(a1);
            v5 = (void *)a1->f0x48_64;
        }
        VCALL(v5, 26)(v5, 1, local_c0);
    }
    v6 = a1->f0x48_64;
    if (v6 == 0) {
        sub_142474a90(a1);
        v6 = a1->f0x48_64;
    }
    *(uint64_u *)&local_c0[88] = v6;
    *(uint64_u *)&local_c0[104] = (uint64_t)a1 + 0xfffffffffffedd00;
    __chkstk();
    *(ptr_u *)&local_c0[96] = a1;
    *(uint64_u *)&local_c0[120] = v1;
    if (v3) {
        XboxBvhBuilder__Set64BitMortonCodes(*(uint64_u *)&g_1475df0a8, 1);
        v7 = *(uint64_u *)XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X;
        v8 = 0;
        v9 = *(uint64_u *)&local_c0[88];
        v10 = 0;
        v11 = 0;
        v12 = *(uint64_u *)&local_c0[120];
        do {
            if ((uint32_t)v8 < 16) {
                v13 = v8;
                goto continue_b34;
            }
            ((fn_t)v7)(*(uint64_u *)&g_1475df0a8, v9, v8, local_5d8);
            v14 = (void *)a1 - 360;
            if ((*(uint32_u *)*(uint64_u *)v14 & 0xc000000) == 0) {
                if ((uint8_t)sub_144f25d00(*(uint64_u *)&local_c0[104]) != 0) {
                    v15 = *(ptr_u *)v14;
                    while ((*(uint32_u *)v15 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v15, 0, 1);
                    }
                    sub_1456a4940(*(uint64_u *)&local_c0[104], __noarg, __noarg);
                    a1 = *(ptr_u *)&local_c0[96];
                }
            }
            v9 = a1->f0x48_64;
            if (v9 != 0) {
                v13 = 0;
                v12 = *(uint64_u *)&local_c0[120];
            } else {
                sub_142474a90(a1);
                v13 = 0;
                v12 = *(uint64_u *)&local_c0[120];
                v9 = a1->f0x48_64;
            }
        continue_b34:
            v16 = *(ptr_u *)&local_c0[56];
            v8 = v13 + 1;
            v17 = v10 << 3;
            v18 = *(ptr_u *)(*(uint64_u *)&local_c0[64] + v17);
            v19 = (uint64_t)local_5d8 + (uint64_t)v13 * 80;
            *(v256_u *)(v19 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v19 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v19 = v256(0, 0, 0, 0);
            v10 = v10 + 1;
            *(uint64_u *)v19 = *(uint64_u *)(v16 + v17);
            *(uint128_u *)(v19 + 8) = *(uint128_u *)((void *)v18 + 40);
            *(uint64_u *)(v19 + 24) = v18->f0x38_64;
            *(uint64_u *)(v19 + 40) = a6 + v11;
            v11 = v11 + ((v18->f0x8_64 + 255) & 0xffffffffffffff00);
        } while (v10 != v12);
        XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X(*(uint64_u *)&g_1475df0a8, v9, v8, local_5d8);
        v20 = (void *)a1 - 360;
        if ((*(uint32_u *)*(uint64_u *)v20 & 0xc000000) == 0) {
            if ((uint8_t)sub_144f25d00(*(uint64_u *)&local_c0[104]) != 0) {
                v21 = *(ptr_u *)v20;
                while ((*(uint32_u *)v21 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v21, 0, 1);
                }
                sub_1456a4940(*(uint64_u *)&local_c0[104], __noarg, __noarg);
                a1 = *(ptr_u *)&local_c0[96];
            }
        }
        v22 = (void *)a1->f0x48_64;
        if (v22 == NULL) {
            sub_142474a90(a1);
            v22 = (void *)a1->f0x48_64;
        }
        VCALL(v22, 26)(v22, 1, local_c0);
        XboxBvhBuilder__Set64BitMortonCodes(*(uint64_u *)&g_1475df0a8, 0);
    } else {
        __chkstk();
        v23 = (uint64_t)local_5d8 - ((uint64_t)v1 << 4);
        *(uint64_u *)&local_c0[48] = v23;
        *(uint32_u *)&local_c0[84] = 0;
        v24 = 0;
        v25 = 0;
        v26 = 0;
        v27 = 0;
        v28 = __clobbered_r11;
        do {
            v29 = v24 << 3;
            v30 = *(ptr_u *)(*(uint64_u *)&local_c0[64] + v29);
            v31 = v30->f0x2c_32;
            v32 = (*(uint64_u *)((void *)v30 + ((uint64_t)*(uint8_t *)(*(uint64_u *)&local_c0[72] + v24) << 3) + 8) + 255) & 0xffffffffffffff00;
            v33 = v32 + v25;
            *(uint64_u *)&local_c0[32] = v32;
            if ((uint32_t)v26 > 15 || v33 > a7) {
                v34 = *(uint64_u *)&g_1475df0a8;
                *(uint32_u *)&local_c0[116] = v31;
                *(uint64_u *)&local_c0[40] = v27;
                v35 = *(ptr_u *)&local_c0[88];
                XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X(v34, v35, (uint32_t)v26, local_5d8);
                if (v33 > a7) {
                    VCALL(v35, 26)(v35, 1, local_c0);
                    v25 = 0;
                }
                v36 = *(ptr_u *)&local_c0[96];
                v37 = (void *)v36 - 360;
                v27 = *(uint64_u *)&local_c0[40];
                if ((*(uint32_u *)*(uint64_u *)v37 & 0xc000000) != 0) {
                    v38 = *(uint32_u *)&local_c0[116];
                    v28 = *(uint64_u *)&local_c0[120];
                } else if ((uint8_t)sub_144f25d00(*(uint64_u *)&local_c0[104]) != 0) {
                    v39 = *(ptr_u *)v37;
                    while ((*(uint32_u *)v39 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v39, 0, 1);
                    }
                    sub_1456a4940(*(uint64_u *)&local_c0[104], __noarg, __noarg);
                    v38 = *(uint32_u *)&local_c0[116];
                    v28 = *(uint64_u *)&local_c0[120];
                } else {
                    v38 = *(uint32_u *)&local_c0[116];
                    v28 = *(uint64_u *)&local_c0[120];
                }
                v40 = v36->f0x48_64;
                *(uint64_u *)&local_c0[88] = v40;
                if (v40 != 0) {
                    v26 = 0;
                } else {
                    sub_142474a90(v36);
                    v38 = *(uint32_u *)&local_c0[116];
                    v28 = *(uint64_u *)&local_c0[120];
                    *(uint64_u *)&local_c0[88] = v36->f0x48_64;
                    v26 = 0;
                }
            } else {
                v38 = v31;
                v36 = *(ptr_u *)&local_c0[96];
            }
            v41 = *(ptr_u *)&local_c0[56];
            v42 = (uint64_t)local_5d8 + (uint64_t)(uint32_t)v26 * 80;
            v43 = v42 + 48;
            *(v256_u *)v43 = v256(0, 0, 0, 0);
            v44 = v42 + 32;
            *(v256_u *)v44 = v256(0, 0, 0, 0);
            *(v256_u *)v42 = v256(0, 0, 0, 0);
            v45 = *(uint64_u *)(v41 + v29);
            *(uint64_u *)v42 = v45;
            *(uint64_u *)(v42 + 24) = v30->f0x38_64;
            v46 = *(ptr_u *)&local_c0[72];
            *(uint128_u *)(v42 + 8) = *(uint128_u *)((void *)v30 + 40);
            v47 = *(uint8_t *)(v46 + v24);
            *(uint64_u *)v44 = v47 == 0 ? 0 : v45;
            v48 = a6;
            v49 = v42 + 12;
            *(uint32_u *)v49 = *(uint32_u *)v49 | ((uint32_t)v47 << 5);
            *(uint64_u *)(v42 + 40) = v25 + v48;
            if ((v47 | ((v38 & 2) == 0)) == 0) {
                v50 = *(uint32_u *)&local_c0[84];
                v51 = *(ptr_u *)&local_c0[48];
                v52 = *(ptr_u *)&g_1475e7628;
                *(uint32_u *)&local_c0[84] = v50 + 1;
                v53 = v51 + ((uint64_t)v50 << 4);
                *(uint64_u *)v53 = 0;
                *(uint32_u *)(v53 + 8) = 0;
                *(uint64_u *)v53 = ((uint32_t)v52->f0xc_16 & 0xfff) * (uint32_t)v27 + v52->f0x18_64;
                v54 = 1;
                v27 = (uint32_t)(v27 + 1);
            } else {
                v54 = 0;
                v53 = NULL;
            }
            v25 = v25 + *(uint64_u *)&local_c0[32];
            v24 = v24 + 1;
            v26 = (uint32_t)v26 + 1;
            *(uint32_u *)v43 = v54;
            *(ptr_u *)(v42 + 56) = v53;
        } while (v24 != v28);
        XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X(*(uint64_u *)&g_1475df0a8, *(uint64_u *)&local_c0[88], v26, local_5d8);
        v55 = (void *)v36 - 360;
        if ((*(uint32_u *)*(uint64_u *)v55 & 0xc000000) == 0) {
            if ((uint8_t)sub_144f25d00(*(uint64_u *)&local_c0[104]) != 0) {
                v56 = *(ptr_u *)v55;
                while ((*(uint32_u *)v56 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v56, 0, 1);
                }
                sub_1456a4940(*(uint64_u *)&local_c0[104], __noarg, __noarg);
                v36 = *(ptr_u *)&local_c0[96];
            }
        }
        v57 = (void *)v36->f0x48_64;
        if (v57 == NULL) {
            sub_142474a90(v36);
            v57 = (void *)v36->f0x48_64;
        }
        if ((uint32_t)v27 == 0) {
            VCALL(v57, 26)(v57, 1, local_c0);
            return;
        }
        v58 = *(ptr_u *)&g_1475e7628;
        *(uint32_u *)local_cc = 0xffffffff;
        *(uint16_u *)&local_cc[4] = 0xffff;
        v59 = v23 - 16;
        *(ptr_u *)v59 = local_cc;
        sub_144dc0070(v36, v58, 5, 24, __unset(stack_28));
        sub_144da6190(v36);
        VCALL(v57, 26)(v57, 1, local_c0);
        v60 = *(ptr_u *)&g_1475e7628;
        v61 = v60->f0x20_64;
        v62 = (uint32_t)v60->f0xc_16 & 0xfff;
        v63 = 0;
        v64 = 0;
        v65 = *(uint64_u *)&local_c0[120];
        do {
            v66 = *(ptr_u *)(*(uint64_u *)&local_c0[64] + (v63 << 3));
            if ((v66->f0x2c_8 & 2) != 0 && *(uint8_t *)(*(uint64_u *)&local_c0[72] + v63) == 0) {
                v67 = (struct s_140fe4e50_38 *)v66->f0x20_64;
                v68 = *(ptr_u *)v57;
                v69 = v67->f0x20_64;
                v70 = ((uint32_t)v67->f0x10_16 & 0x2040) != 0 ? (uint64_t)v67->f0x14_32 : 0;
                *(uint64_u *)(v23 - 8) = v62;
                *(uint64_u *)v59 = (uint32_t)v64 * v62;
                VTCALL(v68, 15)(v57, v69, v70, v61);
                v65 = *(uint64_u *)&local_c0[120];
                v64 = (uint32_t)(v64 + 1);
            }
            v63 = v63 + 1;
        } while (v65 != v63);
        v71 = *(ptr_u *)&g_1475e7628;
        *(uint32_u *)local_c6 = 0xffffffff;
        *(uint16_u *)&local_c6[4] = 0xffff;
        *(ptr_u *)v59 = local_c6;
        sub_144dc0070(v36, v71, 24, 5, __unset(stack_28));
        VCALL(v57, 26)(v57, 1, local_c0);
    }
    return;
}
