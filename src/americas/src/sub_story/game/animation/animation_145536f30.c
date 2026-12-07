#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145536f30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/animation/animation_1418d9e50.h"
#include "americas/src/sub_story/game/animation/animation_1418d9ea0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_145536f30(void)
{
    void *v1, *v5, *v12, *v13;
    uint16_t v2, v11, v25, v28, v30, v33, v36;
    float v3, v7, v8, v9, v17;
    uint128_t v4, v15, v16;
    uint64_t v6, v21, v24, v26, v27, v32, v34, v35;
    struct s_145536f30_32 *v10;
    struct s_145536f30_33 *v14;
    uint32_t v18, v20, v22, v23, v29, v31;
    struct s_145536f30_34 *v19;
    uint8_t local_b4[12];
    uint32_t local_a8;
    uint8_t local_a4[12];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    local_88 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_88, &local_98);
    v2 = *(uint16_u *)&g_149eddcb8;
    if (v2 == 0) {
        return;
    }
    v3 = *(float_u *)&g_146bf46fc;
    v4 = local_98;
    v5 = *(ptr_u *)&g_149eddcb0;
    v6 = ((uint32_t)v2 << 4) + (uint64_t)v5;
    v7 = v3 * v3;
    v8 = v3 + 32.0f;
    v9 = v8 * v8;
    do {
        v10 = *(ptr_u *)v5;
        v11 = v10->f0x48_16;
        if (v11 == 0) goto continue_b12;
        v12 = (void *)v10->f0x40_64;
        v13 = v12 + ((uint64_t)v11 << 3);
        do {
            v14 = *(ptr_u *)v12;
            v15 = v_fsub32x4(*(uint128_t *)((void *)v14 + 128), v4);
            v16 = v_fmul32x4(v15, v15);
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            if (v7 > v17) {
                v18 = v14->f0x64_32;
                if (!((v18 >> 11) & 1)) {
                    v19 = (struct s_145536f30_34 *)sub_1418d9e50(v14->f0x18_32);
                    if (v19 == NULL) {
                        v20 = v18;
                    } else {
                        v21 = v19->f0x8_64;
                        *(ptr_u *)&local_a4[4] = v19;
                        *(uint64_u *)&local_b4[4] = v21;
                        sub_140e2a370(local_b4, v21);
                        v22 = *(uint32_u *)local_b4;
                        if ((~v22 & 0x3fffff) != 0) {
                            sub_144d9edb0(*(uint32_u *)&g_147c21ad0, local_a4, v22);
                            sub_14044a6e0(*(uint32_u *)local_a4, (__clobbered_rdx & 0xffffffffffff0000) | 30, 0);
                            sub_144d9edb0(*(uint32_u *)&g_147c21ad0, &local_a8, v22);
                            v23 = local_a8 & 0xfffffff;
                            sub_144da2320(((uint64_t)(v23 == 0xfffffff ? 0xffffffff : v23) << 2) + *(uint64_u *)&g_14abcc598, local_a4);
                            if ((uint8_t)sub_144da2360(local_a4) == 0) {
                                return;
                            }
                            v24 = sub_1400bf810(*(uint64_u *)&local_b4[4], 0, 0);
                            *(uint64_u *)&local_b4[4] = v24;
                            if (v24 != 0) {
                                v25 = v14->f0x70_16;
                                if (v25 != 0) {
                                    v26 = 52;
                                    v27 = 0;
                                    v28 = v25;
                                    do {
                                        if ((*(uint8_t *)(v14->f0x68_64 + v26) & 0x82) == 0) {
                                            sub_1418d9ea0(v14, (uint32_t)v27, *(uint64_u *)&local_a4[4], *(uint64_u *)&local_b4[4]);
                                            v28 = v14->f0x70_16;
                                        }
                                        v27 = v27 + 1;
                                        v26 = v26 + 128;
                                    } while (v27 < v28);
                                }
                            }
                        }
                        v20 = v14->f0x64_32;
                    }
                    v14->f0x64_32 = v20 | 0x800;
                    goto continue_b5;
                }
            }
            if (!(v17 > v9)) goto continue_b5;
            v29 = v14->f0x64_32;
            if ((v29 & 0x800) == 0) goto continue_b5;
            v30 = v14->f0x70_16;
            if (v30 == 0) {
                v31 = v29;
            } else {
                v32 = 32;
                v33 = v30;
                v34 = 0;
                do {
                    v35 = v14->f0x68_64 + v32;
                    v36 = *(uint16_u *)v35;
                    if (v36 <= 2047) {
                        sub_140c3b8f0(v36);
                        *(uint16_u *)v35 = 0xffff;
                        v33 = v14->f0x70_16;
                    }
                    v34 = v34 + 1;
                    v32 = v32 + 128;
                } while (v34 < v33);
                v31 = v14->f0x64_32;
            }
            v14->f0x64_32 = v31 & 0xfffff7ff;
        continue_b5:
            v12 = v12 + 8;
        } while (v12 != v13);
    continue_b12:
        v5 = v5 + 16;
    } while ((uint64_t)v5 != v6);
    return;
}
