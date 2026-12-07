#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f8a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_14042a700.h"
#include "americas/src/sub_story/game/stats/stats_1404f4dd0.h"
#include "americas/src/sub_story/game/task/ai_140c4e960.h"
#include "americas/src/sub_story/game/physics/physics_1420b0260.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/camera/camera_1439884f0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_1440f8a80(struct s_1440f8a80_0 *a1, struct s_1440f8a80_1 *a2)
{
    uint128_t v1, v9, v10, v11, v21, v24, v26, v27, v28;
    uint32_t v2, v4, v6, v25, v33, v36;
    uint64_t v3, v14, v30, v32;
    struct s_1440f8a80_32 *v5, *v20;
    struct s_1440f8a80_34 *v7;
    struct s_1440f8a80_33 *v8;
    struct s_1440f8a80_35 *v12;
    int32_t v13;
    struct s_1440f8a80_37 *v15;
    struct s_1440f8a80_38 *v16;
    struct s_1440f8a80_39 *v17;
    struct s_1440f8a80_40 *v18;
    void *v19, *v29, *v31, *v37;
    struct s_1440f8a80_41 *v22;
    struct s_1440f8a80_42 *v23;
    float v34, v35, v38;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a2->f0x34_8 & 1) == 0) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        v1 = *(uint128_t *)((void *)a2 + 112);
    } else {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144e23920(v2) != 0) {
            return;
        }
        if ((uint8_t)sub_144e71090(v2) != 0) {
            return;
        }
        if ((uint8_t)sub_144eb1320(v2) != 0) {
            return;
        }
        v3 = sub_144ef6280(v2);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 134) & 0x40) != 0 || (*(uint8_t *)(v3 + 274) & 0x40) != 0) {
                return;
            }
        }
        if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
            v4 = a2->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) != 0) goto L_1440f8b58;
        }
        v5 = *(ptr_u *)a1->f0x20_64;
        if ((~v5->f0xa4_32 & 0x7ffe) != 0) {
            v6 = v5->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) == 0) goto L_b14;
        L_1440f8b58:
            local_58 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_58, local_a8);
            if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_a8[8] - *(float_u *)(a1->f0x0_64 + 8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 3.0f) {
                return;
            }
        }
    L_b14:
        v7 = (struct s_1440f8a80_34 *)sub_144fab120(v2);
        if (v7 != NULL) {
            if (sub_144dd7510(*(uint32_u *)(*(uint64_u *)a1->f0x20_64 + 156)) != 0) {
                return;
            }
            if ((uint8_t)sub_1439884f0(*(uint32_u *)v7->f0x1a0_64) == 0) {
                if ((uint8_t)sub_14042a700(v7->f0x8_64) == 0) goto L_b19;
            }
            v8 = (struct s_1440f8a80_33 *)a1->f0x0_64;
            local_68 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_68, &local_48);
            v9 = v_fsub32x4(*(uint128_t *)v8, local_48);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 25.0f) {
                return;
            }
        L_b19:
            v12 = (struct s_1440f8a80_35 *)sub_144da10f0(v2);
            if (v12 != NULL && (int8_t)v12->f0x3c1_8 <= -1) {
                v13 = v12->f0x3b8_32;
                if (v13 >= 1) {
                    v14 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v12 + (v14 << 2) + 850) << 16 == 0xcf0000) {
                            return;
                        }
                        v14 = v14 + 1;
                    } while ((uint64_t)v13 != v14);
                }
            }
        }
        if (*(uint8_t *)a1->f0x28_64 == 1) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                v15 = (struct s_1440f8a80_37 *)sub_1450e1520(v2);
                if (v15 == NULL) {
                    return;
                }
                v16 = (struct s_1440f8a80_38 *)v15->f0x88_64;
                if (v16 == NULL) {
                    return;
                }
                v17 = (struct s_1440f8a80_39 *)v16->f0x20_64;
                if (v17 == NULL) {
                    return;
                }
                v18 = (struct s_1440f8a80_40 *)v17->f0x28_64;
                if (v18 == NULL) {
                    return;
                }
                v19 = (void *)v18->f0x10_64;
                if ((*(uint8_t *)(v19 + 840) & 0x10) == 0 && (*(uint8_t *)(v19 + 844) & 0x20) == 0) {
                    return;
                }
            }
        }
        if ((uint8_t)sub_1404f4dd0(a2, *(uint64_u *)a1->f0x20_64) == 0) {
            if ((uint8_t)sub_140c4e960(a2->f0x9c_32) != 0) {
                return;
            }
        }
        v1 = *(uint128_t *)((void *)a2 + 112);
        v20 = *(ptr_u *)a1->f0x20_64;
        v21 = *(uint128_t *)((void *)v20 + 112);
        local_88 = v1;
        local_78 = v21;
        if ((uint8_t)sub_1420b0260(&local_78, &local_88) != 0) {
            return;
        }
        v22 = (struct s_1440f8a80_41 *)sub_144da10f0(a2->f0x9c_32);
        if (v22 != NULL) {
            if (sub_144f3ea40(v22->f0x650_64, 442) != 0) {
                v23 = (struct s_1440f8a80_42 *)sub_14504fd40(v20);
                if (v23 != NULL) {
                    if ((uint8_t)sub_144e737c0(v23->f0x70_64, v23->f0x78_64, 9) != 0) {
                        return;
                    }
                }
            }
        }
    }
    local_98 = v1;
    sub_144dc3790(&local_98, local_a8);
    v24 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)a1->f0x0_64);
    v25 = *(uint32_u *)a1->f0x8_64;
    v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (v25 == 0) {
        v29 = (void *)a1->f0x18_64;
        v30 = 0;
    } else {
        v31 = (void *)a1->f0x10_64;
        v29 = (void *)a1->f0x18_64;
        v32 = 0;
        v33 = 0;
        do {
            if (*(uint64_u *)(v31 + (v32 << 3)) == (uint64_t)a2) {
                *(uint32_u *)(v29 + (v32 << 2)) = v28;
                return;
            }
            v34 = *(float_u *)(v29 + ((uint64_t)v33 << 2));
            if (v34 != 0.0f) {
                v35 = *(float_u *)(v29 + (v32 << 2));
                v36 = v35 > v34 ? (uint32_t)v32 : v33;
                v33 = !f32_unordered(0.0f, v35) ? (f32_lessgreater(0.0f, v35) ? v36 : (uint32_t)v32) : v36;
            }
            v32 = v32 + 1;
        } while (v25 != v32);
        v30 = v33;
    }
    v37 = v29 + (v30 << 2);
    v38 = *(float_u *)v37;
    if (v38 == 0.0f || v38 > as_f32((uint32_t)v28)) {
        *(uint32_u *)v37 = v28;
        *(ptr_u *)(a1->f0x10_64 + (v30 << 3)) = a2;
    }
    return;
}
