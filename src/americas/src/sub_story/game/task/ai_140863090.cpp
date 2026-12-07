#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140863090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/camera/camera_1405f2ca0.h"
#include "americas/src/sub_story/game/network/network_140863280.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t class_146476bf0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_140863090_32 *v1;
    uint64_t v2, v5, v9, v11, v16, v19;
    bool v3, v4;
    uint32_t v6, v8, v12, v13, v14, v15, v18, v21, v22;
    struct s_140863090_35 *v7;
    struct s_140863090_36 *v10;
    struct s_140863090_33 *v17;
    struct s_140863090_34 *v20;
    uint8_t local_2a[2];

    v1 = (struct s_140863090_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x28_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140863280(a2->f0x80_64);
    v3 = v2 == 0;
    v4 = v2 == (uint64_t)v1;
    v5 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x2c_32)));
    v6 = v1->f0x9c_32;
    if ((v4 | v3) == 0) {
        v7 = (struct s_140863090_35 *)sub_144fdf3e0(v6);
        if (v7 == NULL) {
            return 0;
        }
        v8 = v7->f0x18_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v11 = 0;
                v12 = v7->f0x14_32;
                v13 = v7->f0x10_32;
            } else {
                v14 = v10->f0x30_32;
                v15 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v11 = (((v8 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0;
                v12 = v7->f0x14_32;
                v13 = v7->f0x10_32;
            }
        } else {
            v11 = 0;
            v12 = v7->f0x14_32;
            v13 = v7->f0x10_32;
        }
    } else {
        v16 = ((uint64_t)(sub_144f01400(v6)));
        if (v16 == 0) {
            return 0;
        }
        sub_140133280(local_2a, 1, 1);
        v17 = (struct s_140863090_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v16 + 16)));
        if (v17 == NULL) {
            sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
            return 0;
        }
        v18 = v17->f0x68_32;
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 == 0x1ffff) {
            v11 = 0;
        } else {
            v20 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
            if (v20 == NULL) {
                v11 = 0;
            } else {
                v21 = v20->f0x30_32;
                v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                v11 = (((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0;
            }
        }
        v13 = v17->f0x1250_32;
        v12 = v17->f0x125c_32;
        ((void (*)(FD_ANYARGS))sub_140133500)(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1],   &v7);
    }
    if (v5 != v11 && this->f0x30_8 != 0) {
        return 0;
    }
    if (this->f0x14_32 != 0 || this->f0x20_16 != 0) {
        v7 = (struct s_140863090_35 *)sub_1405f2ca0(((struct class_146476b90 *)(this)), v12);
        if ((uint8_t)(uint64_t)v7 == 0) {
            return 0;
        }
    }
    return v13 == this->f0x10_32;
}
