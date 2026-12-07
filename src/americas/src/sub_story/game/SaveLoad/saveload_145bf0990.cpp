#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf0990.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/peds/peds_1414341e0.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/frontend/frontend_14574e5f0.h"

void class_14639aa60::vf5(uint32_t a2)
{
    uint64_t v1, v4;
    int32_t v2, v6;
    void *v3;
    struct s_145bf0990_32 *v5;
    int64_t v7;

    this->f0x108_32 = 0;
    this->f0x114_32 = 0;
    v1 = this->f0x118_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x118_64 = 0;
    this->f0x110_32 = 0;
    ((struct class_14639a848 *)(*(uint64_u *)&g_149df7ae0))->sub_14574e620();
    this->f0x138_8 = 0;
    v2 = this->f0x128_32;
    if (v2 <= 0) {
        this->f0x1ac_8 = 0;
        this->class_14639a9e0__vf5_off1(a2); return;
    }
    v3 = (void *)this->f0x120_64;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_145bf0990_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            this->f0x1ac_8 = 0;
            this->class_14639a9e0__vf5_off1(a2); return;
        }
    }
    for (;;) {
        *(uint8_t *)(v5->f0x8_64 + 20) = 0;
        v5 = (struct s_145bf0990_32 *)v5->f0x10_64;
        if (v5 == NULL) {
            v6 = v4 + 1;
            if (v6 < v2) {
                v7 = (int64_t)v6 + 1;
                for (;;) {
                    v5 = ((struct s_145bf0990_32 *)(*(ptr_u *)(((char *)(v3)) + (v7 << 3) - 8)));
                    if (v5 != NULL) break;
                    if (v7 < v2) {
                        v7 = v7 + 1;
                    } else {
                        break;
                    }
                }
                v4 = v7 - 1;
            }
        }
        if (v5 == NULL) break;
    }
    this->f0x1ac_8 = 0;
    this->class_14639a9e0__vf5_off1(a2); return;
}

void class_14639aa60::class_14639a9e0__vf5_off1(uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9;
    void *v3;
    struct s_145bf0a70_32 *v8;

    v1 = this->f0x4c_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = (void *)sub_14080bb30(this->f0x4c_32, ((void *)(this->f0x50_64)), v2);
            if (v3 != NULL) {
                VCALL(v3, 4)(v3, (uint32_t)a2);
            }
            v4 = v2 + 1;
            a2 = (uint32_t)a2;
            if (v1 == v4) break;
            v2 = v4;
        }
    }
    v5 = this->f0x3c_32;
    if (v5 == 0) {
        return;
    }
    v6 = v5;
    v7 = 0;
    for (;;) {
        v8 = (struct s_145bf0a70_32 *)sub_144fdebb0(v6, ((void *)(this->f0x40_64)), v7);
        if (v8 != NULL && (v8->f0x11_8 & 1) == 0) {
            sub_142f0e950(((struct s_142f0e7c0_1 *)(v8)), (uint8_t)a2);
            v6 = this->f0x3c_32;
        }
        v9 = v7 + 1;
        if (v9 >= v6) break;
        a2 = (uint32_t)a2;
        v7 = v9;
    }
    return;
}
