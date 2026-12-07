#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426c9140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b60.h"
#include "americas/src/sub_story/game/control/control_1426b9140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/network_14512aa90.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

uint64_t class_1462638b0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_1400016d0_33 *a4)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v16, v18, v23, v24, v25, v26, v28, v29, v30, v33;
    uint64_t v2, v8, v10, v19, v21, v22;
    struct s_1426c9140_33 *v3;
    struct s_1426c9140_32 *v4;
    struct s_1426c9140_39 *v9;
    uint8_t v14, v27;
    struct s_1426c9140_38 *v15;
    struct s_1426c9140_34 *v17;
    struct s_1426c9140_35 *v20;
    struct s_1426c9140_36 *v31;
    struct s_1426c9140_37 *v32;

    v1 = this->f0x130_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1426c9140_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a2->f0x130_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (v10 != (uint64_t)v3) {
        if (v3 == NULL) {
            v13 = 0x1ffff;
        } else {
            v14 = v3->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
            v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x130_32 = v13;
    }
    v17 = (struct s_1426c9140_34 *)sub_1404e2c40(this->f0xf4_32);
    v18 = a2->f0x118_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 != 0x1ffff) {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
        if (v20 == NULL) {
            v21 = (uint64_t)g_14abbe7c0;
            v22 = 0;
        } else {
            v23 = v20->f0x30_32;
            v24 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
            v25 = (v24 & v23) ^ v23;
            v22 = (((v18 >> 22) ^ ((v24 >> 17) & 0x3ff)) | v25) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0;
            v21 = v25;
        }
    } else {
        v20 = (struct s_1426c9140_35 *)__clobbered_r8;
        v21 = __clobbered_r9;
        v22 = 0;
    }
    if (v22 != (uint64_t)v17) {
        if (v17 == NULL) {
            v26 = 0x1ffff;
        } else {
            v27 = v17->f0x30_8;
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3))));
            v21 = v20->f0x8_32;
            v28 = (uint32_t)(((uint64_t)v17 - v20->f0x0_64) / v21) & 0x1ffff;
            v29 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000;
            v26 = (((uint32_t)v27 & 0x1f) << 17) | v28 | v29;
            v22 = v29;
        }
        a2->f0x118_32 = v26;
    }
    if (a4 != NULL && v3 != NULL) {
        if ((uint64_t)v3 == ((uint64_t)(sub_14512aa90(a4, ((void *)(v22)), v20, v21)))) {
            a2->f0x16c_8 = a2->f0x16c_8 | 2;
        } else {
            v30 = a4->f0x9c_32;
            if ((uint64_t)v3 == ((uint64_t)(sub_1409ebe80(v30)))) {
                a2->f0x16c_8 = a2->f0x16c_8 | 2;
            } else {
                v31 = (struct s_1426c9140_36 *)sub_144dd7540(v30);
                if (v31 != NULL && v31->f0x8f8_64 != (uint64_t)v3) {
                    a2->f0x16c_8 = a2->f0x16c_8 | 2;
                }
            }
        }
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 0x44;
    v32 = (struct s_1426c9140_37 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v32 == NULL) {
        v33 = 11;
    } else if (v32->f0x30_8 != 3) {
        v33 = 11;
    } else {
        v32 = (struct s_1426c9140_37 *)sub_144e23920(v32->f0x9c_32);
        if ((uint8_t)(uint64_t)v32 != 0) {
            v33 = 24;
        } else {
            v33 = 11;
        }
    }
    a3->f0x0_32 = v33;
    if (v3 == NULL) {
        return (uint64_t)v32;
    }
    return sub_140888250(a3, v3);
}
