#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b62f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6d70.h"
#include "americas/src/sub_story/game/animation/animation_142b7ddb0.h"
#include "americas/src/sub_story/game/peds/peds_143018e90.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

struct s_1408876e0_36 *class_146282220::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_145b62f40_32 *v1;
    struct s_145b62f40_33 *v2;
    bool v3;
    struct s_145b62f40_34 *v4;
    uint32_t v5, v6, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_145b62f40_35 *v7, *v9;
    struct s_145524260_0 *v8, *v10;
    struct s_145b62f40_36 *v11;
    struct s_140887c70_1 *v20;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_145b62f40_32 *)this->vt->vf62(this);
    v2 = (struct s_145b62f40_33 *)this->vf94();
    v3 = v1 == NULL;
    if (!v3) {
        v4 = (struct s_145b62f40_34 *)sub_141035530(v1->f0x9c_32);
        v5 = v4->f0x4_32;
        sub_140019da0(v5, &local_48);
        if (local_48 != 0x2335d2e1) {
            sub_140019da0(v5, &local_44);
            if (local_44 != 0xcef2385b) {
                v6 = this->f0x134_32;
                sub_140019da0(v6, &local_48);
                if (local_48 != 0x2335d2e1) {
                    sub_140019da0(v6, &local_44);
                    if (local_44 != 0xcef2385b) {
                        sub_140019da0(v6, &local_48);
                        if (v2 == NULL || local_48 != 0x4c9ef866) goto L_b7;
                        if (sub_144e58940(v2->f0x9c_32) == 0) goto L_b7;
                    }
                }
                a3->f0x0_32 = 20;
                goto L_b26;
            }
        }
        a3->f0x0_32 = 20;
        sub_140886c70(a3, v4->f0x0_32, v4->f0x4_32);
    }
L_b7:
    if (a3->f0x0_32 != 20) {
        if (v3 || v2 == NULL) {
            a3->f0x0_32 = 6;
            if (v1 != NULL) goto L_b12;
            goto L_b17;
        }
        if ((uint8_t)sub_145b631e0(v2, v1) != 0) {
            a3->f0x0_32 = 1;
            a2->f0x16c_8 = a2->f0x16c_8 | 2;
            goto L_b12;
        }
        a3->f0x0_32 = 6;
        goto L_b12;
    }
L_b26:
    v7 = (struct s_145b62f40_35 *)sub_1414fc240(v1->f0x9c_32, 0);
    if (v7 == NULL || v7->f0x30_8 != 2) {
        if (v2 != NULL) {
            v8 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288));
            v9 = (struct s_145b62f40_35 *)sub_144e58940(v2->f0x9c_32);
            sub_145524260(v8, v9);
        }
    } else {
        v10 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288));
        sub_145524260(v10, v7);
    }
    v11 = (struct s_145b62f40_36 *)sub_144de7c70(a2->f0x130_32);
    if (v11 == NULL) {
        a2->f0x16c_8 = a2->f0x16c_8 | 1;
    } else if (v11->f0x30_8 != 2) {
        a2->f0x16c_8 = a2->f0x16c_8 | 1;
    } else {
        sub_14185b0a0(a3, v11);
        a2->f0x16c_8 = a2->f0x16c_8 | 1;
    }
L_b12:
    sub_140886cc0(a3, v1);
    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v1);
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    v12 = a2->f0x16c_32 | 0x20;
    a2->f0x16c_32 = v12;
    v13 = v1->f0x9c_32;
    if ((uint8_t)sub_144e71090(v13) != 0) {
        v14 = v12;
        v15 = 272;
        a2->f0x16c_32 = v14 | v15;
    } else if ((uint8_t)sub_144e23920(v13) != 0) {
        v16 = v12;
        v17 = 280;
        a2->f0x16c_32 = v16 | v17;
    } else if ((uint8_t)sub_144f54fe0(v1) != 0) {
        v18 = a2->f0x16c_32;
        v19 = 16;
        a2->f0x16c_32 = v18 | v19;
    }
L_b17:
    v20 = (struct s_140887c70_1 *)sub_140886c70(a3, this->f0x130_32, this->f0x134_32);
    a2->f0xe2_8 = a2->f0xe2_8 & 0xfd;
    return v20;
}

int32_t sub_145b631e0(struct s_145b631e0_0 *a1, struct s_145b631e0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_145b631e0_32 *v3;
    void *v4;

    if ((a2->f0xed_8 & 1) == 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_143018e90(a2)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == (uint64_t)a1) {
        return v2;
    }
    v3 = (struct s_145b631e0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x11_8 & 8) == 0) {
        v4 = NULL;
    } else {
        v4 = (void *)v3->f0x8e8_64;
    }
    if (v1 == (uint64_t)v4) {
        return v2;
    }
    return 0;
}
