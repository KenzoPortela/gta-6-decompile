#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140daa8f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_145716700.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7ec50.h"

int8_t class_1463d9c70::vf11()
{
    struct s_140daa8f0_32 *v1, *v6;
    uint128_t v2;
    int32_t v3;
    uint64_t v4;
    struct s_1415adb50_0 *v5;
    bool v7;
    uint8_t local_48[28];

    sub_140daaa10(this);
    if (this->f0x230_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_140daa8f0_32 *)this->f0x230_64;
        if (v1 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v1)), ((char *)((void *)this)) + 560);
        }
        this->f0x230_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if ((this->f0x2c4_8 & 2) == 0) {
        if (this->f0x2c8_8 == 1) {
            v2 = *(uint128_u *)(((char *)((void *)this)) + 680);
            *(uint128_u *)&local_48[12] = *(uint128_u *)(((char *)((void *)this)) + 692);
            *(uint128_t *)local_48 = v2;
            sub_145b7ec50(this, local_48);
            this->f0x2c8_8 = 0;
        }
    }
    v3 = this->f0x28c_32;
    if (v3 > 0) {
        v4 = 0;
        for (;;) {
            v5 = ((struct s_14031ef90_34 *)(*(ptr_u *)(this->f0x290_64 + (v4 << 3))));
            if (v5 != NULL) {
                if ((uint8_t)sub_1415adb50(v5) != 0) {
                    sub_14546b690(((char *)((void *)this)) + 560, ((struct s_1400016d0_33 *)(v5)));
                }
            }
            v4 = v4 + 1;
            if ((uint64_t)v3 == v4) break;
        }
    }
    v6 = (struct s_140daa8f0_32 *)this->f0x230_64;
    v7 = v6 != NULL;
    if (v7) {
        this->f0x2c9_8 = v6->f0x354_8 & 1;
    }
    this->f0x2c4_32 = 0;
    return v7;
}

int32_t sub_140daaa10(struct s_140daaa10_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9;
    void *v2, *v5, *v7, *v10;

    v1 = a1->f0x27c_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 632;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = (void *)(a1->f0x280_64 + ((uint64_t)v3 << 3));
            if (*(uint64_u *)v5 == 0) {
                sub_145716700(((struct s_140003fc0_0 *)(v2)), v5);
                v4 = a1->f0x27c_32;
            } else {
                v3 = v3 + 1;
            }
            if (v3 >= v4) break;
        }
    }
    v6 = a1->f0x28c_32;
    if (v6 == 0) {
        return v6;
    }
    v7 = ((char *)((void *)a1)) + 648;
    v8 = 0;
    v9 = v6;
    for (;;) {
        v10 = (void *)(a1->f0x290_64 + ((uint64_t)v8 << 3));
        if (*(uint64_u *)v10 == 0) {
            sub_145716700(((struct s_140003fc0_0 *)(v7)), v10);
            v9 = a1->f0x28c_32;
        } else {
            v8 = v8 + 1;
        }
        if (v8 >= v9) break;
    }
    return v9;
}
