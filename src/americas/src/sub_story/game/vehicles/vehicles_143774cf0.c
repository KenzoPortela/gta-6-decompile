#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b030.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

float sub_143774cf0(struct s_143774cf0_0 *a1, uint64_t a2)
{
    struct s_143774cf0_32 *v1;
    uint32_t v2, v7, v12, v16, v17, v20, v25, v32, v34, v36;
    uint16_t v3, v10, v27;
    struct s_143774cf0_33 *v4;
    void *v5, *v6, *v8, *v11, *v22, *v23, *v24;
    uint64_t v9, v26, v31;
    uint128_t v13, v14, v15, v28, v29, v30;
    bool v18, v33, v38, v42;
    struct s_143774cf0_36 *v19;
    struct s_143774cf0_37 *v21;
    int64_t v35, v37, v39, v40, v41;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint128_t local_78;

    v1 = (struct s_143774cf0_32 *)a1->f0xf8_64;
    *(uint64_u *)&local_98[16] = a2;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x8b8_16;
        *(ptr_u *)&local_98[24] = a1;
        if (v3 == 0) {
            v2 = 0x7f7fffff;
        } else {
            v4 = *(ptr_u *)&g_14abbe8c8;
            v5 = (void *)v1->f0x8b0_64;
            v6 = (void *)v4->f0x28_64;
            v7 = v4->f0x30_32;
            v8 = (void *)v4->f0x0_64;
            local_9c = v4->f0x8_32;
            v9 = 0;
            v2 = 0x7f7fffff;
            do {
                v10 = *(uint16_u *)(v5 + (v9 << 1));
                if ((((~*(uint32_u *)(v6 + ((uint64_t)v10 << 2)) & v7) != 0) | (v8 == NULL)) != 0) goto continue_b7;
                v11 = v8 + v10 * local_9c;
                v12 = *(uint32_u *)(v11 + 156);
                if (*(uint8_t *)(sub_144f855e0(v12) + 480) != 14) {
                    if ((uint8_t)sub_144ee7290(v12) == 0) goto continue_b7;
                }
                local_78 = *(uint128_t *)(v11 + 112);
                sub_144dc3790(&local_78, local_98);
                v13 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)*(uint64_u *)&local_98[16]);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v2 = as_u32(f32_min_x86(as_f32(v2), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))));
            continue_b7:
                v9 = v9 + 1;
            } while (v3 != v9);
        }
        v16 = *(uint32_u *)&g_148fe08b0;
        for (;;) {
            if ((v16 & 0x1ff0000) == 0) {
                v17 = atomic_cas32((uint64_t)&g_148fe08b0, v16, v16 + 1);
                v18 = v16 == v17;
                if (v16 != v17) {
                    v16 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                    continue;
                }
                v19 = *(ptr_u *)(*(uint64_u *)&local_98[24] + 248);
                v20 = v19->f0x8c4_32;
                if (v20 == 0) {
                    sub_140323580(&g_148fe08b0);
                    return as_f32(v2);
                }
                v21 = *(ptr_u *)&g_14a04ec10;
                v22 = (void *)v21->f0x0_64;
                if (v22 == NULL) {
                    sub_140323580(&g_148fe08b0);
                    return as_f32(v2);
                }
                v23 = (void *)v19->f0x8c8_64;
                v24 = (void *)v21->f0x28_64;
                v25 = v21->f0x30_32;
                v26 = 0;
                do {
                    v27 = *(uint16_u *)(v23 + (v26 << 1));
                    if ((~*(uint32_u *)(v24 + ((uint64_t)v27 << 2)) & v25) == 0) {
                        v28 = v_fsub32x4(*(uint128_t *)*(uint64_u *)(v22 + v27 * v21->f0x8_32 + 3112), *(uint128_u *)*(uint64_u *)&local_98[16]);
                        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v2 = as_u32(f32_min_x86(as_f32(v2), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))));
                    }
                    v26 = v26 + 1;
                } while (v20 != v26);
                sub_140323580(&g_148fe08b0);
                return as_f32(v2);
            }
            v31 = v16;
            v32 = atomic_cas32((uint64_t)&g_148fe08b0, v16, v16 + 256);
            v33 = v16 == v32;
            if (v16 != v32) {
                v16 = v33 ? v31 : (uint64_t)v32;
                continue;
            }
            v34 = ((uint32_t)*(uint64_u *)&g_148fe08b8 >> 7) & 0xffffff;
            if (v34 != 0) {
                v35 = *(uint64_u *)&g_148fe08b8;
                v36 = v34;
                for (;;) {
                    if (v35 < 4294967296) {
                        pause();
                        v35 = *(uint64_u *)&g_148fe08b8;
                    } else {
                        v37 = atomic_cas64((uint64_t)&g_148fe08b8, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                        v38 = v35 == v37;
                        v39 = v38 ? v35 : v37;
                        if (v35 == v39) goto L_b28;
                        v35 = v39;
                    }
                    if (v36 == 1) break;
                    v36 = v36 - 1;
                }
            }
            v40 = *(uint64_u *)&g_148fe08b8;
            do {
                *(uint64_u *)local_98 = v40;
                for (; v40 <= 4294967295; v40 = *(uint64_u *)local_98) {
                    if ((uint8_t)sub_140006180(&g_148fe08b8, 1, local_98) != 0) goto L_b28;
                }
                v41 = atomic_cas64((uint64_t)&g_148fe08b8, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v42 = v40 == v41;
                v40 = v42 ? v40 : v41;
            } while (*(uint64_u *)local_98 != (uint64_t)v40);
        L_b28:
            v16 = v31;
        }
    }
    return as_f32(v2);
}
