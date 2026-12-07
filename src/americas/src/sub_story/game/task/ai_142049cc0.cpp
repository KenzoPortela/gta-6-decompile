#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142049cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/network/network_140863280.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t class_1464ecd50::vf1(struct s_14002dec0_36 *a2, void *a3)
{
    struct s_142049cc0_32 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3, v8, v11, v12;
    struct s_142049cc0_35 *v4;
    struct s_142049cc0_33 *v7;
    struct s_144f01450_0 *v9;
    struct s_142049cc0_34 *v10;
    uint8_t local_22[2];

    v1 = (struct s_142049cc0_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v1 == NULL) {
        sub_144ed0120(a3, this->f0xc_32, 0);
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        sub_144ed0120(a3, this->f0xc_32, 0);
        return 0;
    }
    v2 = sub_140863280(a2->f0x80_64);
    v3 = v1->f0x9c_32;
    if (((v2 == (uint64_t)v1) | (v2 == 0)) == 0) {
        v4 = (struct s_142049cc0_35 *)sub_144fdf3e0(v3);
        if (v4 == NULL) {
            sub_144ed0120(a3, this->f0xc_32, 0);
            return 0;
        }
        v5 = sub_144de7c70(v4->f0x18_32);
    } else {
        v6 = ((uint64_t)(sub_144f01400(v3)));
        if (v6 == 0) {
            sub_144ed0120(a3, this->f0xc_32, 0);
            return 0;
        }
        sub_140133280(local_22, 1, 1);
        v7 = (struct s_142049cc0_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v6 + 16)));
        if (v7 != NULL) {
            v8 = v7->f0x68_32;
            v9 = (struct s_144f01450_0 *)((uint64_t)v8 & 0x1ffff);
            if ((uint64_t)v9 != 0x1ffff) {
                v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 != NULL) {
                    v11 = v10->f0x30_32;
                    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v9 << 2));
                    v5 = (((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)(uint64_t)v9 + v10->f0x0_64 : 0;
                    goto L_b8;
                }
            }
        }
        v5 = 0;
    L_b8:
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
    }
    if (v5 != 0) {
        sub_144ed0120(a3, this->f0xc_32, ((void *)(v5)));
        return ((uint64_t)this & 0xffffffffffffff00) | 1;
    }
    sub_144ed0120(a3, this->f0xc_32, 0);
    return 0;
}
