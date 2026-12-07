#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14040d1b0.h"
#include "americas/src/sub_story/game/task/ai_1413d93b0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"

int32_t class_146385f90::vf6(struct s_140005030_32 *a2, void *a3)
{
    void *v1, *v25, *v28, *v31, *v32, *v35, *v36, *v38, *v39, *v40, *v43, *v45, *v46, *v47, *v48;
    uint128_t v2, v6, v12, v13, v14, v15, v16, v19, v21, v22, v23, v24, v26, v27, v29, v30, v33;
    struct s_14040e420_32 *v3, *v4, *v5;
    uint32_t v7, v8, v20, v34, v37, v41, v42, v44;
    uint8_t v9;
    int32_t v10, v17;
    float v11, v18;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    a2->f0x4_32 = 0;
    *(uint8_t *)a3 = 0;
    v1 = ((char *)((void *)this)) + 0xe190;
    v2 = *(uint128_t *)v1;
    v3 = (struct s_14040e420_32 *)this->f0x28_64;
    v4 = (struct s_14040e420_32 *)this->f0x10_64;
    local_150 = (uint64_t)v1;
    local_160 = (uint64_t)a2 + 16;
    local_158 = (uint64_t)v4;
    v5 = v3 == NULL ? v3 : v4;
    v6 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), 0x3f800000));
    v7 = 0;
    v8 = 0;
    for (;;) {
        if (v7 >= v5->f0x7d_8) break;
        v9 = v5->f0x7c_8;
        v10 = v7 + 1;
        if (v9 == 0) goto continue_b21;
        v11 = this->f0xe1c4_f32;
        v12 = *(uint128_t *)v1;
        v13 = (uint128_t)as_u32(v11 * (float)(int32_t)v7);
        v14 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12);
        if (v3->f0x18_64 == 0) {
            v15 = (uint128_t)as_u32((float)(int32_t)((uint32_t)v9 - 1) * this->f0xe1c0_f32);
            local_148 = v_fmuladd32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fadd32x4(v14, *(uint128_u *)(((char *)((void *)this)) + 0xe1a0)));
        } else {
            v16 = (uint128_t)as_u32(v11 * (float)v10);
            v17 = 0;
            for (;;) {
                v18 = this->f0xe1c0_f32;
                v19 = *(uint128_t *)(((char *)((void *)this)) + 0xe1a0);
                v20 = v17 + 1;
                v21 = v_fadd32x4(v19, v14);
                v22 = (uint128_t)as_u32(v18 * (float)v17);
                v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v6);
                v24 = v_fadd32x4(v21, v23);
                local_148 = v24;
                v25 = (void *)v3->f0x18_64;
                if (v25 == NULL) goto continue_b18;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 8))(v25, &local_148)   == 0) goto continue_b18;
                v26 = (uint128_t)as_u32(v18 * (float)(int32_t)v20);
                v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v6);
                local_f8 = v_fadd32x4(v21, v27);
                v28 = (void *)v3->f0x18_64;
                if (v28 == NULL) goto continue_b18;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 8))(v28, &local_f8)   == 0) goto continue_b18;
                v29 = v_fadd32x4(v19, v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v12));
                v30 = v_fadd32x4(v29, v27);
                local_108 = v30;
                v31 = (void *)v3->f0x18_64;
                if (v31 == NULL) goto continue_b18;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 8))(v31, &local_108)   == 0) goto continue_b18;
                local_118 = v_fadd32x4(v29, v23);
                v32 = (void *)v3->f0x18_64;
                if (v32 == NULL) goto continue_b18;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 8))(v32, &local_118)   == 0) goto continue_b18;
                v33 = v_fmul32x4(v_fadd32x4(v24, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
                local_128 = v33;
                if ((uint8_t)sub_1413d93b0(&local_128) == 0) goto continue_b18;
                local_138 = v33;
                if ((uint8_t)sub_144def830(&local_138) != 0) goto continue_b18;
                v34 = a2->f0x4_32;
                v35 = (void *)local_160;
                v36 = (void *)local_150;
                v37 = v34 + 1;
                a2->f0x4_32 = v37;
                v38 = ((char *)(v35)) + (uint64_t)v34 * 112;
                v39 = ((char *)(v38)) + 32;
                *(uint128_t *)v39 = 0;
                v40 = ((char *)(v38)) + 56;
                *(uint64_u *)v40 = 0;
                *(uint8_t *)(((char *)(v38)) + 64) = 13;
                *(uint128_u *)(((char *)(v38)) + 68) = 0;
                *(uint32_u *)(((char *)(v38)) + 84) = 0;
                *(uint64_u *)(((char *)(v38)) + 92) = 0xffffffff;
                v41 = *(uint32_u *)&g_14abbef40;
                *(uint32_u *)v38 = v41;
                *(uint64_u *)(((char *)(v38)) + 48) = 0xffffffffffffffff;
                *(uint128_t *)(((char *)(v38)) + 16) = v33;
                *(uint128_t *)v39 = *(uint128_t *)v36;
                *(uint32_u *)v40 = 0;
                *(uint32_u *)(((char *)(v38)) + 60) = this->f0xe1c4_32;
                v42 = a2->f0x0_32;
                if (v37 >= v42) {
                    v8 = v37;
                    break;
                }
                if (*(uint8_t *)(local_158 + 116) == 1) {
                    v43 = (void *)local_160;
                    v44 = v34 + 2;
                    a2->f0x4_32 = v44;
                    v45 = ((char *)(v43)) + (uint64_t)v37 * 112;
                    v46 = ((char *)(v45)) + 32;
                    *(uint128_t *)v46 = 0;
                    v47 = ((char *)(v45)) + 56;
                    *(uint64_u *)v47 = 0;
                    v48 = ((char *)(v45)) + 64;
                    *(uint8_t *)v48 = 13;
                    *(uint128_u *)(((char *)(v45)) + 68) = 0;
                    *(uint32_u *)(((char *)(v45)) + 84) = 0;
                    *(uint64_u *)(((char *)(v45)) + 92) = 0xffffffff;
                    *(uint32_u *)v45 = v41;
                    *(uint64_u *)(((char *)(v45)) + 48) = 0xffffffffffffffff;
                    *(uint128_t *)(((char *)(v45)) + 16) = v33;
                    *(uint128_t *)v46 = *(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint8_t *)v48 = 13;
                    *(uint32_u *)v47 = 0;
                    *(uint32_u *)(((char *)(v45)) + 60) = this->f0xe1c4_32;
                    if (v44 >= v42) {
                        v8 = v44;
                        break;
                    }
                }
            continue_b18:
                if (v20 >= v5->f0x7c_8) {
                    v8 = a2->f0x4_32;
                    break;
                }
                v17 = v20;
            }
        }
    continue_b21:
        if (v8 >= a2->f0x0_32) break;
        v7 = v10;
    }
    return v8;
}
