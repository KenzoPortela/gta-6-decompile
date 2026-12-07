#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143684fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/network/network_143680dc0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void *sub_143684fc0(struct s_143684fc0_0 *a1, struct s_143684fc0_1 *a2)
{
    uint16_t v1;
    struct s_143684fc0_32 *v2, *v5, *v15;
    struct s_143684fc0_33 *v3;
    uint32_t v4, v6, v14, v16, v25;
    float v7, v24, v26, v30;
    struct s_143684fc0_34 *v8;
    struct s_143684fc0_35 *v9;
    struct s_14120a580_1 *v10;
    int32_t v11, v13, v19, v21, v31, v33;
    bool v12, v20, v32;
    struct s_143684fc0_36 *v17;
    struct s_143684fc0_37 *v18;
    uint64_t v22, v23;
    struct s_143684fc0_38 *v27;
    struct s_143684fc0_39 *v28;
    struct s_14120a580_1 *v29;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1 + 16;
    if (v1 != 1) {
        if (a2 != NULL) {
            v3 = (struct s_143684fc0_33 *)sub_14520f7a0(a2->f0x9c_32);
            if (v3 != NULL) {
                v4 = v3->f0x1c18_32;
                if (v4 != 0) {
                    v5 = v2;
                    v6 = 0;
                    v7 = 0.0f;
                    do {
                        v8 = *(ptr_u *)(v5->f0x8_64 + ((uint64_t)v6 << 4) + 8);
                        if (v8 == NULL) goto continue_b13;
                        v9 = (struct s_143684fc0_35 *)v8->f0x10_64;
                        if (v9 == NULL) goto continue_b13;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 3))(v9, 0x3d173d91)   == 0) goto continue_b13;
                        v10 = (struct s_14120a580_1 *)sub_143680dc0(v9->f0x8_32);
                        if (v10 == NULL) goto continue_b13;
                        if (a1->f0x28_8 == 0) {
                            sub_14120a580(&local_6c, v10);
                            if (local_6c == v4) goto continue_b13;
                        }
                        v7 = v7 + v8->f0x8_f32;
                    continue_b13:
                        v11 = v6 + 1;
                        v12 = v11 >= v5->f0x10_16;
                        v13 = v12 ? 0 : v11;
                        v5 = v12 ? NULL : v5;
                        v6 = v13;
                    } while (((v5 != NULL) | (v6 != 0)) != 0);
                    v14 = v4;
                    goto L_b22;
                }
            }
        }
    }
    v15 = v2;
    v16 = 0;
    v7 = 0.0f;
    do {
        v17 = *(ptr_u *)(v15->f0x8_64 + ((uint64_t)v16 << 4) + 8);
        if (v17 == NULL) goto continue_b21;
        v18 = (struct s_143684fc0_37 *)v17->f0x10_64;
        if (v18 == NULL) goto continue_b21;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 3))(v18, 0x3d173d91)   == 0) goto continue_b21;
        if (sub_143680dc0(v18->f0x8_32) != 0) {
            v7 = v7 + v17->f0x8_f32;
        }
    continue_b21:
        v19 = v16 + 1;
        v20 = v19 >= v15->f0x10_16;
        v21 = v20 ? 0 : v19;
        v15 = v20 ? NULL : v15;
        v16 = v21;
    } while (((v15 != NULL) | (v16 != 0)) != 0);
    v14 = 0;
L_b22:
    v22 = *(uint64_u *)&g_146df5b88;
    v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
    *(uint64_u *)&g_146df5b88 = v23;
    if (a1->f0x20_16 == 0) {
        return NULL;
    }
    v24 = v7 * 3.051851e-5f * (float)(int32_t)((uint32_t)v23 & 0x7fff);
    v25 = 0;
    v26 = 0.0f;
    do {
        v27 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v25 << 4) + 8);
        if (v27 == NULL) goto continue_b32;
        v28 = (struct s_143684fc0_39 *)v27->f0x10_64;
        if (v28 == NULL) goto continue_b32;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 3))(v28, 0x3d173d91)   == 0) goto continue_b32;
        v29 = (struct s_14120a580_1 *)sub_143680dc0(v28->f0x8_32);
        if (v29 == NULL) goto continue_b32;
        if (__builtin_expect(!!(v14 != 0 && a1->f0x28_8 == 0), 0)) {
            sub_14120a580(&local_70, v29);
            if (local_70 == v14) goto continue_b32;
        }
        v30 = v26 + v27->f0x8_f32;
        if (__builtin_expect(!!(v30 >= v24), 1)) {
            return (void *)v28;
        }
        v26 = v30;
    continue_b32:
        v31 = v25 + 1;
        v32 = v31 >= v2->f0x10_16;
        v33 = v32 ? 0 : v31;
        v2 = v32 ? NULL : v2;
        v25 = v33;
    } while (((v2 != NULL) | (v25 != 0)) != 0);
    return NULL;
}
