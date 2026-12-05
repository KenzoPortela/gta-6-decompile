#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a4a00.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140203c30.h"
#include "unsorted/1402e9480.h"
#include "unsorted/1403553c0.h"
#include "unsorted/1407b96d0.h"
#include "unsorted/140867e40.h"
#include "unsorted/140a95760.h"
#include "unsorted/140c4ac80.h"
#include "unsorted/141de01d0.h"
#include "unsorted/141f91470.h"
#include "unsorted/142618010.h"
#include "unsorted/142620140.h"
#include "unsorted/142913630.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e5f6d0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/145073ad0.h"
#include "unsorted/145362750.h"

int8_t sub_1410a4a00(void)
{
    sub_1410a4a10();
    return 1;
}

uint64_t sub_1410a4a10(void)
{
    uint64_t v1, v10, v11, v16, v17, v28, v29, v30, v32, v38;
    uint32_t v2, v9, v13, v22, v23, v24, v25, v36;
    float v3, v5, v7, v8, v14, v26;
    bool v4;
    void *v6, *v19, *v20, *v33, *v34;
    uint8_t v12, v15, v31, v37;
    int32_t v18, v21;
    uint128_t v27, v35;
    uint8_t local_148[16];
    uint8_t local_115;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[12];
    uint8_t local_f0[4];
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint8_t local_d8[12];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = sub_144e60030();
    *(uint32_u *)&g_1476af360 = *(uint32_u *)&g_14856f194;
    sub_144f2b0e0(&local_e8);
    local_110 = 0xccbebc20;
    local_114 = 0xccbebc20;
    local_115 = 0;
    sub_145362750(local_108);
    sub_144f2b0e0(local_88);
    v2 = (uint32_t)sub_144f413e0(local_88, &local_110, 1, 0, 0, &local_114, 1, local_108, &local_115);
    if (local_115 == 1) {
        sub_144f2b0e0(local_108);
        *(uint128_u *)local_148 = 0;
        if ((uint8_t)sub_1403553c0(local_108, &local_10c, local_ec, local_f0, *(uint64_u *)local_148, *(uint64_u *)&local_148[8], 0) == 0) {
            local_115 = 0;
            sub_145362750(local_108);
            sub_144f2b0e0(local_98);
            v2 = (uint32_t)sub_144f413e0(local_98, &local_110, 1, 0, 0, &local_114, 0, local_108, &local_10c);
        } else {
            local_115 = 1;
        }
    }
    v3 = as_f32(local_110);
    v4 = v2 == 0;
    sub_144f2b0e0(local_108);
    v5 = f32_max_x86(0.0f, v3 - *(float_u *)&local_108[8]);
    sub_142619ca0(v2 == 2);
    v6 = *(ptr_u *)&g_14ab56e38;
    if (v6 == NULL) {
        v7 = 0.0f;
    } else {
        local_c8 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_c8, local_d8);
        local_10c = 0xbf800000;
        sub_145362750(local_108);
        *(uint128_u *)local_148 = 0;
        if ((uint32_t)sub_144f413e0(local_d8, &local_10c, 0, 0, *(uint64_u *)local_148, *(uint64_u *)&local_148[8], 1, local_108, 0) == 0) {
            v7 = 0.0f;
        } else {
            v8 = as_f32(local_10c);
            if (v8 != -1.0f) {
                v7 = f32_max_x86(0.0f, v8 - *(float_u *)&local_d8[8]);
            } else {
                v7 = 0.0f;
            }
        }
    }
    local_10c = 0xbf800000;
    local_a8 = u128(0x457a000000000000, 0x460ca000457a0000);
    sub_1407b96d0(&local_a8, &local_10c, 6.0f, 0, 1);
    v9 = local_10c;
    v10 = (uint32_t)v1;
    v11 = (uint32_t)v1 << 2;
    v12 = local_115;
    v13 = local_114;
    v14 = as_f32(local_110);
    *(uint8_t *)(g_1468bebf6 + v10) = v4;
    *(float_u *)(g_1476af208 + v11) = v7;
    *(float_u *)(g_1476af210 + v11) = v5;
    v15 = v5 > 0.0f;
    *(uint8_t *)(g_1476af25c + v10) = v15;
    v16 = v10 ^ 1;
    *(uint8_t *)(g_1476af260 + v10) = v12;
    v17 = (uint32_t)(v16 << 2);
    v18 = *(uint32_u *)(g_1476af200 + v17);
    *(uint32_u *)(g_1476af238 + v11) = v9;
    v19 = (void *)g_1476af218 + v11;
    *(uint32_u *)v19 = v13;
    v20 = (void *)g_1476af220 + v11;
    *(float_u *)v20 = v14;
    v21 = *(uint32_u *)(g_1476af1f8 + v17);
    *(uint32_u *)(g_1476af200 + v11) = v18;
    *(uint32_u *)(g_1476af1f8 + v11) = v21;
    if (*(uint8_t *)(g_1476af25c + v16) != v15) {
        v22 = 4;
        *(uint32_u *)(g_1476af1f8 + (v10 << 2)) = v22;
    } else if (v21 >= 1) {
        v23 = v21 - 1;
        *(uint32_u *)(g_1476af1f8 + (v10 << 2)) = v23;
    }
    if ((uint8_t)sub_144dacd70() != 0) {
        v24 = 4;
        *(uint32_u *)(g_1476af200 + (v10 << 2)) = v24;
    } else if (v18 >= 1) {
        v25 = v18 - 1;
        *(uint32_u *)(g_1476af200 + (v10 << 2)) = v25;
    }
    sub_144f2b0e0(local_108);
    v26 = *(float_u *)&local_108[8] - v14;
    if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
        ((int32_t (*)(FD_ANYARGS))sub_140203c30)(  &v27);
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_142914e00)(  &v27);
    }
    v28 = sub_141de01d0();
    v29 = sub_140c4ac80((uint32_t)(((uint64_t)g_1476af200 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v27) >= v26)), local_114, (uint8_t)v28);
    v30 = sub_1402e9480();
    if ((uint8_t)v30 == 0) {
        v31 = 0;
    } else if (v4 || (uint8_t)v29 != 1) {
        v32 = sub_141f91470();
        if ((uint8_t)v32 == 0) {
            v31 = 0;
        } else {
            v31 = 1;
        }
    } else {
        v31 = 1;
    }
    *(uint8_t *)(g_1476af25e + v10) = v31;
    v33 = (void *)g_1476af228 + v11;
    *(uint32_u *)v33 = *(uint32_u *)v19;
    v34 = (void *)g_1476af230 + v11;
    *(uint32_u *)v34 = *(uint32_u *)v20;
    v35 = local_e8;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v35, u128(0xc608fb3cc2309bf5, 0xc5d30250c608fb3c)) & v_fcmp_ole32x4(u128(0xc6090008c2389bf5, 0xc5d312f4c6090008), v35)) & 3) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v35, u128(0x445378d9c1e8e383, 0x45aba244445378d9)) & v_fcmp_ole32x4(u128(0x44532c0dc1f8e383, 0x45ab91a044532c0d), v35)) & 3) != 0) {
            v36 = movemask32x4(v_fcmp_ole32x4(v35, u128(0xc6172829c1f2f195, 0x4551ae50c6172829)) & v_fcmp_ole32x4(u128(0xc6172cf5c20178ca, 0x45518d08c6172cf5), v35));
            v37 = ~(uint8_t)v36;
            if ((v37 & 3) != 0) {
                return ((uint64_t)v36 & 0xffffffffffffff00) | v37;
            }
        }
    }
    local_b8 = local_e8;
    v38 = sub_142621f90(&local_b8, v34, 0, v33, 0);
    return v38;
}
