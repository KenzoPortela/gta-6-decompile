#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1400f70b0(struct s_1400f70b0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v2, v3, v6, v8, v10, v18, v19;
    bool v4, v7, v12, v16;
    uint64_t v5, v30, v31, v39, v40, v41, v42;
    int64_t v9, v11, v13, v14, v15;
    int32_t v17, v23, v43;
    uint128_t v20, v21, v22, v28, v32, v33, v34, v35, v36, v37, v38;
    void *v24, *v25, *v26, *v27, *v29, *v44;
    uint8_t local_4b88[48];
    uint64_t local_4b58;

    __chkstk();
    v1 = a1->f0x58_32;
    *(uint64_u *)&local_4b88[40] = a3;
    *(uint32_u *)&local_4b88[36] = v1;
    if (v1 == 0) {
        v2 = a1->f0x0_32;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)a1, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)a1, v2, v2 + 256);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = a1->f0x8_64;
                    v10 = v8;
                    for (;;) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = a1->f0x8_64;
                        } else {
                            v11 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b26;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = a1->f0x8_64;
                do {
                    local_4b58 = v14;
                    for (; v14 <= 4294967295; v14 = local_4b58) {
                        if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_4b58) != 0) goto L_b26;
                    }
                    v15 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_4b58 != (uint64_t)v14);
            L_b26:
                v2 = v5;
            }
        }
    }
    v17 = *(uint32_u *)((void *)a1 + ((uint64_t)a6 << 2) + 76);
    if (v17 < 1) {
        v18 = *(uint32_u *)&local_4b88[36];
        v19 = 0;
    } else {
        v20 = *(uint32_u *)a2;
        v21 = *(uint32_u *)(a2 + 4);
        v22 = *(uint32_u *)(a2 + 8);
        v23 = a5;
        v24 = (void *)a1->f0x20_64;
        v25 = (void *)a1->f0x28_64;
        v26 = (void *)a1->f0x30_64;
        v27 = (void *)a1->f0x38_64;
        v28 = *(uint128_t *)*(uint64_u *)&local_4b88[40];
        v29 = (void *)a1->f0x18_64;
        v30 = 0;
        do {
            v31 = v30 << 2;
            v32 = v_fsub32x4(*(uint128_t *)(v29 + v31), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
            v33 = v_fsub32x4(*(uint128_t *)(v24 + v31), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
            v34 = v_fsub32x4(*(uint128_t *)(v25 + v31), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
            v35 = v_fmuladd32x4(v34, v34, v_fmuladd32x4(v33, v33, v_fmul32x4(v32, v32)));
            v36 = v_fcmp_olt32x4(v35, v_fmul32x4(v28, v28));
            v37 = v36 & *(uint128_u *)(v27 + v31);
            v38 = v36 & *(uint128_u *)(v26 + v31);
            v39 = (uint64_t)local_4b88 + v31;
            *(uint128_t *)(v39 + 6448) = v35;
            *(uint128_t *)(v39 + 0x3230) = v37;
            *(uint128_t *)(v39 + 48) = v38;
            v30 = v30 + 4;
        } while (v30 < (uint64_t)v17);
        v18 = *(uint32_u *)&local_4b88[36];
        v40 = 0;
        v19 = 0;
        do {
            v41 = (uint64_t)local_4b88 + (v40 << 2);
            v42 = ((uint64_t)*(uint32_u *)(v41 + 48) << 32) | *(uint32_u *)(v41 + 0x3230);
            if (v42 != 0) {
                v43 = v19 + 1;
                v44 = a4 + ((int64_t)(int32_t)v19 << 4);
                *(uint64_u *)v44 = v42;
                *(uint32_u *)(v44 + 8) = *(uint32_u *)(v41 + 6448);
                if (v43 >= v23) {
                    v19 = v43;
                    sub_14241e170(a1, v18 == 0);
                    return v19;
                }
                v19 = v43;
            }
            v40 = v40 + 1;
        } while ((uint64_t)v17 != v40);
    }
    sub_14241e170(a1, v18 == 0);
    return v19;
}
