#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145567720.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70230.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_145567720(struct s_145567720_0 *a1, struct s_145567720_1 *a2, struct s_145567720_2 *a3, void *a4)
{
    uint64_t rax;
    uint8_t v1, v2, v5, v7, v8, v28;
    float v3, v10, v13, v15, v26;
    uint32_t v4, v6, v27;
    bool v9, v16;
    void *v11;
    int32_t v12, v18;
    uint64_t v14, v20;
    uint128_t v17, v19, v21, v22, v23, v24, v25;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    *(uint32_u *)a4 = 0;
    v1 = a1->f0x76_8;
    v2 = v1;
    if (v1 == 0) {
        v3 = a1->f0x6c_f32;
        if (v3 != 0.0f) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                v4 = a2->f0x9c_32;
                if (v4 != a3->f0x0_32) {
                    rax = v4;
                    goto L_b6;
                }
                v5 = a3->f0x4_8 & 0x25;
                if (v5 == 0) {
                    rax = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
                    goto L_b6;
                }
                return 0;
            }
        }
        v6 = a2->f0x9c_32;
        if (v6 != a3->f0x0_32) {
            rax = v6;
        } else {
            v7 = a3->f0x4_8 & 0x15;
            if (v7 != 0) {
                return 0;
            }
            rax = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
        }
    }
L_b6:
    v8 = a1->f0x78_8;
    v9 = v8 != 0;
    if (!v9) {
        v10 = a1->f0x70_f32;
        if (!(v10 > 0.0f)) {
            v11 = (void *)a1 + 108;
            goto L_b9;
        }
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, local_78);
        v12 = a1->f0x30_32;
        if (v12 < 1) {
            rax = v12;
        } else {
            v13 = *(float_u *)&local_78[8];
            rax = (int64_t)v12 << 4;
            v14 = 0;
            do {
                if (as_f32(as_u32(*(float_u *)((void *)a1 + v14 + 24) - v13) & 0x7fffffff) > v10) {
                    return 0;
                }
                v14 = v14 + 16;
            } while (rax != v14);
        }
    }
    if (v8 == 0) {
        v11 = (void *)a1 + 108;
    } else {
        v15 = a1->f0x6c_f32;
        v16 = f32_unordered(v15, 0.0f);
        if (!f32_lessgreater(v15, 0.0f) && !v16) {
            v11 = (void *)a1 + 108;
            v17 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            goto L_b14;
        }
        v11 = (void *)a1 + 108;
    }
L_b9:
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, local_78);
    v18 = a1->f0x30_32;
    if (v18 < 1) {
        rax = v18;
        v17 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    } else {
        v19 = *(uint128_t *)local_78;
        rax = (int64_t)v18 << 4;
        v20 = 0;
        v17 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        do {
            v21 = v_fsub32x4(v19, *(uint128_u *)((void *)a1 + v20 + 16));
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v24, v17) != 0) {
                v17 = v24;
            }
            v20 = v20 + 16;
        } while (rax != v20);
    }
L_b14:
    *(uint32_u *)a4 = v17;
    if (!v9) {
        v25 = a1->f0x68_32;
        if (v_fcmp_ole32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v17) != 0) {
            return 0;
        }
        v2 = (uint8_t)(*(uint128_u *)&a1->f0x68_32 >> 112);
    }
    if ((v2 & 1) != 0) {
        return 1;
    }
    v26 = *(float_u *)v11;
    if (v26 != 0.0f) {
        if (v_fcmp_ole32x4(v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v17) != 0) {
            v27 = a2->f0x9c_32;
            if (v27 != a3->f0x0_32) {
                rax = v27;
            } else {
                v28 = a3->f0x4_8 & 0x15;
                if (v28 != 0) {
                    return 0;
                }
                rax = ((uint64_t)v27 & 0xffffffffffffff00) | v28;
            }
        }
    }
    return 1;
}
