#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141f9fc70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_1412cb0f0.h"
#include "americas/src/sub_story/game/scene/scene_141332150.h"
#include "americas/src/sub_story/game/frontend/frontend_141f9fbe0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1466c7160 *class_14620dfe0::vf13()
{
    struct s_141f9fc70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v12, *v13, *v14;
    struct class_1466c7160 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14856e300));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c7160 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = ((char *)((void *)this)) + 40;
            ((struct class_1466c7160 *)(v10))->ctor();
            v12 = ((char *)((void *)v10)) + 16;
            *(uint32_u *)v12 = 0;
            *(uint64_u *)(((char *)((void *)v10)) + 20) = 0xbf80000000000000;
            v13 = ((char *)((void *)v10)) + 28;
            *(uint8_t *)v13 = *(uint8_t *)v13 & 0xe0;
            v14 = ((char *)((void *)v10)) + 32;
            *(uint8_t *)v14 = *(uint8_t *)v14 & 0xf0;
            v10->vt = ((struct class_1466c7160_vtbl *)((void *)&g_1462b6890));
            memcpy(((char *)((void *)v10)) + 40, v11, 432);
            *(uint32_u *)v12 = 0xe1baf876;
            v10->vt = ((struct class_1466c7160_vtbl *)((void *)&g_14620dfe0));
            *(uint32_u *)(((char *)((void *)v10)) + 472) = this->f0x1d8_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
