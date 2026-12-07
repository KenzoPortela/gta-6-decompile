#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d6070.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_1404e1430.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/network/network_145103d50.h"

int8_t sub_1452d6070(struct s_1452d6080_0 *a1, struct s_1452d6080_1 *a2)
{
    sub_1452d6080(a1, a2);
    return 1;
}

int8_t sub_1452d6080(struct s_1452d6080_0 *a1, struct s_1452d6080_1 *a2)
{
    struct s_1452d6080_36 *v1, *v13, *v32;
    int32_t v2, v20, v33;
    uint128_t v3, v5, v6, v8, v9, v10, v11, v15, v18, v24, v30, v31;
    void *v4, *v14, *v29, *v34;
    struct s_1452d6080_32 *v7;
    struct s_1452d6080_33 *v12, *v21;
    uint32_t v16;
    uint64_t v17, v27, v28;
    bool v19;
    struct s_1452d6080_34 *v22;
    struct s_1452d6080_35 *v23;
    int16_t v25, v26;
    uint8_t local_7a;
    uint8_t local_79;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x30_8 == 2) {
        v1 = (struct s_1452d6080_36 *)a2->f0x60_64;
        v2 = v1->f0x4000_32;
        if (v2 != 1024) {
            local_78 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_78, &local_48);
            v3 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), local_48);
            v1->f0x4000_32 = v2 + 1;
            v4 = (void *)v1 + ((int64_t)v2 << 4);
            *(ptr_u *)v4 = a1;
            v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            *(uint32_u *)(v4 + 8) = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        }
    } else {
        v7 = (struct s_1452d6080_32 *)a1->f0x38_64;
        if (v7 == NULL) {
            sub_145103d60(a1, a2);
            return 1;
        }
        if (v7->f0x156_8 == 0) {
            sub_145103d60(a1, a2);
            return 1;
        }
        local_68 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_68, &local_58);
        v8 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), local_58);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(25.0f >= as_f32((uint32_t)v11))) {
            sub_145103d60(a1, a2);
            return 1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 25))(v7, 0, 0)   != 0) {
            if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 66))(a1)) > 0.2f)) {
                if ((a1->f0xb4_32 & 0x3e) == 18) {
                    sub_145103d60(a1, a2);
                    return 1;
                }
            }
            v12 = (struct s_1452d6080_33 *)a1->f0x20_64;
            if (v12 != NULL) {
                sub_1404e1430(sub_144e4c850(v12->f0x58_32, v12->f0x84_8), &local_79, &local_7a);
                if (local_79 == 0 && (local_7a & 1) == 0) {
                    sub_145103d60(a1, a2);
                    return 1;
                }
            }
            v13 = (struct s_1452d6080_36 *)a2->f0x60_64;
            if (v13->f0x4000_32 == 1024) {
                v14 = (void *)v13 + 8;
                v15 = 0;
                v16 = 0xffffffff;
                v17 = 0;
                do {
                    v18 = *(uint32_u *)v14;
                    v19 = ((uint8_t)(v_fcmp_olt32x4(v15, v18) & v_fcmp_olt32x4(v11, v18)) & 1) != 0;
                    if (v19) {
                        v15 = v18;
                    }
                    v20 = v19 ? (uint32_t)v17 : v16;
                    v14 = v14 + 16;
                    v16 = v20;
                    v17 = v17 + 1;
                } while (v17 != 1024);
                if (v20 == -1) {
                    sub_145103d60(a1, a2);
                    return 1;
                }
                v13->f0x4000_32 = 1023;
                *(uint128_u *)((void *)v13 + ((int64_t)v20 << 4)) = *(uint128_u *)((void *)v13 + 0x3ff0);
            }
        } else {
            v21 = (struct s_1452d6080_33 *)a1->f0x20_64;
            if (v21 == NULL || (a1->f0x36_8 & 6) != 0 || (a1->f0x31_8 & 0x41) != 0 || (v21->f0x53_8 & 8) != 0) {
                sub_145103d60(a1, a2);
                return 1;
            }
            v22 = (struct s_1452d6080_34 *)sub_144e4c850(v21->f0x58_32, v21->f0x84_8);
            if (v22 == NULL) {
                sub_145103d60(a1, a2);
                return 1;
            }
            v23 = (struct s_1452d6080_35 *)v22->f0x20_64;
            __unknown("unlifted vcvtph2ps",   v23->f0x2e_16,   &v24);
            if (!(as_f32((uint32_t)v24) > 0.999f)) {
                v25 = v23->f0x14_16;
                v26 = v23->f0x18_16 + v25;
                if (v25 >= v26) {
                    sub_145103d60(a1, a2);
                    return 1;
                }
                v27 = -(int64_t)v26;
                v28 = -(int64_t)v25;
                v29 = (void *)v23 + (int64_t)v25 * 112 + 50;
                for (;;) {
                    if (v28 != 1) {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v29 - 4),   &v30);
                        if (as_f32((uint32_t)v30) > 0.0f || (*(uint8_t *)(v29 - 50) & 1) != 0) {
                            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v29,   &v31);
                            if (as_f32((uint32_t)v31) > 0.0f) break;
                        }
                    }
                    v29 = v29 + 112;
                    v28 = v28 - 1;
                    if (v27 == v28) {
                        sub_145103d60(a1, a2);
                        return 1;
                    }
                }
            }
        }
        v32 = (struct s_1452d6080_36 *)a2->f0x60_64;
        v33 = v32->f0x4000_32;
        v32->f0x4000_32 = v33 + 1;
        v34 = (void *)v32 + ((int64_t)v33 << 4);
        *(ptr_u *)v34 = a1;
        *(uint32_u *)(v34 + 8) = v11;
        sub_145103d60(a1, a2);
    }
    return 1;
}
