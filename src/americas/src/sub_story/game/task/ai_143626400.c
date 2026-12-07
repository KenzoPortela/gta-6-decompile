#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143626400.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143626400(struct s_143626400_0 *a1, struct s_143626400_1 *a2)
{
    uint16_t v1, v2, v5, v6;
    uint32_t v3, v13;
    void *v4, *v7, *v10, *v12, *v15, *v16, *v19, *v25, *v26, *v29, *v30, *v38;
    uint64_t v8, v9, v11, v14, v18, v24, v27, v31, v35, v36, v37;
    int32_t v17, v23;
    uint128_t v20, v21, v22, v32, v33, v34;
    int64_t v28;

    v1 = a1->f0x8_16;
    v2 = a2->f0xa_16;
    v3 = (uint64_t)v1 << 1;
    if (v3 <= v2) {
        v4 = (void *)a2->f0x0_64;
        v5 = v2;
    } else {
        v6 = a2->f0x8_16;
        v7 = (void *)a2->f0x0_64;
        v4 = (void *)sub_144d9c140(4, (uint32_t)v1 << 4);
        if (v6 != 0) {
            v8 = (uint32_t)v6 << 3;
            v9 = 0;
            do {
                v10 = v4 + v9;
                if (v10 != NULL) {
                    *(uint64_u *)v10 = *(uint64_u *)(v7 + v9);
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        a2->f0xa_16 = v3;
        a2->f0x0_64 = (uint64_t)v4;
        v5 = v3;
    }
    a2->f0x8_16 = v3;
    if (v1 == 0) {
        v11 = 0xffffffff;
    } else {
        v12 = (void *)a1->f0x0_64;
        v13 = 0;
        v14 = 0;
        do {
            v15 = (void *)a1->f0x0_64;
            v16 = (void *)a2->f0x0_64;
            v17 = (int32_t)v13 < 1 ? v13 : 1;
            v18 = v13;
            v11 = v13 + 1;
            for (;;) {
                if ((int32_t)v18 < 2) {
                    v11 = (uint32_t)v17;
                    break;
                }
                v19 = v16 + (v18 << 3);
                v20 = *(uint64_u *)(v19 - 16);
                v11 = (uint32_t)v11 - 1;
                v21 = v_fsub32x4((uint128_t)*(uint64_u *)(v15 + (v14 << 3)), v20);
                v22 = v_fmul32x4(v_fsub32x4((uint128_t)*(uint64_u *)(v19 - 8), v20), v_shuffle32x4(v21, v21, 1, 0, 6, 7));
                if (!(0.0f >= as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))))) break;
                v18 = v18 - 1;
            }
            v23 = v11 + 1;
            v24 = v14 + 1;
            *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v11 << 3)) = *(uint64_u *)(v12 + (v14 << 3));
            v13 = v23;
            v14 = v24;
        } while (v14 != v1);
        if (v1 != 1) {
            v25 = (void *)a1->f0x0_64;
            v26 = (void *)a2->f0x0_64;
            v27 = (uint32_t)v23;
            v28 = (uint32_t)((uint64_t)v1 - 2);
            for (;;) {
                v29 = (void *)a1->f0x0_64;
                v30 = (void *)a2->f0x0_64;
                v11 = (int32_t)v27 < v23 ? (uint32_t)v27 : (uint32_t)v23;
                for (;;) {
                    if ((int32_t)v27 <= v23) break;
                    v31 = (uint32_t)v27 - 1;
                    v32 = *(uint64_u *)(v30 + ((uint64_t)(uint32_t)(v27 - 2) << 3));
                    v33 = v_fsub32x4((uint128_t)*(uint64_u *)(v29 + (v28 << 3)), v32);
                    v34 = v_fmul32x4(v_fsub32x4((uint128_t)*(uint64_u *)(v30 + (v31 << 3)), v32), v_shuffle32x4(v33, v33, 1, 0, 6, 7));
                    if (!(0.0f >= as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))))) {
                        v11 = (uint32_t)v27;
                        break;
                    }
                    v27 = v31;
                }
                *(uint64_u *)(v26 + ((uint64_t)(uint32_t)v11 << 3)) = *(uint64_u *)(v25 + (v28 << 3));
                if (v28 > 0) {
                    v27 = (uint32_t)(v11 + 1);
                    v28 = v28 - 1;
                } else {
                    break;
                }
            }
        }
        if ((uint32_t)v11 <= v5) {
            a2->f0x8_16 = v11;
            return;
        }
        v4 = (void *)a2->f0x0_64;
    }
    v35 = sub_144d9c140(4, (int64_t)(int32_t)v11 << 3);
    if ((v3 & 0xfffe) != 0) {
        v36 = ((uint32_t)v1 & 0x7fff) << 4;
        v37 = 0;
        do {
            v38 = (void *)(v35 + v37);
            if (v38 != NULL) {
                *(uint64_u *)v38 = *(uint64_u *)(v4 + v37);
            }
            v37 = v37 + 8;
        } while (v36 != v37);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a2->f0xa_16 = v11;
    a2->f0x0_64 = v35;
    a2->f0x8_16 = v11;
    return;
}
