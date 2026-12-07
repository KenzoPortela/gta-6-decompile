#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c04d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"

void class_1463cd210::sub_1451c04d0()
{
    uint128_t xmm12;
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v20, v22, v23;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v18, v19, v25, v27, v29, v30, v32, v33, v34, v35;
    void *v8, *v16, *v21, *v28, *v31;
    int64_t v17, v24;
    int8_t v26;
    uint32_t local_194;
    uint64_t local_190;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[80];

    this->f0x1608_32 = 0;
    v1 = this->f0x15f0_32;
    if (v1 < 2) {
        v2 = 0;
    } else {
        if (this->f0x161e_8 != 0) {
            v3 = (uint32_t)(v1 - 1);
            v4 = (v3 << 5) + (v3 << 7);
            v5 = 0;
            v6 = *(uint128_t *)(((char *)((void *)this)) + 48);
            v7 = 0;
            for (;;) {
                v8 = ((char *)((void *)this)) + v5;
                v9 = *(uint128_t *)(((char *)(v8)) + 208);
                v10 = v_fsub32x4(v6, v9);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
                v7 = v_fadd32x4(v15, v7);
                *(uint32_u *)(((char *)(v8)) + 160) = v15;
                v5 = v5 + 160;
                if (v4 == v5) {
                    v2 = v7;
                    this->f0x1608_32 = v2;
                    return;
                }
                v6 = v9;
            }
        }
        v16 = ((char *)((void *)this)) + 16;
        local_194 = 0xffffffff;
        local_190 = (uint64_t)this + 5968;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v20 = (uint32_t)v1;
        do {
            if (this->f0x161e_8 == 0) {
                v21 = ((char *)(v16)) + v17 * 160;
                if ((*(uint8_t *)(((char *)(v21)) + 158) & 0x10) != 0) {
                    v22 = (uint64_t)this->vt->vf5__purecall;
                    if (v22 != (uint64_t)sub_1456b1090) {
                        v23 = ((fn_t)v22)(this);
                        v20 = this->f0x15f0_32;
                    } else {
                        v23 = 0;
                    }
                    v24 = v17 + 1;
                    local_138 = *(uint128_t *)(((char *)(v21)) + 64);
                    local_148 = *(uint128_t *)(((char *)(v21)) + 192);
                    local_158 = *(uint128_t *)(((char *)(v21)) + 32);
                    local_168 = *(uint128_t *)(((char *)(v21)) + 48);
                    sub_1451bc7f0(((struct s_140687010_33 *)(local_128)), &local_168, &local_158, &local_148, ((uint64_t)(&local_138)), (uint8_t)v23, 1);
                    v25 = *(uint128_t *)&local_128[64];
                    goto continue_b11;
                }
                v26 = *(uint8_t *)(((char *)(v21)) + 156);
                if (v26 >= 0) {
                    if (local_194 != (uint32_t)v26) {
                        v27 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)v26 << 2) + 7248);
                        v28 = (void *)((int64_t)v26 * 80 + local_190);
                        local_178 = 0;
                        local_188 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                        sub_144e2ce30(((struct s_1402b1050_0 *)(v28)), local_128, &local_178, &local_188);
                        v18 = *(uint128_t *)local_128;
                        local_194 = v26;
                    }
                    v24 = v17 + 1;
                    if ((~v_fcmp_olt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(xmm12, xmm12) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v29 = v_fsub32x4(*(uint128_t *)(((char *)(v21)) + 32), *(uint128_u *)(((char *)(v16)) + v24 * 160 + 32));
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        goto L_b20;
                    }
                    v25 = v18;
                    goto continue_b11;
                }
            }
            v31 = ((char *)(v16)) + v17 * 160;
            v32 = v_fsub32x4(*(uint128_t *)(((char *)(v31)) + 32), *(uint128_u *)(((char *)(v31)) + 192));
            v30 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v24 = v17 + 1;
        L_b20:
            v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = rsqrtps(v34);
            v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
        continue_b11:
            v19 = v_fadd32x4(v25, v19);
            *(uint32_u *)(((char *)(v16)) + v17 * 160 + 144) = v25;
            v17 = v24;
        } while (v17 < (int32_t)(v20 - 1));
        v2 = v19;
    }
    this->f0x1608_32 = v2;
    return;
}
