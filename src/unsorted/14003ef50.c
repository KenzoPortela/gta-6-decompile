#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/1448683e0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e97500.h"
#include "unsorted/144ebf1a0.h"
#include "unsorted/144ed5ce0.h"
#include "unsorted/144f86d70.h"
#include "unsorted/1450b8a10.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1450e9330.h"
#include "unsorted/14513cab0.h"
#include "unsorted/145185ae0.h"
#include "unsorted/14520a2e0.h"
#include "unsorted/145211c60.h"
#include "unsorted/145404a00.h"
#include "unsorted/1455d4300.h"
#include "unsorted/1455d4330.h"

uint64_t sub_14003ef50(struct s_14003ef50_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_14003ef50_37 *v2;
    uint128_t v3, v9, v10, v11, v14, v17, v20, v22;
    uint32_t v4, v13, v19, v21, v25, v28, v29, v35, v36, v37;
    struct s_14003ef50_33 *v5, *v23;
    float v6, v12, v18, v24;
    struct s_14003ef50_34 *v7;
    bool v8, v16;
    struct s_14003ef50_35 *v15;
    uint64_t v26, v32, v33, v34;
    struct s_14003ef50_36 *v27;
    void *v30, *v31;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x104_8;
    v2 = (struct s_14003ef50_37 *)((rax & 0xffffffffffffff00) | v1);
    v3 = *(uint128_t *)&g_14a9f4960;
    v4 = *(uint32_u *)&g_14aa31a7c;
    if ((v1 & 0x10) != 0) {
        v5 = (struct s_14003ef50_33 *)a1->f0x20_64;
        if (v5 == NULL) {
            return (uint64_t)v2;
        }
        v6 = a1->f0xdc_f32;
        v7 = (struct s_14003ef50_34 *)sub_1450c39a0(0);
        v8 = v7 == NULL;
        if (v8) {
            v9 = 0;
            v10 = 0;
        } else if ((uint8_t)sub_145211da0(v7->f0x24cc0_32) == 0) {
            v9 = 0;
            v10 = 0;
        } else {
            sub_145404c10(v5, &local_e8, 0);
            local_b8 = local_e8;
            v11 = sub_1450c6e10(a1, &local_b8);
            v12 = as_f32((uint32_t)v11) * v7->f0x24cc0_f32;
            v13 = a1->f0xc4_32;
            if (v13 + 2 < 3) {
                v9 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_144f86d70)(insert128(__clobbered_xmm1, as_u32((float)(int32_t)(uint32_t)v7->f0x24cc8_16 * 0.016666668f), 0, 32), v13,   &v14);
                v9 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v14)));
            }
            v10 = (uint128_t)as_u32(f32_max_x86(0.0f, v12));
        }
        v15 = (struct s_14003ef50_35 *)sub_1450c39a0(1);
        v16 = v15 == NULL;
        if (!v16) {
            if ((uint8_t)sub_145211da0(v15->f0x24cc0_32) != 0) {
                sub_145404c10(a1->f0x20_64, &local_e8, 1);
                local_b8 = local_e8;
                v17 = sub_1450c6e10(a1, &local_b8);
                v18 = as_f32((uint32_t)v17) * v15->f0x24cc0_f32;
                v19 = a1->f0xc4_32;
                if (v19 + 2 >= 3) {
                    ((void (*)(FD_ANYARGS))sub_144f86d70)(insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)v15->f0x24cc8_16 * 0.016666668f), 0, 32), v19,   &v20);
                    v9 = insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v20))), 0, 32);
                }
                v10 = insert128(v10, as_u32(f32_max_x86(as_f32((uint32_t)v10), v18)), 0, 32);
            }
        }
        a1->f0xdc_32 = v10;
        v21 = a1->f0xc8_32;
        if (v21 + 2 > 2 && 1.0f > as_f32((uint32_t)v10)) {
            ((void (*)(FD_ANYARGS))sub_144f86d70)(v10, v21,   &v22);
            v6 = as_f32((uint32_t)v22);
        }
        v23 = (struct s_14003ef50_33 *)a1->f0x20_64;
        if ((v23->f0x4_32 & 0xc00000) != 0x400000) {
            v24 = 1.0f;
        } else {
            v25 = a1->f0xcc_32;
            v26 = (uint64_t)v25 & 0x1ffff;
            if (v26 == 0x1ffff) {
                v24 = 1.0f;
            } else {
                v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
                if (v27 == NULL) {
                    v24 = 1.0f;
                } else {
                    v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                    if (((v28 >> 17) & 0x3ff) != v25 >> 22) {
                        v24 = 1.0f;
                    } else {
                        v29 = v27->f0x30_32;
                        if ((v28 & v29) != v29) {
                            v24 = 1.0f;
                        } else {
                            v30 = (void *)v27->f0x0_64;
                            if (v30 == NULL) {
                                v24 = 1.0f;
                            } else {
                                v31 = v30 + (uint32_t)v26 * v27->f0x8_32;
                                if (*(uint8_t *)(v31 + 48) != 2) {
                                    v24 = 1.0f;
                                } else {
                                    v24 = 1.0f - as_f32((uint32_t)sub_144ebf1a0(v31, 0));
                                    v23 = (struct s_14003ef50_33 *)a1->f0x20_64;
                                }
                            }
                        }
                    }
                }
            }
        }
        v32 = sub_144e66270(v23->f0x34_32);
        sub_14486d680((uint32_t)v32, insert128(v9, as_u32(as_f32((uint32_t)v9) * v6 * v24), 0, 32));
        sub_1455d4300(a1->f0x8_64, a1->f0xdc_32);
        v33 = a1->f0x28_64;
        if (v33 != 0) {
            sub_1455d4330(v33, a1->f0xdc_32);
        }
        local_a8 = v3;
        ((uint64_t (*)(FD_ANYARGS))sub_145185ae0)(a1, &local_a8, v4, __noarg,   &v34);
        if ((uint8_t)v34 == 0) {
            if (!v8) {
                if ((uint8_t)sub_145211da0(v7->f0x24cc0_32) != 0) {
                    sub_145404c10(a1->f0x20_64, &local_e8, 0);
                    local_c8 = local_e8;
                    if ((uint8_t)sub_1450b8cf0(a1, &local_c8) != 0) {
                        sub_144ed5ce0(a1, 0);
                        local_d8 = v3;
                        sub_1450e9330(a1, v4, 0, &local_d8);
                    }
                }
            }
            if (!v16) {
                if ((uint8_t)sub_145211da0(v15->f0x24cc0_32) != 0) {
                    sub_145404c10(a1->f0x20_64, &local_e8, 1);
                    local_c8 = local_e8;
                    if ((uint8_t)sub_1450b8cf0(a1, &local_c8) != 0) {
                        sub_144ed5ce0(a1, 1);
                        local_d8 = v3;
                        sub_1450e9330(a1, v4, 1, &local_d8);
                    }
                }
            }
        }
        sub_14520a2e0(a1);
        sub_14486d8f0(a1);
        v35 = *(uint32_u *)&g_14abbef44;
        if (v35 == *(uint32_u *)&g_149e727a8) {
            v2 = (struct s_14003ef50_37 *)(uint64_t)v35;
        } else {
            v2 = (struct s_14003ef50_37 *)sub_14513d310(a1, 0xa2b6991c);
            if (v2 != NULL) {
                v36 = v2->f0xc_32 - *(uint32_u *)&g_14abbef40;
                if (v36 < 1001) {
                    v2 = (struct s_14003ef50_37 *)(uint64_t)v36;
                } else {
                    sub_144e97500(a1, __noarg);
                    v37 = *(uint32_u *)&g_14abbef44;
                    *(uint32_u *)&g_149e727a8 = v37;
                    v2 = (struct s_14003ef50_37 *)(uint64_t)v37;
                }
            }
        }
        a1->f0x104_8 = a1->f0x104_8 & 0xdf;
    } else if ((a1->f0x105_8 & 1) != 0) {
        local_98 = v3;
        v2 = (struct s_14003ef50_37 *)sub_145185ae0(a1, &local_98, v4, a4);
    }
    return (uint64_t)v2;
}
