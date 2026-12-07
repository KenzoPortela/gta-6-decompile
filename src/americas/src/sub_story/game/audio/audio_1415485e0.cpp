#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1415485e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/text/text_1403438c0.h"
#include "americas/src/sub_story/game/network/network_140355c70.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/audio/audio_141545e30.h"
#include "americas/src/sub_story/game/audio/audio_141548790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145928cd0.h"

void class_1465c2970::vf3(void *a2, void *a3)
{
    void *v1, *v4, *v5, *v10, *v20;
    uint32_t v2, v8, v9, v13;
    uint64_t v3, v7, v11, v14, v15, v16, v17, v19;
    struct s_1415485e0_32 *v6, *v12;
    struct s_141547fd0_0 *v18;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = ((char *)(v1)) + v3;
        v5 = v1;
        for (;;) {
            v6 = ((struct s_14076b190_32 *)(*(ptr_u *)v5));
            if ((uint8_t)sub_140355c70(v6->f0xc_32, ((void *)(v6->f0x10_64)), a2) != 0) {
                v7 = v2;
                break;
            }
            if (v3 == 8) {
                v7 = v2;
                v5 = v4;
                break;
            }
            v5 = ((char *)(v5)) + 8;
            v3 = v3 - 8;
        }
    } else {
        v7 = 0;
        v5 = v1;
    }
    if ((uint64_t)v5 != (uint64_t)v1 + (v7 << 3)) {
        return;
    }
    sub_141547680(((struct s_14001a900_38 *)(this)), local_58);
    VCALL(a3, 23)(a3, &local_5c, 1);
    v8 = this->f0x34_32;
    if (v8 != 0) {
        v9 = local_5c;
        v10 = (void *)this->f0x38_64;
        v11 = (uint64_t)v8 << 3;
        for (;;) {
            if (v9 != 0) {
                v12 = ((struct s_14076b190_32 *)(*(ptr_u *)v10));
                if (v12->f0x0_32 == v9) {
                    sub_141547fd0(v12, a2, a3, local_58);
                    v13 = this->f0x34_32;
                    if (v13 == 0) {
                        v14 = 0;
                        sub_141548790(v14, ((void *)(this->f0x38_64)));
                        return;
                    }
                    v15 = *(uint64_u *)v10;
                    v16 = this->f0x38_64 + ((uint64_t)v13 << 3) - 8;
                    *(uint64_u *)v10 = *(uint64_u *)v16;
                    *(uint64_u *)v16 = v15;
                    v14 = v13;
                    sub_141548790(v14, ((void *)(this->f0x38_64)));
                    return;
                }
            }
            v10 = ((char *)(v10)) + 8;
            v17 = v11 - 8;
            if (v11 == 8) break;
            v11 = v17;
        }
    }
    v18 = (struct s_141547fd0_0 *)sub_144f97130(24);
    if (v18 == NULL) {
        v19 = v8;
        v18 = NULL;
    } else {
        sub_141547f60(v18, a2, a3, local_58);
        v19 = this->f0x34_32;
    }
    if ((uint32_t)v19 == this->f0x30_32) {
        sub_145928cd0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), ((uint32_t)v19 > 1 ? (uint32_t)v19 >> 1 : 1) + (uint32_t)v19);
        v19 = this->f0x34_32;
    }
    v20 = (void *)this->f0x38_64;
    this->f0x34_32 = v19 + 1;
    *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v18;
    v14 = this->f0x34_32;
    sub_141548790(v14, ((void *)(this->f0x38_64)));
    return;
}
