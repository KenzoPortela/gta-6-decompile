#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455021d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1411c7c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141761630.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void *sub_1455021d0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v22, v39;
    void *v2, *v10, *v13, *v17, *v24;
    uint128_t v7, v11, v23, v27, v31, v32, v33, v34, v35, v37;
    uint64_t v18, v19, v20, v21, v25, v26, v28, v30;
    struct s_1455021d0_32 *v29;
    float v36;
    bool v38;
    uint32_t local_cc;
    uint128_t local_c8;
    uint8_t local_b8[48];
    uint128_t local_88;

    v1 = *(uint32_u *)&g_149e71c40;
    local_cc = a2;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e71c48;
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = v2 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) == a2) {
                    if ((v15 | (v9 << 4)) == -1) {
                        return NULL;
                    }
                    local_88 = *(uint128_t *)(a1 + 112);
                    sub_144dc3790(&local_88, &local_c8);
                    sub_1411c89d0(local_b8, &local_cc);
                    v16 = *(uint32_u *)&local_b8[12];
                    if (*(uint8_t *)&local_b8[16] != 0) {
                        v17 = *(ptr_u *)local_b8;
                        v18 = v16 & 0xf;
                        v19 = v16 >> 4;
                        v20 = v19 * 400 + (uint64_t)v17 + v18 * 24;
                        *(uint32_u *)(v20 + 16) = a2;
                        *(uint128_u *)(v20 + 24) = 0;
                    } else {
                        v19 = v16 >> 4;
                        v18 = v16 & 0xf;
                        v17 = *(ptr_u *)local_b8;
                    }
                    v21 = v19 * 400 + (uint64_t)v17 + v18 * 24;
                    v22 = *(uint32_u *)(v21 + 28);
                    if (v22 == 0) {
                        return NULL;
                    }
                    v23 = local_c8;
                    v24 = *(ptr_u *)(v21 + 32);
                    v25 = (uint64_t)v22 << 3;
                    v26 = 0;
                    v27 = u128(0x42c8000042c80000, 0x42c8000042c80000);
                    v28 = 0;
                    do {
                        v29 = *(ptr_u *)(v24 + v26);
                        v30 = v29->f0x14_64;
                        v31 = v29->f0x10_32;
                        v32 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v31, v30, 64, 64), (uint128_t)v30, 0, 2, 5, 7), v31, 0, 1, 2, 4), v23);
                        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        if (v_fcmp_olt32x4(v35, v27) == 0) goto continue_b15;
                        *(uint128_u *)&local_b8[32] = 0;
                        sub_144e660a0(v29, local_b8);
                        v36 = *(float_u *)((void *)v29 + ((*(uint64_u *)&local_b8[40] + 3) & 0xfffffffffffffffc));
                        v37 = (uint128_t)as_u32(v36 * v36);
                        v38 = v_fcmp_olt32x4(v35, v_shuffle32x4(v37, v37, 0, 0, 0, 0)) != 0;
                        if (!v38) {
                            v35 = v27;
                        }
                        v27 = v35;
                        v28 = v38 ? (uint64_t)v29 : v28;
                    continue_b15:
                        v26 = v26 + 8;
                    } while (v25 != v26);
                    return (void *)v28;
                }
                v39 = (v14 - 1) & v14;
                if (v39 == 0) break;
                v14 = v39;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return NULL;
        }
        v8 = v9 + 1;
    }
}
