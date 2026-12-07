#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142852770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_142852b40.h"
#include "americas/src/sub_story/game/peds/peds_142852b80.h"
#include "americas/src/sub_story/game/peds/peds_1432063b0.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void sub_142852770(void)
{
    uint64_t r15;
    void *v1, *v4, *v11, *v18, *v26, *v28;
    struct s_142852770_32 *v2;
    uint32_t v3, v5, v6, v7, v12, v16, v17, v20, v21, v24, v25, v27, v34;
    uint64_t v8, v9, v10, v19, v22;
    bool v13, v35;
    struct s_142852770_34 *v14;
    struct s_142852770_33 *v15;
    struct s_142852770_35 *v23;
    uint8_t v29;
    uint128_t v30, v31, v32, v33;
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)(*(uint64_u *)&g_14a94b7a8 + 408);
    *(ptr_u *)&local_c8[40] = v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((struct s_140c18350_32 *)(*(ptr_u *)&g_14a94b7a8));
    v3 = v2->f0x148_32;
    v4 = (void *)v2->f0x150_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 5904 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 5904;
    *(uint64_u *)&local_c8[32] = v8;
    v9 = (uint64_t)(v6 >> 4) * 5904 + (v6 & 0xf) * 368;
    if (v9 == v8) {
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_c8[40])));
        return;
    }
    *(uint64_u *)&local_c8[32] = *(uint64_u *)&local_c8[32] + 16;
    v10 = v9 + 16;
    do {
        v11 = ((char *)(v4)) + v10;
        v12 = *(uint32_u *)(((char *)(v11)) + 8);
        r15 = (r15 & 0xffffffffffffff00) | 1;
        v13 = v12 == 0x1ffff;
        if (v13) {
            *(uint64_u *)local_e0 = 0;
            v14 = NULL;
        } else {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v16 = v12 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) {
                *(uint64_u *)local_e0 = 0;
                v14 = NULL;
            } else if ((v17 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                *(uint64_u *)local_e0 = 0;
                v14 = NULL;
            } else {
                v18 = (void *)v15->f0x0_64;
                if (v18 == NULL) {
                    *(uint64_u *)local_e0 = 0;
                    v14 = NULL;
                } else {
                    v14 = ((struct s_1400016d0_33 *)(((char *)(v18)) + v16 * v15->f0x8_32));
                    v19 = sub_144dd7510(v14->f0x9c_32);
                    *(uint64_u *)local_e0 = (v19 & 0xffffffffffffff00) | (uint8_t)(v19 != 0);
                    r15 = 0;
                }
            }
        }
        v20 = *(uint32_u *)(((char *)(v11)) + 36);
        if ((uint8_t)sub_140006170(v20) == 0) {
            if (((uint8_t)r15 | *(uint8_t *)local_e0) != 0) goto L_b27;
            if ((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)v14))->vf107() != 0) goto L_b27;
            v21 = *(uint32_u *)(((char *)(v11)) + 12);
            *(ptr_u *)local_c8 = local_d8;
            *(ptr_u *)&local_c8[8] = (void *)sub_142852b40;
            *(ptr_u *)&local_c8[16] = (void *)sub_1413b41f0;
            *(uint32_u *)local_d8 = v21;
            v22 = (uint64_t)sub_140004380;
        } else {
            if (*(uint8_t *)(((char *)(v11)) + 341) != 1 || v20 != 1) goto L_b33;
            if (!v13) {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v24 = v12 & 0x1ffff;
                v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                if ((~v25 & v23->f0x30_32) == 0 && (v25 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                    v26 = (void *)v23->f0x0_64;
                    if (v26 != NULL) {
                        if ((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)((uint64_t)v26 + v24 * v23->f0x8_32)))->vf107() == 0) goto L_b27;
                    }
                }
            }
            v27 = *(uint32_u *)(((char *)(v11)) + 12);
            *(ptr_u *)local_c8 = local_d8;
            *(ptr_u *)&local_c8[8] = (void *)sub_142852b80;
            *(ptr_u *)&local_c8[16] = (void *)sub_1413b41f0;
            *(uint32_u *)local_d8 = v27;
            v22 = (uint64_t)sub_140004380;
        }
        *(uint64_u *)&local_c8[24] = v22;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
    L_b27:
        v28 = *(ptr_u *)&g_14ab56e38;
        v29 = (uint8_t)r15 | (v14 == v28);
        r15 = (r15 & 0xffffffffffffff00) | v29;
        if (v29 == 0) {
            if ((uint8_t)sub_144e72580(v14->f0x9c_32) != 0) {
                local_88 = *(uint128_t *)(((char *)(v28)) + 112);
                sub_144dc3790(&local_88, local_c8);
                local_98 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                sub_144dc3790(&local_98, local_d8);
                v30 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)local_c8);
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                if ((((uint8_t)*(uint64_u *)local_e0 | (uint8_t)(v_fcmp_uge32x4(0x461c4000, v33) | v_fcmp_uge32x4(v33, 0x481c4000))) & 1) == 0) {
                    if ((uint8_t)sub_1432063b0(v14) != 0) {
                        sub_14390f480(v14->f0x9c_32);
                    } else if ((uint8_t)sub_140aa9ab0(v14) != 0) {
                        sub_14390f480(v14->f0x9c_32);
                    }
                }
            }
        }
    L_b33:
        if (v6 == v5) {
            v34 = v5;
            goto continue_b41;
        }
        v34 = v6 + 1;
        for (;;) {
            v35 = v34 == v5;
            if (v34 >= v5) {
                if (v35) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v34 >> 4) * 5904 + (v34 & 0xf)))) goto continue_b41;
            v34 = v34 + 1;
        }
        v34 = v5;
    continue_b41:
        v10 = (uint64_t)(v34 >> 4) * 5904 + (v34 & 0xf) * 368 + 16;
        v6 = v34;
    } while (v10 != *(uint64_u *)&local_c8[32]);
    sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_c8[40])));
    return;
}
