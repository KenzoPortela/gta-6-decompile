#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d87a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_140d86370.h"
#include "americas/src/sub_story/game/peds/peds_1454bfbf0.h"

int32_t sub_140d87a50(void *a1, uint64_t a2, struct s_140d87a50_2 *a3, void *a4)
{
    uint64_t rbp;
    void *v1;
    int8_t v2;
    uint32_t v3, v5, v6, v7, v9, v11, v15, v18, v19, v24, v26, v28, v30;
    bool v4, v8, v27, v32, v36;
    uint64_t v10, v25;
    struct s_140d87a50_32 *v12;
    struct s_140d87a50_33 *v13;
    struct s_140d87a50_34 *v14;
    uint8_t v16, v20;
    struct s_140d87a50_35 *v17;
    uint128_t v21, v22, v23;
    int64_t v29, v31, v33, v34, v35;
    uint8_t local_70[24];

    v1 = a1 + 97;
    v2 = *(uint8_t *)v1;
    v3 = (rbp & 0xffffffffffffff00) | 1;
    v4 = v2 == 0;
    if (v2 < 0) {
        return v3;
    }
    if (v4) {
        v3 = 0;
    } else {
        if (((uint64_t)a3 | (uint64_t)a4) == 0) {
            return v3;
        }
        v5 = *(uint8_t *)(a1 + 109);
        *(uint64_u *)&local_70[16] = a2;
        *(uint32_u *)&local_70[12] = v5;
        v6 = *(uint32_u *)&g_149e74ba0;
        for (;;) {
            if ((v6 & 0x1ff0000) == 0) {
                v7 = atomic_cas32((uint64_t)&g_149e74ba0, v6, v6 + 1);
                v8 = v6 == v7;
                if (v6 != v7) {
                    v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                    continue;
                }
                v9 = (uint32_t)sub_1454bfbf0(*(uint32_u *)&local_70[12]);
                v10 = 0;
                v11 = 0;
                for (;;) {
                    v12 = *(ptr_u *)(g_149e72938 + v10);
                    if (v12 == NULL) goto continue_b25;
                    v13 = (struct s_140d87a50_33 *)v12->f0x40_64;
                    if (v13 == NULL || v12->f0xd0_32 != 0) goto continue_b25;
                    v14 = (struct s_140d87a50_34 *)v13->f0xf0_64;
                    if (v14 == NULL) goto continue_b25;
                    if (a3 == NULL) {
                        v15 = 0x1ffff;
                    } else {
                        v16 = a3->f0x30_8;
                        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
                        v18 = (uint32_t)(((uint64_t)a3 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                        v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
                    }
                    if (v13->f0x120_32 == v15 && (v13->f0x100_64 == (uint64_t)a4 || v12->f0x58_64 == (uint64_t)a4)) {
                        v19 = v11 + 1;
                        if (v19 >= (uint32_t)*(int8_t *)v1) {
                            v3 = 0;
                            sub_140323580(&g_149e74ba0);
                            return v3;
                        }
                        v11 = v19;
                    }
                    v20 = v14->f0x6d_8;
                    if (v20 == 0) goto continue_b25;
                    if (v9 != (uint32_t)sub_1454bfbf0(v20)) goto continue_b25;
                    v21 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_70[16], *(uint128_u *)v12);
                    v22 = v_fmul32x4(v21, v21);
                    v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v24 = v11 + 1;
                        if (v24 >= (uint32_t)*(int8_t *)v1) {
                            v3 = 0;
                            sub_140323580(&g_149e74ba0);
                            return v3;
                        }
                        v11 = v24;
                    }
                continue_b25:
                    if (v10 == 8128) {
                        v3 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                        break;
                    }
                    v10 = v10 + 64;
                }
                sub_140323580(&g_149e74ba0);
                return v3;
            }
            v25 = v6;
            v26 = atomic_cas32((uint64_t)&g_149e74ba0, v6, v6 + 256);
            v27 = v6 == v26;
            if (v6 != v26) {
                v6 = v27 ? v25 : (uint64_t)v26;
                continue;
            }
            v28 = ((uint32_t)*(uint64_u *)&g_149e74ba8 >> 7) & 0xffffff;
            if (v28 != 0) {
                v29 = *(uint64_u *)&g_149e74ba8;
                v30 = v28;
                for (;;) {
                    if (v29 < 4294967296) {
                        pause();
                        v29 = *(uint64_u *)&g_149e74ba8;
                    } else {
                        v31 = atomic_cas64((uint64_t)&g_149e74ba8, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                        v32 = v29 == v31;
                        v33 = v32 ? v29 : v31;
                        if (v29 == v33) goto L_b20;
                        v29 = v33;
                    }
                    if (v30 == 1) break;
                    v30 = v30 - 1;
                }
            }
            v34 = *(uint64_u *)&g_149e74ba8;
            do {
                *(uint64_u *)local_70 = v34;
                for (; v34 <= 4294967295; v34 = *(uint64_u *)local_70) {
                    if ((uint8_t)sub_140006180(&g_149e74ba8, 1, local_70) != 0) goto L_b20;
                }
                v35 = atomic_cas64((uint64_t)&g_149e74ba8, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                v36 = v34 == v35;
                v34 = v36 ? v34 : v35;
            } while (*(uint64_u *)local_70 != (uint64_t)v34);
        L_b20:
            v6 = v25;
        }
    }
    return v3;
}
