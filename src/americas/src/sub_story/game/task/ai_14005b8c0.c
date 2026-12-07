#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/system/system_145429040.h"

float sub_14005b8c0(struct s_14005b8c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145429040_0 *v1;
    uint32_t v2, v8, v9, v10, v13, v19, v20, v21, v24, v30, v31, v32, v35, v41, v42, v43, v46;
    struct s_14005b8c0_32 *v3;
    uint16_t v4, v6, v15, v17, v26, v28, v37, v39;
    uint64_t v5, v7, v16, v18, v27, v29, v38, v40;
    uint128_t v11, v22, v33, v44;
    void *v12, *v23, *v34, *v45;
    struct s_14005b8c0_33 *v14;
    struct s_14005b8c0_34 *v25;
    struct s_14005b8c0_35 *v36;
    uint32_t local_8c;
    uint8_t local_88[24];
    uint8_t local_70[8];

    v1 = (struct s_145429040_0 *)a1->f0xb0_64;
    *(uint64_u *)&local_88[16] = a4;
    *(uint64_u *)&local_88[8] = a3;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14005b8c0_32 *)a1->f0x50_64;
        if ((((int32_t)a2 > 0) | (v3 == NULL)) == 0) {
            v4 = v3->f0x8_16;
            if (v4 == 0) {
                return 0.0f;
            }
            *(uint32_u *)&local_88[4] = a2;
            v5 = 0;
            v2 = 0;
            v6 = v4;
            for (;;) {
                v7 = *(uint64_u *)(v3->f0x0_64 + (v5 << 3)) + 54;
                if (*(uint16_u *)v7 != 0) {
                    v8 = 0;
                    do {
                        *(uint32_u *)local_88 = 0;
                        local_8c = 0;
                        if ((uint8_t)sub_14005bce0(a1, v1, 0, (uint32_t)v5, v8, 0, local_70, local_88, &local_8c, 0) == 0) goto continue_b23;
                        v9 = local_8c;
                        v10 = *(uint32_u *)local_88;
                        v11 = sub_144e9a3f0(v9, v10);
                        if (as_f32((uint32_t)v11) > as_f32(v2)) {
                            v12 = *(ptr_u *)&local_88[8];
                            *(uint32_u *)*(uint64_u *)&local_88[16] = v9;
                            *(uint32_u *)v12 = v10;
                            v2 = v11;
                        }
                    continue_b23:
                        v13 = v8 + 1;
                        v8 = v13;
                    } while (v8 < *(uint16_u *)v7);
                    v6 = v3->f0x8_16;
                }
                v5 = v5 + 1;
                if (v5 >= v6) {
                    a2 = *(uint32_u *)&local_88[4];
                    break;
                }
            }
        } else {
            v2 = 0;
        }
        v14 = (struct s_14005b8c0_33 *)a1->f0x58_64;
        if ((((uint32_t)a2 != 1) | (v14 == NULL)) == 0) {
            v15 = v14->f0x8_16;
            if (v15 == 0) {
                return as_f32(v2);
            }
            *(uint32_u *)&local_88[4] = a2;
            v16 = 0;
            v17 = v15;
            for (;;) {
                v18 = *(uint64_u *)(v14->f0x0_64 + (v16 << 3)) + 54;
                if (*(uint16_u *)v18 != 0) {
                    v19 = 0;
                    do {
                        *(uint32_u *)local_88 = 0;
                        local_8c = 0;
                        if ((uint8_t)sub_14005bce0(a1, v1, 1, (uint32_t)v16, v19, 0, local_70, local_88, &local_8c, 0) == 0) goto continue_b34;
                        v20 = local_8c;
                        v21 = *(uint32_u *)local_88;
                        v22 = sub_144e9a3f0(v20, v21);
                        if (as_f32((uint32_t)v22) > as_f32(v2)) {
                            v23 = *(ptr_u *)&local_88[8];
                            *(uint32_u *)*(uint64_u *)&local_88[16] = v20;
                            *(uint32_u *)v23 = v21;
                            v2 = v22;
                        }
                    continue_b34:
                        v24 = v19 + 1;
                        v19 = v24;
                    } while (v19 < *(uint16_u *)v18);
                    v17 = v14->f0x8_16;
                }
                v16 = v16 + 1;
                if (v16 >= v17) {
                    a2 = *(uint32_u *)&local_88[4];
                    break;
                }
            }
        }
        v25 = (struct s_14005b8c0_34 *)a1->f0x60_64;
        if ((((uint32_t)a2 != 2) | (v25 == NULL)) == 0) {
            v26 = v25->f0x8_16;
            if (v26 == 0) {
                return as_f32(v2);
            }
            *(uint32_u *)&local_88[4] = a2;
            v27 = 0;
            v28 = v26;
            for (;;) {
                v29 = *(uint64_u *)(v25->f0x0_64 + (v27 << 3)) + 54;
                if (*(uint16_u *)v29 != 0) {
                    v30 = 0;
                    do {
                        *(uint32_u *)local_88 = 0;
                        local_8c = 0;
                        if ((uint8_t)sub_14005bce0(a1, v1, 2, (uint32_t)v27, v30, 0, local_70, local_88, &local_8c, 0) == 0) goto continue_b12;
                        v31 = local_8c;
                        v32 = *(uint32_u *)local_88;
                        v33 = sub_144e9a3f0(v31, v32);
                        if (as_f32((uint32_t)v33) > as_f32(v2)) {
                            v34 = *(ptr_u *)&local_88[8];
                            *(uint32_u *)*(uint64_u *)&local_88[16] = v31;
                            *(uint32_u *)v34 = v32;
                            v2 = v33;
                        }
                    continue_b12:
                        v35 = v30 + 1;
                        v30 = v35;
                    } while (v30 < *(uint16_u *)v29);
                    v28 = v25->f0x8_16;
                }
                v27 = v27 + 1;
                if (v27 >= v28) {
                    a2 = *(uint32_u *)&local_88[4];
                    break;
                }
            }
        }
        v36 = (struct s_14005b8c0_35 *)a1->f0x68_64;
        if ((((uint32_t)a2 != 3) | (v36 == NULL)) != 0) {
            return as_f32(v2);
        }
        v37 = v36->f0x8_16;
        if (v37 == 0) {
            return as_f32(v2);
        }
        v38 = 0;
        v39 = v37;
        for (;;) {
            v40 = *(uint64_u *)(v36->f0x0_64 + (v38 << 3)) + 54;
            if (*(uint16_u *)v40 != 0) {
                v41 = 0;
                do {
                    *(uint32_u *)local_88 = 0;
                    local_8c = 0;
                    if ((uint8_t)sub_14005bce0(a1, v1, 3, (uint32_t)v38, v41, 0, local_70, local_88, &local_8c, 0) == 0) goto continue_b45;
                    v42 = local_8c;
                    v43 = *(uint32_u *)local_88;
                    v44 = sub_144e9a3f0(v42, v43);
                    if (as_f32((uint32_t)v44) > as_f32(v2)) {
                        v45 = *(ptr_u *)&local_88[8];
                        *(uint32_u *)*(uint64_u *)&local_88[16] = v42;
                        *(uint32_u *)v45 = v43;
                        v2 = v44;
                    }
                continue_b45:
                    v46 = v41 + 1;
                    v41 = v46;
                } while (v41 < *(uint16_u *)v40);
                v39 = v36->f0x8_16;
            }
            v38 = v38 + 1;
            if (v38 >= v39) break;
        }
    }
    return as_f32(v2);
}
