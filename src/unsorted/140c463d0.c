#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c463d0.h"
#include "unsorted/140c46860.h"
#include "unsorted/140c468f0.h"
#include "unsorted/140c46980.h"
#include "unsorted/140c46d30.h"
#include "unsorted/140c46e70.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1451b9cb0.h"

void sub_140c463d0(void *a1, uint32_t a2, uint32_t a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v5, *v15, *v19;
    uint32_t v3, v10, v12, v14, v17, v18;
    bool v4;
    uint128_t v6, v7, v8, v9, v11, v13, v16, v20, v23;
    uint64_t v21, v22;
    uint64_t local_1d8;
    uint8_t local_1cc[4];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = a3;
    v4 = v2 == NULL;
    if (!v4) {
        *(uint32_u *)v2 = a2;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = a3;
    }
    sub_144dc7960(local_158);
    if ((uint8_t)sub_140c46980(a2, a3, local_158, 0.0f > a4) == 0) {
        return;
    }
    v5 = (void *)a5;
    local_88 = *(uint128_t *)a1;
    sub_140c46860(local_158, &local_168, &local_88);
    local_a8 = local_168;
    local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1451bcb40(local_158, &local_98, &local_a8, &local_f8);
    v6 = local_98;
    v7 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(a4) ^ 0x80000000), a4));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v8, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v9 = v_fsub32x4(v8, v6);
        if (!(0.0f > a4)) {
            sub_140c46e70(local_1cc, a2, a3);
            if (*(uint16_u *)local_1cc == 0xffff) {
                *(uint128_t *)a5 = *(uint128_t *)&local_158[48];
                return;
            }
            if (v4) {
                for (;;) {
                    v10 = *(uint32_u *)local_1cc;
                    if (a7 != 0) {
                        *(uint32_u *)a7 = v10;
                    }
                    if ((uint8_t)sub_140c46980(v3, v10, local_158, 0) == 0) {
                        *(uint128_t *)a5 = *(uint128_t *)&local_158[48];
                        return;
                    }
                    local_1c8 = 0;
                    local_198 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    sub_1451bcb40(local_158, &local_1b8, &local_1c8, &local_198);
                    v11 = local_1b8;
                    if ((v_fcmp_uge32x4(v9, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    sub_140c46e70(local_1cc, v3, v10);
                    if (*(uint16_u *)local_1cc == 0xffff) {
                        *(uint128_t *)a5 = *(uint128_t *)&local_158[48];
                        return;
                    }
                    v3 = v10;
                    v9 = v_fsub32x4(v9, v11);
                }
            } else if (a7 == 0) {
                for (;;) {
                    v12 = *(uint32_u *)local_1cc;
                    *(uint32_u *)v2 = v3;
                    if ((uint8_t)sub_140c46980(v3, v12, local_158, 0) == 0) {
                        *(uint128_t *)a5 = *(uint128_t *)&local_158[48];
                        return;
                    }
                    local_1c8 = 0;
                    local_188 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    sub_1451bcb40(local_158, &local_1b8, &local_1c8, &local_188);
                    v13 = local_1b8;
                    if ((v_fcmp_uge32x4(v9, v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    sub_140c46e70(local_1cc, v3, v12);
                    if (*(uint16_u *)local_1cc == 0xffff) {
                        *(uint128_t *)a5 = *(uint128_t *)&local_158[48];
                        return;
                    }
                    v3 = v12;
                    v9 = v_fsub32x4(v9, v13);
                }
            } else {
                for (;;) {
                    v14 = *(uint32_u *)local_1cc;
                    v15 = (void *)a7;
                    *(uint32_u *)v2 = v3;
                    *(uint32_u *)v15 = v14;
                    if ((uint8_t)sub_140c46980(v3, v14, local_158, 0) == 0) {
                        *(uint128_t *)a5 = *(uint128_t *)&local_158[48];
                        return;
                    }
                    local_1c8 = 0;
                    local_178 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    sub_1451bcb40(local_158, &local_1b8, &local_1c8, &local_178);
                    v16 = local_1b8;
                    if ((v_fcmp_uge32x4(v9, v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    sub_140c46e70(local_1cc, v3, v14);
                    if (*(uint16_u *)local_1cc == 0xffff) {
                        *(uint128_t *)a5 = *(uint128_t *)&local_158[48];
                        return;
                    }
                    v3 = v14;
                    v9 = v_fsub32x4(v9, v16);
                }
            }
        } else {
            sub_140c46d30(local_1cc, a2, a3);
            if (*(uint16_u *)local_1cc == 0xffff) {
                *(uint128_t *)a5 = *(uint128_t *)&local_158[48];
                return;
            }
            v17 = a2;
            for (;;) {
                v18 = *(uint32_u *)local_1cc;
                if (!v4) {
                    *(uint32_u *)v2 = v18;
                }
                v19 = (void *)a7;
                if (v19 != NULL) {
                    *(uint32_u *)v19 = v17;
                }
                if ((uint8_t)sub_140c46980(v18, v17, local_158, 1) == 0) {
                    *(uint128_t *)a5 = *(uint128_t *)&local_158[48];
                    return;
                }
                local_1c8 = 0;
                local_1a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                sub_1451bcb40(local_158, &local_1b8, &local_1c8, &local_1a8);
                v20 = local_1b8;
                if ((v_fcmp_uge32x4(v9, v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                sub_140c46d30(local_1cc, v18, v17);
                if (*(uint16_u *)local_1cc == 0xffff) {
                    *(uint128_t *)a5 = *(uint128_t *)&local_158[48];
                    return;
                }
                v17 = v18;
                v9 = v_fsub32x4(v9, v20);
            }
        }
        v5 = (void *)a5;
        local_1d8 = 0;
        local_d8 = v9;
        local_e8 = 0;
        v21 = (uint64_t)&local_e8;
        v22 = (uint64_t)&local_d8;
    } else {
        v23 = local_168;
        local_1d8 = 0;
        local_b8 = v8;
        local_c8 = v23;
        v21 = (uint64_t)&local_c8;
        v22 = (uint64_t)&local_b8;
    }
    sub_140c468f0(local_158, v21, v22, v5, local_1d8);
    return;
}
