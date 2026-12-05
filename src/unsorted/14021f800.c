#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14021f800.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400485b0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401767c0.h"
#include "unsorted/1407ca930.h"
#include "unsorted/140d86370.h"
#include "unsorted/140d87a50.h"
#include "unsorted/1448683e0.h"
#include "unsorted/14486ebc0.h"
#include "unsorted/14486ebe0.h"
#include "unsorted/14486ed60.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144ea60a0.h"
#include "unsorted/144f57850.h"
#include "unsorted/1450e9330.h"
#include "unsorted/1450ea090.h"
#include "unsorted/1450ea180.h"
#include "unsorted/1450ea1d0.h"
#include "unsorted/14513cab0.h"
#include "unsorted/145185ae0.h"
#include "unsorted/1452b2e40.h"
#include "unsorted/145365ea0.h"
#include "unsorted/1455a2700.h"

int32_t sub_14021f800(struct s_14021f800_0 *a1, uint32_t a2, uint16_t a3, void *a4, uint8_t a5)
{
    uint64_t rbx;
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v25, v39;
    struct s_14021f800_32 *v2, *v27;
    struct s_14021f800_33 *v3;
    uint8_t v12, v23, v24, v37;
    uint64_t v13, v22, v29, v30, v32, v33, v34, v38;
    uint128_t v14, v15, v16, v17, v19, v21;
    float v18, v20;
    struct s_14021f800_35 *v26;
    int8_t v28;
    struct s_140d87a50_2 *v31;
    void *v35;
    struct s_14021f800_36 *v36;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_60[8];
    uint128_t local_58;

    if (a1->f0xe8_64 != 0) {
        v1 = a1->f0x160_32;
        if ((~(a2 < v1) & (a2 - v1 < 501)) == 0) {
            *(uint8_t *)a4 = 0;
            return 0;
        }
    }
    if ((a1->f0x165_8 & 8) == 0) {
        return 0;
    }
    v2 = (struct s_14021f800_32 *)a1->f0xf0_64;
    if ((v2->f0x5_8 & 0x30) == 0) {
        return 0;
    }
    v3 = (struct s_14021f800_33 *)a1->f0x100_64;
    if (v3 != NULL && v3->f0x2d_8 != 1) {
        return 0;
    }
    v4 = a1->f0x118_32;
    if (v4 != 0) {
        v5 = *(uint32_u *)&g_14abbef40;
        if (((uint8_t)v4 & 1) != 0) {
            v6 = *(uint32_u *)&g_14a9ed750;
            if (v6 != 0) {
                if (v2->f0x58_f32 * 1000.0f > (float)(int64_t)(uint64_t)(v5 - v6)) {
                    return 0;
                }
            }
        }
        if (((uint8_t)v4 & 2) != 0) {
            v7 = *(uint32_u *)&g_14a9ed754;
            if (v7 != 0) {
                if (v2->f0x58_f32 * 1000.0f > (float)(int64_t)(uint64_t)(v5 - v7)) {
                    return 0;
                }
            }
        }
        if (((uint8_t)v4 & 4) != 0) {
            v8 = *(uint32_u *)&g_14a9ed758;
            if (v8 != 0) {
                if (v2->f0x58_f32 * 1000.0f > (float)(int64_t)(uint64_t)(v5 - v8)) {
                    return 0;
                }
            }
        }
        if (((uint8_t)v4 & 8) != 0) {
            v9 = *(uint32_u *)&g_14a9ed75c;
            if (v9 != 0) {
                if (v2->f0x58_f32 * 1000.0f > (float)(int64_t)(uint64_t)(v5 - v9)) {
                    return 0;
                }
            }
        }
        if (((uint8_t)v4 & 0x10) != 0) {
            v10 = *(uint32_u *)&g_14a9ed760;
            if (v10 != 0) {
                if (v2->f0x58_f32 * 1000.0f > (float)(int64_t)(uint64_t)(v5 - v10)) {
                    return 0;
                }
            }
        }
        if (((uint8_t)v4 & 0x20) != 0) {
            v11 = *(uint32_u *)&g_14a9ed764;
            if (v11 != 0) {
                if (v2->f0x58_f32 * 1000.0f > (float)(int64_t)(uint64_t)(v5 - v11)) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_144e65ed0(a1, a3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1455a2700(a1) == 0) {
        return 0;
    }
    if (*(uint8_t *)(a1->f0xf0_64 + 40) == 2) {
        if (sub_144f57850(*(uint32_u *)(a1->f0xe0_64 + 228)) == 0) {
            return 0;
        }
    }
    local_78 = 0;
    if ((uint8_t)sub_144ea60a0(a1, &local_78) != 0) {
        v12 = a5;
        v13 = sub_1450ea180();
        sub_145186410(local_88, (uint32_t)v13, v12);
        v14 = v_fsub32x4(*(uint128_t *)local_88, local_78);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)sub_144e66100(a1));
        v19 = (uint128_t)as_u32(v18 * v18);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v20 = as_f32((uint32_t)sub_1450ea1d0(a1));
        v21 = (uint128_t)as_u32(v20 * v20);
        if ((v_fcmp_uge32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        rbx = (rbx & 0xffffffffffffff00) | v12;
    }
    v22 = sub_144e65df0(a1->f0xe0_64, a1->f0x120_32);
    *(uint8_t *)&local_60[6] = 0;
    sub_14513ccb0(local_60, 0);
    if ((uint8_t)sub_1400485b0(a1, *(uint64_u *)local_60, v22, 1) == 0) {
        return 0;
    }
    v23 = a1->f0x165_8;
    if ((v23 & 2) != 0 || (v23 & 1) != 0) {
        if ((uint8_t)sub_14486ebc0() == 0) {
            return 0;
        }
        v24 = v23;
    } else {
        sub_144e65ca0(local_88, a1->f0x158_32);
        v25 = *(uint32_u *)local_88;
        if (v25 <= 0xfffffffd) {
            if ((*(uint8_t *)(a1->f0xf0_64 + 6) & 0x30) != 0) {
                v26 = (struct s_14021f800_35 *)a1->f0xf8_64;
                if (v26 != NULL) {
                    if ((uint8_t)sub_1452b2e40(v26->f0x10_64, v26->f0x1c_32) != 0 && *(uint32_u *)(a1->f0xf8_64 + 28) == v25) goto L_b46;
                }
                if ((a1->f0x165_8 & 4) != 0) {
                    return 0;
                }
                *(uint8_t *)a4 = 0;
                return 0;
            }
            if (sub_145366470(v25) == 0) {
                return 0;
            }
        }
    L_b46:
        v24 = a1->f0x165_8;
    }
    if ((v24 & 1) != 0 && *(int32_u *)&g_14aaf30ac >= 1) {
        return 0;
    }
    v27 = (struct s_14021f800_32 *)a1->f0xf0_64;
    v28 = v27->f0x5f_8;
    if (v28 >= 0) {
        if (v28 == 0) {
            return 0;
        }
        v29 = sub_1450ea090(a1->f0xe0_64, v27);
        v27 = (struct s_14021f800_32 *)a1->f0xf0_64;
        if ((uint32_t)v29 >= (uint32_t)(int8_t)v27->f0x5f_8) {
            return 0;
        }
    }
    if ((int8_t)v27->f0x61_8 >= 0) {
        v30 = a1->f0x100_64;
        if (v30 != 0) {
            v31 = (struct s_140d87a50_2 *)sub_144e65df0(a1->f0xe0_64, a1->f0x120_32);
            local_58 = 0;
            if ((uint8_t)sub_140d87a50(v27, &local_58, v31, v30) == 0) {
                return 0;
            }
            v27 = (struct s_14021f800_32 *)a1->f0xf0_64;
        }
    }
    if ((int8_t)v27->f0x60_8 >= 0) {
        if ((uint8_t)sub_14486ebe0(v27) == 0) {
            return 0;
        }
    }
    if (a1->f0xe8_64 == 0) {
        if (a1->f0x64_32 != 0) {
            v32 = 0;
            v33 = 0;
            do {
                v27 = *(ptr_u *)(a1->f0x68_64 + v32);
                v34 = sub_14486e150(v27, sub_1450e9d40(a1));
                v35 = (void *)a1->f0x68_64;
                if ((int32_t)v34 >= 0 && (uint32_t)v34 != (uint32_t)*(int8_t *)(v35 + v32 + 8)) {
                    return 0;
                }
                if ((uint8_t)sub_1407ca930(*(uint64_u *)(v35 + v32), a1->f0xe0_64) != 0) goto continue_14021fce6;
                v36 = *(ptr_u *)*(uint64_u *)(a1->f0x68_64 + (v33 << 4));
                if (v36 == NULL) {
                    v37 = 1;
                } else {
                    v37 = v36->f0x15_8 == 0;
                }
                *(uint8_t *)a4 = v37;
                return 0;
            continue_14021fce6:
                v33 = v33 + 1;
                v32 = v32 + 16;
            } while (v33 < a1->f0x64_32);
        }
    }
    v38 = sub_144e66200(a1->f0xf0_64);
    v39 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v38 == 0) {
        return v39;
    }
    if (sub_144e66210(a1->f0xe0_64, a1->f0x120_32) == 0) {
        return v39;
    }
    if ((uint8_t)sub_14486ed60(a1) == 0) {
        return 0;
    }
    return v39;
}
