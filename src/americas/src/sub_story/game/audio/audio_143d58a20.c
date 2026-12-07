#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d58a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_1411684a0.h"
#include "americas/src/sub_story/game/system/system_142095510.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_145359e60.h"
#include "americas/src/sub_story/game/task/ai_145369180.h"
#include "americas/src/sub_story/game/audio/audio_1454fd370.h"
#include "americas/src/sub_story/game/physics/physics_14554c590.h"
#include "americas/src/sub_story/game/network/network_1455c6610.h"

void sub_143d58a20(struct s_143d58a20_0 *a1, uint64_t a2)
{
    uint8_t v1, v10, v16, v24, v30, v31;
    void *v2, *v17, *v18, *v21;
    uint32_t v3, v6, v8;
    struct s_143d58a20_32 *v4;
    struct s_143d58a20_33 *v5;
    float v7, v9, v22, v23, v28;
    struct s_143d58a20_34 *v11;
    uint64_t v12, v14, v15, v25;
    struct s_143d58a20_35 *v13;
    struct s_143d58a20_36 *v19;
    struct s_143d58a20_37 *v20;
    bool v26;
    struct s_143d58a20_38 *v27;
    uint128_t v29;
    uint8_t local_70[4];
    uint32_t local_6c;

    if ((uint8_t)sub_14535a310(a1) == 0) {
        return;
    }
    v1 = a1->f0x4a9_8;
    if ((v1 & 2) != 0) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = *(uint32_u *)(v2 + 156);
    v4 = (struct s_143d58a20_32 *)sub_144e68150(v3);
    if (v4 == NULL) {
        return;
    }
    if ((a1->f0x14_8 & 1) != 0) {
        *(uint32_u *)local_70 = 0;
    } else {
        v5 = (struct s_143d58a20_33 *)sub_144dc1e80(v3);
        if (v5 == NULL) {
            v6 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        } else {
            v6 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((v5->f0x10_8 & 2) == 0);
        }
        *(uint32_u *)local_70 = v6;
    }
    v7 = v4->f0x4d8_f32;
    v8 = a1->f0x454_32;
    v9 = v7 * v7;
    if (!(v9 > (float)(int64_t)(uint64_t)v8)) {
        if ((((v1 & 4) == 0) | !((float)(int64_t)(uint64_t)a1->f0x458_32 > v9)) != 0) goto L_b12;
    } else if (v8 == 0) {
        if ((v1 & 4) == 0) goto L_b12;
    } else if ((~v1 & 0x18) != 0) goto L_b12;
    v10 = (v1 & 0xf9) | ((uint8_t)sub_1455c6610(a1) << 2);
    a1->f0x4a9_8 = v10;
    a1->f0x4a9_8 = (v10 & 0xf5) | (((uint8_t)sub_145369180(a1) ^ 1) << 3);
    return;
L_b12:
    v11 = *(ptr_u *)&g_14ab56e38;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = (struct s_143d58a20_35 *)sub_144dd7540(v11->f0x9c_32);
        v14 = sub_1409d3e70(0x30fa119b, (a2 & 0xffffffffffffff00) | 1);
        if (v13 == NULL || (uint8_t)v14 == 0) {
            v12 = sub_1402096b0(v11, 0, 0, __noarg);
        } else {
            v12 = v13->f0x898_64;
        }
    }
    v15 = 155;
    v16 = 0;
    do {
        v17 = (void *)a1 + v15;
        v18 = v17 - 59;
        v19 = *(ptr_u *)v18;
        if (v19 == NULL) goto continue_b46;
        v20 = (struct s_143d58a20_37 *)v19->f0x10_64;
        sub_140019da0(v20->f0xc_32, &local_6c);
        if (local_6c != 0 && (int8_t)a1->f0x4a9_8 < 0) goto continue_b46;
        v21 = v17 - 1;
        if (*(uint8_t *)v21 == 0) {
            if (*(uint8_t *)(v17 - 10) != 0 || *(uint8_t *)(v17 - 9) != 0) {
                if (*(uint8_t *)(v17 - 8) == 0) {
                    v22 = v20->f0x40_f32;
                    if (v22 != 0.0f) {
                        v23 = as_f32((uint32_t)sub_1454fd370(v19, *(uint8_t *)(v17 - 7)));
                        if (!(v23 * v23 > v9)) goto continue_b46;
                    }
                    *(uint8_t *)(v17 - 2) = 1;
                    v24 = 0;
                } else {
                    v25 = sub_142095510(v2);
                    v26 = v15 != 155;
                    if (v12 == (uint64_t)v2 || (uint8_t)v25 != 0 || (v26 & *(uint8_t *)local_70) == 0) goto continue_b46;
                    v27 = *(ptr_u *)v18;
                    if (v27 == NULL) goto continue_b46;
                    v28 = *(float_u *)(v27->f0x10_64 + 64);
                    if (v28 == 0.0f) goto continue_b46;
                    v29 = sub_1454fd370(v27, *(uint8_t *)(v17 - 7));
                    if (!(v9 > as_f32((uint32_t)v29) * as_f32((uint32_t)v29))) goto continue_b46;
                    *(uint8_t *)(v17 - 2) = 0;
                    v24 = 1;
                }
            } else {
                *(uint8_t *)(v17 - 3) = 1;
                v24 = 0;
            }
            *(uint8_t *)v21 = v24;
            *(uint8_t *)v17 = 0;
        }
        v16 = 1;
    continue_b46:
        v15 = v15 + 112;
    } while (v15 != 1051);
    v30 = a1->f0x4a9_8;
    v31 = (v30 & 0xfb) | ((uint8_t)sub_1455c6610(a1) << 2);
    a1->f0x4a9_8 = v31;
    a1->f0x4a9_8 = (v31 & 0xf7) | (((uint8_t)sub_145369180(a1) ^ 1) << 3);
    if ((v16 & 1) == 0) {
        return;
    }
    sub_14554c590(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2472), a1); return;
}
