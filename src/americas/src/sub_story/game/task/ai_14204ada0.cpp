#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204ada0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/camera/camera_1405f2ca0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t class_146476cb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204ada0_32 *v1;
    uint64_t v2, v5, v7, v8;
    struct s_14204ada0_33 *v3;
    uint32_t v4, v6, v10, v11;
    struct s_14204ada0_34 *v9;
    uint8_t local_1a[2];

    v1 = (struct s_14204ada0_32 *)sub_144e6ea00(a2, this->f0x28_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    sub_140133280(local_1a, 1, 1);
    v3 = (struct s_14204ada0_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v2 + 16)));
    if (v3 == NULL) {
        v4 = 0;
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return v4;
    }
    if (this->f0x30_8 == 1) {
        v5 = ((uint64_t)(sub_144e6ea20(a2, this->f0x2c_32)));
        v6 = v3->f0x68_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = 0;
        } else {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v8 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
            }
        }
        if (v8 != v5) {
            v4 = 0;
            sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
            return v4;
        }
    }
    if (this->f0x14_32 != 0 || this->f0x20_16 != 0) {
        if ((uint8_t)sub_1405f2ca0(((struct class_146476b90 *)(this)), v3->f0x1260_32) == 0) {
            v4 = 0;
            sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
            return v4;
        }
    }
    v4 = (uint32_t)sub_1406d3bd0(v3->f0x1254_32, this->f0x10_32);
    sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    return v4;
}
