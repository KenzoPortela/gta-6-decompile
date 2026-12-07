#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0580.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

float sub_1404a0580(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v7, v10, v11, v13, v14, v17, v19, v20, v21, v22, v24, v33, v34, v36, v38;
    uint64_t v2, v23, v27, v28, v29;
    bool v4, v9, v35, v40, v44;
    void *v8, *v15, *v18, *v26;
    uint128_t v12, v16, v25, v30, v31, v32;
    int64_t v37, v39, v41, v42, v43;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14a210c20;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14a210c20, v1, v1 + 1);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14a210c38;
            if (v5 == 0) {
                v6 = 0x7f7fffff;
                sub_140323580(&g_14a210c20);
                return as_f32(v6);
            }
            v7 = a1 & 0x3fffff;
            v8 = *(ptr_u *)&g_14a210c40;
            v9 = v7 != 0x3fffff;
            v10 = v9 ? v7 : 0xffffffff;
            v11 = v5 - 1;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v11;
                v15 = v8 + (uint64_t)v14 * 3344;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        v21 = *(uint32_u *)(v18 + (uint64_t)v20 * 208) & 0x3fffff;
                        if ((uint8_t)(v21 != 0x3fffff ? (uint32_t)((v7 == v21) & v9) : (uint32_t)(v7 == 0x3fffff)) == 0) goto continue_1404a072f;
                        v22 = (v14 << 4) | v20;
                        if (v22 == -1) {
                            v6 = 0x7f7fffff;
                            sub_140323580(&g_14a210c20);
                            return as_f32(v6);
                        }
                        v23 = (uint64_t)(v20 & 0xf) * 208 + ((uint64_t)v8 + (uint64_t)(v22 >> 4) * 3344);
                        v24 = *(uint32_u *)(v23 + 36);
                        if (v24 == 0) {
                            v6 = 0x7f7fffff;
                            sub_140323580(&g_14a210c20);
                            return as_f32(v6);
                        }
                        v25 = *(uint128_t *)a2;
                        v26 = *(ptr_u *)(v23 + 48);
                        v27 = (uint64_t)v24 << 4;
                        v28 = 0;
                        v6 = 0x7f7fffff;
                        for (;;) {
                            v29 = v28 + 16;
                            v30 = v_fsub32x4(*(uint128_t *)(v26 + v28), v25);
                            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v6 = as_u32(f32_min_x86(as_f32(v6), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))));
                            if (v27 == v29) {
                                sub_140323580(&g_14a210c20);
                                return as_f32(v6);
                            }
                            v28 = v29;
                        }
                    continue_1404a072f:
                        v33 = (v19 - 1) & v19;
                        v19 = v33;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v6 = 0x7f7fffff;
                    break;
                }
                v13 = v14 + 1;
            }
            sub_140323580(&g_14a210c20);
            return as_f32(v6);
        }
        v34 = atomic_cas32((uint64_t)&g_14a210c20, v1, v1 + 256);
        v35 = v1 == v34;
        if (v1 != v34) {
            v1 = v35 ? v2 : (uint64_t)v34;
            continue;
        }
        v36 = ((uint32_t)*(uint64_u *)&g_14a210c28 >> 7) & 0xffffff;
        if (v36 != 0) {
            v37 = *(uint64_u *)&g_14a210c28;
            v38 = v36;
            for (;;) {
                if (v37 < 4294967296) {
                    pause();
                    v37 = *(uint64_u *)&g_14a210c28;
                } else {
                    v39 = atomic_cas64((uint64_t)&g_14a210c28, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                    v40 = v37 == v39;
                    v41 = v40 ? v37 : v39;
                    if (v37 == v41) goto L_b17;
                    v37 = v41;
                }
                if (v38 == 1) break;
                v38 = v38 - 1;
            }
        }
        v42 = *(uint64_u *)&g_14a210c28;
        do {
            local_60 = v42;
            for (; v42 <= 4294967295; v42 = local_60) {
                if ((uint8_t)sub_140006180(&g_14a210c28, 1, &local_60) != 0) goto L_b17;
            }
            v43 = atomic_cas64((uint64_t)&g_14a210c28, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
            v44 = v42 == v43;
            v42 = v44 ? v42 : v43;
        } while (local_60 != (uint64_t)v42);
    L_b17:
        v1 = v2;
    }
}
