#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebf1a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144ebf560.h"
#include "americas/src/sub_story/game/system/system_144ebf5b0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf600.h"
#include "americas/src/sub_story/game/audio/audio_144ebf670.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

float sub_144ebf1a0(struct s_144ebf1a0_0 *a1, uint8_t a2)
{
    uint32_t v1, v11, v32;
    struct s_144ebf1a0_32 *v2;
    struct s_144ebf1a0_33 *v3;
    bool v4, v7;
    uint64_t v5, v9, v12, v14, v17, v18, v20, v23, v24, v31, v33, v34, v37, v38, v39, v42, v43;
    float v6, v10, v13, v15, v19, v21, v25, v26, v27, v29, v35, v40, v44, v45, v48, v50;
    uint8_t v8, v30;
    uint128_t v16, v22, v28, v36, v41, v46, v47, v49;
    uint8_t local_508[40];
    uint32_t local_4e0;
    uint32_t local_4dc;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint32_t local_48c;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[8];
    uint8_t local_458[1024];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144ebf1a0_32 *)sub_14506c3d0(a1->f0x9c_32);
        v3 = (struct s_144ebf1a0_33 *)sub_144ebf560(v2);
        v4 = v3 == NULL;
        if (!v4) {
            if (a2 != 0) {
                v1 = v3->f0xac_32;
            } else {
                v1 = v3->f0xa8_32;
            }
            if (as_f32(v1) >= 0.0f) {
                return as_f32(v1);
            }
        }
        local_48c = 0;
        local_4dc = 0x3f800000;
        v5 = sub_144ebf5b0(v2, &local_48c, &local_4dc);
        v6 = as_f32(local_48c);
        v7 = v2 == NULL;
        if (!v7) {
            if ((uint8_t)v5 != 0) {
                v8 = v2->f0x680_8;
                v9 = sub_144ebf600(a1, 0);
                if ((v8 & 0x20) != 0 || (uint8_t)v9 == 0) {
                    v10 = 1.0f;
                    goto L_b13;
                }
                *(uint64_u *)local_468 = 32;
                local_4e0 = 0;
                sub_144ebf810(a1, local_468, &local_4e0);
                v11 = *(uint32_u *)&local_468[4];
                if (v11 == 0) goto L_b10;
                local_488 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_488, &local_4a8);
                sub_144ec37c0(&local_4b8);
                if (a2 != 0) {
                    v12 = (uint64_t)local_458;
                    v13 = v6;
                    v14 = v11;
                    do {
                        local_4c8 = local_4a8;
                        local_4d8 = local_4b8;
                        v15 = f32_max_x86(v13, as_f32((uint32_t)sub_140257190(a1, &local_4d8, &local_4c8, v12)));
                        v12 = v12 + 32;
                        v13 = v15;
                        v14 = v14 - 1;
                    } while (v14 != 0);
                    ((uint128_t (*)(FD_ANYARGS))sub_144ebf670)(a1,   &v16);
                    v10 = f32_max_x86(as_f32((uint32_t)v16), v15);
                    goto L_b13;
                }
                v17 = *(uint64_u *)&g_149e2ed50;
                v18 = (uint64_t)v11 << 5;
                if (v17 == 0) {
                    v19 = v6;
                    v20 = 0;
                    do {
                        v21 = f32_max_x86(v19, *(float_u *)(local_508 + v20 + 196));
                        v20 = v20 + 32;
                        v19 = v21;
                    } while (v18 != v20);
                    ((uint128_t (*)(FD_ANYARGS))sub_144ebf670)(a1,   &v22);
                    v10 = f32_max_x86(as_f32((uint32_t)v22), v21);
                    goto L_b13;
                }
                v23 = 0;
                v24 = v17;
                v25 = v6;
                do {
                    v26 = *(float_u *)(local_508 + v23 + 196);
                    if (v24 != 0) {
                        v26 = as_f32((uint32_t)sub_144d9ff70(&g_149e2ed30, v26));
                        v24 = v17;
                    }
                    v27 = f32_max_x86(v25, v26);
                    v23 = v23 + 32;
                    v25 = v27;
                } while (v18 != v23);
                ((uint128_t (*)(FD_ANYARGS))sub_144ebf670)(a1,   &v28);
                v10 = f32_max_x86(as_f32((uint32_t)v28), v27);
                goto L_b13;
            }
        }
        if ((uint8_t)v5 != 0) {
            v29 = v6;
        } else {
            v29 = 0.0f;
        }
        if (v7) {
            v30 = 0;
        } else {
            v30 = (v2->f0x680_8 & 0x20) >> 5;
        }
        v31 = sub_144ebf600(a1, 0);
        if (v30 != 0 || (uint8_t)v31 == 0) {
            v10 = 1.0f;
        } else {
            *(uint64_u *)local_468 = 32;
            local_4e0 = 0;
            sub_144ebf810(a1, local_468, &local_4e0);
            v32 = *(uint32_u *)&local_468[4];
            if (v32 != 0) {
                local_478 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_478, &local_4a8);
                sub_144ec37c0(&local_4b8);
                if (a2 != 0) {
                    v33 = (uint64_t)local_458;
                    v34 = v32;
                    do {
                        local_4c8 = local_4a8;
                        local_4d8 = local_4b8;
                        v35 = f32_max_x86(v29, as_f32((uint32_t)sub_140257190(a1, &local_4d8, &local_4c8, v33)));
                        v33 = v33 + 32;
                        v29 = v35;
                        v34 = v34 - 1;
                    } while (v34 != 0);
                    ((uint128_t (*)(FD_ANYARGS))sub_144ebf670)(a1,   &v36);
                    v10 = f32_max_x86(as_f32((uint32_t)v36), v35);
                    goto L_b13;
                }
                v37 = *(uint64_u *)&g_149e2ed50;
                v38 = (uint64_t)v32 << 5;
                if (v37 == 0) {
                    v39 = 0;
                    do {
                        v40 = f32_max_x86(v29, *(float_u *)(local_508 + v39 + 196));
                        v39 = v39 + 32;
                        v29 = v40;
                    } while (v38 != v39);
                    ((uint128_t (*)(FD_ANYARGS))sub_144ebf670)(a1,   &v41);
                    v10 = f32_max_x86(as_f32((uint32_t)v41), v40);
                    goto L_b13;
                }
                v42 = 0;
                v43 = v37;
                do {
                    v44 = *(float_u *)(local_508 + v42 + 196);
                    if (v43 != 0) {
                        v44 = as_f32((uint32_t)sub_144d9ff70(&g_149e2ed30, v44));
                        v43 = v37;
                    }
                    v45 = f32_max_x86(v29, v44);
                    v42 = v42 + 32;
                    v29 = v45;
                } while (v38 != v42);
                ((uint128_t (*)(FD_ANYARGS))sub_144ebf670)(a1,   &v46);
                v10 = f32_max_x86(as_f32((uint32_t)v46), v45);
                goto L_b13;
            }
            v6 = v29;
        L_b10:
            if (local_4e0 != 0) {
                ((uint128_t (*)(FD_ANYARGS))sub_144ebf670)(a1,   &v47);
                v10 = f32_max_x86(as_f32((uint32_t)v47), v6);
            } else {
                v48 = 1.0f;
                ((uint128_t (*)(FD_ANYARGS))sub_144ebf670)(a1,   &v49);
                v10 = f32_max_x86(as_f32((uint32_t)v49), v48);
            }
        }
    L_b13:
        v50 = f32_min_x86(v10, as_f32(local_4dc));
        v1 = as_u32(v50);
        if (!v4) {
            if (a2 != 0) {
                v3->f0xac_f32 = v50;
            } else {
                v3->f0xa8_f32 = v50;
            }
        }
    }
    return as_f32(v1);
}
