#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204ab00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_140863280.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t class_146476c50::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14204ab00_32 *v1;
    uint64_t v2, v5, v9, v13, v16, v19;
    bool v3, v4;
    uint32_t v6, v8, v11, v12, v14, v15, v18, v21, v22;
    struct s_14204ab00_35 *v7;
    struct s_14204ab00_36 *v10;
    struct s_14204ab00_33 *v17;
    struct s_14204ab00_34 *v20;
    uint8_t local_2a[2];

    v1 = (struct s_14204ab00_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140863280(a2->f0x80_64);
    v3 = v2 == 0;
    v4 = v2 == (uint64_t)v1;
    v5 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x24_32)));
    v6 = v1->f0x9c_32;
    if ((v4 | v3) == 0) {
        v7 = (struct s_14204ab00_35 *)sub_144fdf3e0(v6);
        if (v7 == NULL) {
            return 0;
        }
        v8 = v7->f0x18_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 != NULL) {
                v11 = v10->f0x30_32;
                v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v13 = (((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0;
                v14 = v7->f0x10_32;
                if (v5 == v13 || this->f0x28_8 == 0) {
                    v15 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v14 >> 5) << 2) + 16);
                    return (v15 >> (v14 & 0x1f)) & 1;
                }
                return 0;
            }
            v13 = 0;
        } else {
            v13 = 0;
        }
        v14 = v7->f0x10_32;
    } else {
        v16 = ((uint64_t)(sub_144f01400(v6)));
        if (v16 == 0) {
            return 0;
        }
        sub_140133280(local_2a, 1, 1);
        v17 = (struct s_14204ab00_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v16 + 16)));
        if (v17 == NULL) {
            sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
            return 0;
        }
        v18 = v17->f0x68_32;
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 == 0x1ffff) {
            v13 = 0;
        } else {
            v20 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
            if (v20 != NULL) {
                v21 = v20->f0x30_32;
                v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                v13 = (((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0;
                v14 = v17->f0x1250_32;
                sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
                if (v5 == v13 || this->f0x28_8 == 0) {
                    v15 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v14 >> 5) << 2) + 16);
                    return (v15 >> (v14 & 0x1f)) & 1;
                }
                return 0;
            }
            v13 = 0;
        }
        v14 = v17->f0x1250_32;
        sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
    }
    if (v5 == v13 || this->f0x28_8 == 0) {
        v15 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v14 >> 5) << 2) + 16);
        return (v15 >> (v14 & 0x1f)) & 1;
    }
    return 0;
}
