#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144851bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/script/script_1401989b0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/physics/physics_14114d220.h"
#include "americas/src/sub_story/game/script/script_141df5350.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_144851bd0(uint32_t a1, uint32_t a2)
{
    struct s_140f96120_0 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v33;
    void *v4, *v13, *v16, *v24, *v25, *v26, *v37;
    uint128_t v10, v14, v32;
    uint64_t v23, v27, v31, v35, v36, v38;
    struct s_144dd3550_0 *v28;
    struct s_144851bd0_32 *v29;
    int8_t v30;
    struct s_144851bd0_34 *v34;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_140f96120_0 *)sub_144e7e0f0(sub_144ddb100(0), a2, 150);
    if (v1 == NULL) {
        return;
    }
    local_d4 = a2;
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    sub_140f96120(v1, local_78);
    v2 = *(uint32_u *)&local_78[8];
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_149e57650;
    v4 = *(ptr_u *)&g_149e57658;
    if (v3 == 0) {
        v5 = v3 << 4;
    } else {
        v6 = v3 - 1;
        v7 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v6;
            v13 = v4 + (uint64_t)v12 * 8464;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                for (;;) {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (uint64_t)v18 * 528) == a1) {
                        v19 = v18 | (v12 << 4);
                        if (v19 == -1) {
                            v5 = v3 << 4;
                            goto L_b19;
                        }
                        v20 = v3 << 4;
                        if (v19 == v20) {
                            v5 = v19;
                            goto L_b19;
                        }
                        v5 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v5 >> 4) * 8464 + (v5 & 0xf)))) goto L_b19;
                            v21 = v5 + 1;
                            if (v20 == v21) {
                                v5 = v20;
                                goto L_b19;
                            }
                            v5 = v21;
                        }
                    }
                    v22 = (v17 - 1) & v17;
                    if (v22 == 0) break;
                    v17 = v22;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
        v5 = v3 << 4;
    }
L_b19:
    v23 = (uint64_t)(v5 >> 4) * 8464 + (v5 & 0xf) * 528;
    if (v23 == (uint64_t)(v3 & 0xfffffff) * 8464) {
        return;
    }
    v24 = *(ptr_u *)local_78;
    v25 = v4 + (v23 + 16);
    local_c8 = (uint64_t)v25;
    local_d0 = (uint64_t)v25 + 16;
    v26 = v24 + ((uint64_t)v2 << 3);
    local_c0 = (uint64_t)v26;
    do {
        v27 = *(uint64_u *)v24;
        v28 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_145213fe0((uint8_t)v27, (uint32_t)(v27 >> 32), local_b0);
        v29 = (struct s_144851bd0_32 *)sub_144dd3550(v28, *(uint32_u *)local_b0, 322);
        if (v29 == NULL) goto continue_b33;
        sub_140198bb0(local_b0, (void *)v29 + 5, v29->f0x4_8);
        v30 = *(uint8_t *)&local_b0[23];
        v31 = *(uint64_u *)local_b0;
        if (((v31 == 0) | (v30 == -128)) == 0) {
            sub_14114d220(&local_88, v30 < 0 ? (uint64_t)local_b0 : v31);
            v32 = local_88;
            if (v32 == 0) {
                v26 = (void *)local_c0;
            } else {
                v33 = *(uint32_u *)(local_c8 + 12);
                if (v33 == 0) {
                    v26 = (void *)local_c0;
                } else {
                    v34 = (struct s_144851bd0_34 *)local_d0;
                    v35 = v33;
                    do {
                        v36 = v34->f0x0_64;
                        local_98 = v32;
                        sub_145335670(&local_98, &local_b8);
                        if (v36 != local_b8 || v34->f0x8_32 != local_d4) goto continue_144851e7a;
                        v37 = (void *)v34 + 16;
                        memmove(v34, v37, ((uint64_t)v33 << 4) + local_d0 - (uint64_t)v37);
                        v38 = local_c8 + 12;
                        *(uint32_u *)v38 = *(uint32_u *)v38 - 1;
                        v26 = (void *)local_c0;
                        goto L_b32;
                    continue_144851e7a:
                        v34 = (void *)v34 + 16;
                        v35 = v35 - 1;
                    } while (v35 != 0);
                    v26 = (void *)local_c0;
                }
            }
        }
    L_b32:
        sub_1401989b0(local_b0);
    continue_b33:
        v24 = v24 + 8;
    } while (v24 != v26);
    return;
}
