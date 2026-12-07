#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f6990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/network/network_14068da70.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"

int8_t sub_1454f6990(void *a1, void *a2, float a3)
{
    float v1;
    void *v2, *v8, *v9, *v19;
    uint64_t v3, v10, v11, v23, v24, v25, v26, v27;
    uint32_t v4, v6, v7, v18, v20, v21, v22, v32;
    struct s_1454f6990_32 *v5;
    uint128_t v12, v13, v14, v15, v16, v17, v28, v29, v30;
    bool v31, v33;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;

    v1 = a3 * a3;
    if (*(uint32_u *)&g_148001b74 != 0) {
        v2 = *(ptr_u *)&g_148001b78;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v2 + (v3 << 2));
            if (v4 == 0x1ffff) goto continue_b8;
            v5 = *(ptr_u *)&g_14abbe8c8;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) goto continue_b8;
            if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b8;
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) goto continue_b8;
            v9 = v8 + v6 * v5->f0x8_32;
            v10 = sub_144fe3840(v9, 1);
            VCALL(v9, 142)(v9, &local_78, (uint32_t)v10,   &v11);
            v12 = *(uint64_u *)a2;
            v13 = local_78;
            v2 = *(ptr_u *)&g_148001b78;
            v14 = v_fmul32x4(v_shuffle64x2(v12, v12, 0, 0), v_shuffle64x2(v13, v13, 0, 0));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b8;
            local_98 = *(uint128_t *)(v9 + 112);
            sub_144dc3790(&local_98, &local_88);
            v15 = v_fsub32x4(local_88, *(uint128_u *)a1);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                return (v11 & 0xffffffffffffff00) | 1;
            }
        continue_b8:
            v3 = v3 + 1;
        } while (v3 < *(uint32_u *)&g_148001b74);
    }
    v18 = *(uint32_u *)&g_148001b80;
    v19 = *(ptr_u *)&g_148001b88;
    v20 = v18 << 4;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v21 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 528 + (v21 & 0xf)))) break;
            v22 = v21 + 1;
            if (v20 == v22) {
                v21 = v20;
                break;
            }
            v21 = v22;
        }
    }
    v23 = (uint64_t)(v18 & 0xfffffff) * 528;
    v24 = (uint64_t)(v21 >> 4) * 528;
    v25 = v24 + ((v21 & 0xf) << 5);
    if (v25 == v23) {
        return 0;
    }
    v26 = v23 + 16;
    v27 = v25 + 16;
    for (;;) {
        v28 = v_fsub32x4(*(uint128_t *)(v19 + v27 + 16), *(uint128_u *)a1);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
        v24 = (v24 & 0xffffffffffffff00) | (uint8_t)v31;
        if (v31) {
            return v24;
        }
        if (v21 != v20) {
            v32 = v21 + 1;
            for (;;) {
                v33 = v32 == v20;
                if (v32 >= v20) {
                    if (v33) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v32 >> 4) * 528 + (v32 & 0xf)))) goto L_b22;
                v32 = v32 + 1;
            }
            v32 = v20;
        } else {
            v32 = v20;
        }
    L_b22:
        v27 = (uint64_t)(v32 >> 4) * 528 + ((v32 & 0xf) << 5) + 16;
        if (v27 == v26) {
            return v24;
        }
        v21 = v32;
    }
}
