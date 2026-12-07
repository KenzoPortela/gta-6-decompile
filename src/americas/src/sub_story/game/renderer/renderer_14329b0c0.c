#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14329b0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027feb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/peds/peds_14282f140.h"
#include "americas/src/sub_story/game/renderer/renderer_14329b510.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"

void sub_14329b0c0(void)
{
    float v1, v2, v38;
    struct s_14329b0c0_33 *v3;
    uint64_t v4, v6, v8, v9, v11, v18, v28, v30, v41;
    struct s_14329b0c0_34 *v5;
    struct s_14329b0c0_35 *v7;
    int64_t v10;
    struct s_14329b0c0_36 *v12;
    struct s_144e724e0_0 *v13;
    uint16_t v14, v16, v23;
    void *v15, *v29, *v31, *v32;
    uint32_t v17, v20, v27, v35, v36, v37;
    struct s_14329b0c0_37 *v19;
    uint8_t v21, v33, v40;
    struct s_14329b0c0_38 *v22;
    struct s_14329b0c0_39 *v24, *v25;
    bool v26;
    struct s_14329b0c0_46 *v34;
    struct s_14329b0c0_47 *v39;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d4[4];
    uint32_t local_d0;
    uint8_t local_cc[4];
    uint64_t local_c8;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[12];
    uint8_t local_98[32];

    if ((uint8_t)sub_145220e10() == 0) {
        return;
    }
    v1 = *(float_u *)&g_14ab48f54;
    v2 = *(float_u *)&g_14ab48f58;
    v3 = *(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)*(uint32_u *)(*(uint64_u *)&g_148527dd0 + 12) * 24 + 528);
    v4 = sub_144f2b4a0();
    v5 = *(ptr_u *)&g_148527dc8;
    local_e0 = v4;
    v6 = v5->f0xe0_64;
    if (v6 == 0) {
        local_c8 = 0;
    } else {
        local_c8 = sub_144db8000(v6);
    }
    v7 = *(ptr_u *)&g_14ab56e38;
    if (v7 == NULL) {
        *(uint32_u *)local_cc = 0;
    } else {
        *(uint32_u *)local_cc = (uint32_t)sub_14282f140(v7->f0x28_64, v7->f0x9c_32);
    }
    if ((int32_t)v3->f0x24_32 < 1) {
        return;
    }
    v8 = local_c8;
    local_b8 = local_e0 + 112;
    local_b0 = v8 + 112;
    v9 = 0;
    v10 = 0;
    do {
        v11 = v3->f0x28_64 + v9;
        v12 = *(ptr_u *)(v11 + 8);
        if (v12 == NULL || v12->f0x138_8 != 0) goto continue_b41;
        v13 = *(ptr_u *)v11;
        v14 = v12->f0xac8_16;
        if (*(float_u *)&g_14ab48ea4 > 0.0f && ((uint32_t)v14 & 1) != 0) goto continue_b41;
        v15 = (void *)(v11 + 30);
        v16 = *(uint16_u *)v15;
        local_e8 = (uint64_t)v13;
        v17 = ctz32((uint32_t)v16 & 0x1f);
        v18 = sub_144e724e0(v13, v14);
        v19 = (struct s_14329b0c0_37 *)local_e0;
        v20 = (uint8_t)v18 == 0 ? 0 : (uint32_t)v19->f0x62_8;
        if ((uint8_t)v18 != 0) {
            v21 = v20;
            v22 = (struct s_14329b0c0_38 *)local_e8;
            v23 = v17;
        } else {
            v22 = (struct s_14329b0c0_38 *)local_e8;
            if (v17 > 3 || ((uint32_t)v14 & 0x80) != 0) {
                v21 = v20;
                v23 = v17;
            } else {
                v24 = *(ptr_u *)&g_148527dc8;
                local_d0 = v17;
                local_bc = v20;
                if ((v16 & 0x1fe0) != 32) {
                    *(uint32_u *)local_d4 = 0;
                } else {
                    v25 = (struct s_14329b0c0_39 *)v24->f0xe0_64;
                    v26 = v25 != NULL;
                    *(uint32_u *)local_d4 = ((uint64_t)v19 & 0xffffffffffffff00) | (uint8_t)v26;
                    v24 = v26 ? v25 : v24;
                }
                v27 = v24->f0x90_32;
                if (v27 >= (uint32_t)f32_to_i64_trunc(v2 * (float)(int64_t)(uint64_t)*(uint32_u *)(sub_144db8000(v24) + 112))) {
                    v22 = (struct s_14329b0c0_38 *)local_e8;
                    v21 = local_bc;
                    *(uint16_u *)v15 = ((uint32_t)*(uint16_u *)v15 & 0xffffffe0) | 0x10;
                    v23 = 4;
                } else {
                    v24->f0x90_32 = v24->f0x90_32 + 1;
                    if (*(uint8_t *)local_d4 == 0) {
                        v22 = (struct s_14329b0c0_38 *)local_e8;
                        v23 = local_d0;
                        if (*(uint8_t *)(local_e0 + 98) != 1) {
                            v21 = 0;
                        } else {
                            v28 = *(uint64_u *)&g_148527dc8 + 144;
                            v29 = (void *)local_b8;
                            v21 = *(uint32_u *)v28 <= *(uint32_u *)v29;
                        }
                    } else {
                        v30 = *(uint64_u *)&g_148527dc8 + 144;
                        *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
                        v22 = (struct s_14329b0c0_38 *)local_e8;
                        v23 = local_d0;
                        if (*(uint8_t *)(local_e0 + 98) == 0) {
                            v21 = __clobbered_rdx;
                        } else {
                            v21 = 1;
                            if (*(uint32_u *)(*(uint64_u *)&g_148527dc8 + 144) <= *(uint32_u *)local_b8) goto L_b31;
                        }
                        if (*(uint8_t *)(local_c8 + 98) == 1) {
                            v31 = (void *)v24 + 144;
                            v32 = (void *)local_b0;
                            v21 = *(uint32_u *)v31 <= *(uint32_u *)v32;
                        } else {
                            v21 = 0;
                        }
                    }
                }
            }
        }
    L_b31:
        v12->f0xac8_16 = (v12->f0xac8_32 & 0xffffefff) | (((uint32_t)v21 & 1) << 12);
        v33 = v22->f0x30_8;
        v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3));
        v35 = (uint32_t)(((uint64_t)v22 - v34->f0x0_64) / v34->f0x8_32) << 2;
        v36 = ((uint32_t)1 << ((uint8_t)v35 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v33 << 4)) + ((uint64_t)(v35 >> 5) << 2));
        if ((((uint8_t)v18 ^ 1) | (v23 != 4)) != 0) {
            v37 = v23;
        } else {
            v38 = *(float_u *)(v3->f0x28_64 + v9 + 24);
            v39 = (struct s_14329b0c0_47 *)local_e0;
            v37 = v38 > v1 * v39->f0xc4_f32 ? 2 : (uint32_t)(v38 > v1 * v39->f0xc0_f32);
        }
        if (*(uint8_t *)local_cc == 0) {
            if (v36 != 0 || v37 == 4) goto continue_b41;
        } else {
            v40 = v36 == 0;
            v41 = sub_144e724c0(v12, v22->f0x9c_32, (uint8_t)v37);
            v22 = (struct s_14329b0c0_38 *)local_e8;
            if ((v40 & (v37 != 4)) == 0) {
                if ((uint8_t)v41 == (uint8_t)v37) goto continue_b41;
            }
        }
        *(ptr_u *)local_a8 = v22;
        *(uint32_u *)&local_a8[8] = v37;
        *(ptr_u *)local_98 = local_a8;
        *(ptr_u *)&local_98[8] = (void *)sub_14329b510;
        *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        sub_1402e5b80(19, local_98);
    continue_b41:
        v10 = v10 + 1;
        v9 = v9 + 32;
    } while (v10 < (int32_t)v3->f0x24_32);
    return;
}
