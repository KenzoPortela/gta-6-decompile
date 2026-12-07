#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb0180.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/system/system_140fb0050.h"
#include "americas/src/sub_story/game/physics/physics_143d4def0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/system/system_14501f9c0.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"

void sub_140fb0180(struct s_140fb0180_0 *a1, void *a2)
{
    uint64_t v1, v5, v9, v10, v12, v13, v27;
    void *v2, *v18;
    struct s_140fb0180_33 *v3;
    uint32_t v4, v7, v22;
    struct s_140fb0050_0 *v6;
    struct s_140fb0180_34 *v8;
    struct s_140fb0180_36 *v11;
    struct s_140fb0180_37 *v14, *v19, *v21, *v23, *v28;
    uint8_t v15, v16, v24, v26;
    bool v17;
    struct s_140fb0180_38 *v20;
    float v25;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_7c[4];

    v1 = a1->f0x8_64;
    local_a0 = (uint64_t)a1;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = (struct s_140fb0180_33 *)sub_144e98ae0(*(uint64_u *)(sub_144e258f0(v2) + 368));
    v4 = *(uint32_u *)(v2 + 156);
    v5 = sub_144db7b80(v4);
    v6 = (struct s_140fb0050_0 *)v3->f0x78_64;
    local_a8 = v5;
    local_88 = (uint64_t)v3;
    v7 = (uint32_t)sub_140fb0050(v6);
    if (v7 == 0) {
        return;
    }
    local_98 = sub_144f1bf10(v4);
    v8 = (struct s_140fb0180_34 *)sub_1452f71a0(v4);
    local_a0 = local_a0 + 1432;
    local_90 = (uint64_t)v8;
    v9 = 0;
    do {
        v10 = (uint64_t)a2 + v9 + 16;
        if ((*(uint8_t *)v10 & 1) == 0) goto continue_b26;
        v11 = *(ptr_u *)(local_88 + 120);
        v12 = sub_14501f9c0(v11, (uint32_t)v9);
        v13 = sub_1409d7040(v11->f0x30_64, (uint32_t)v12);
        if ((uint32_t)v12 == 0) {
            v14 = (struct s_140fb0180_37 *)local_a8;
            if (v14 == NULL || (v14->f0x10_8 & 2) != 0) {
                if (v8 == NULL) {
                    v15 = 0;
                } else {
                    v15 = (v8->f0x10_8 & 0x14) != 0;
                }
                v16 = v15 ^ 1;
            } else {
                v16 = 0;
            }
        } else {
            v17 = local_98 == 0;
            v18 = (void *)sub_144e258f0(v2);
            v19 = (struct s_140fb0180_37 *)VCALL(v18, 143)(v18);
            if ((v17 | (uint8_t)(uint64_t)v19) == 0) {
                v20 = (struct s_140fb0180_38 *)local_98;
                v21 = (struct s_140fb0180_37 *)sub_144ed5cb0(v20->f0x24_32, v20->f0x30_64, (uint32_t)v13);
                if (v21 != NULL) {
                    v22 = v21->f0x58_32;
                    if (((uint8_t)v22 & 1) == 0) {
                        v16 = 0;
                        goto L_b25;
                    }
                    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v21->f0x0_64 + 14)) == 0) {
                        v16 = 0;
                        goto L_b25;
                    }
                    v23 = (struct s_140fb0180_37 *)v21->f0x8_64;
                    v24 = v23->f0x18_8;
                    if ((v24 & 1) != 0) {
                        v16 = 0;
                        goto L_b25;
                    }
                    if ((v22 & 0x40000) != 0) {
                        v16 = 0;
                        goto L_b25;
                    }
                    if ((v24 & 2) == 0 || (v24 & 4) != 0 || (v22 & 0x400000) != 0) {
                        v25 = v23->f0x8_f32;
                        if (!(0.0f > v25)) {
                            if (!(0.01f > f32_min_x86(1.0f, v25))) {
                                v16 = 0;
                                goto L_b25;
                            }
                        }
                    }
                }
            }
            v26 = (uint8_t)(uint64_t)v19 ^ 1;
            v16 = v26;
            if (((local_a8 == 0) | (uint8_t)(uint64_t)v19) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2)   == 0) {
                    v27 = 0;
                } else {
                    v27 = *(uint32_u *)(sub_144da1090(VCALL(v2, 21)(v2, __noarg, 0), (uint32_t)v13, local_7c) + 28);
                }
                v28 = (struct s_140fb0180_37 *)sub_143d4def0(local_a0, local_a8, v27);
                if (v28 != NULL) {
                    v16 = v28->f0x18_8 == 0 ? 0 : (uint32_t)v26;
                }
            }
        }
    L_b25:
        v8 = (struct s_140fb0180_34 *)local_90;
        *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xfe) | v16;
    continue_b26:
        v9 = v9 + 1;
    } while (v7 != v9);
    return;
}
