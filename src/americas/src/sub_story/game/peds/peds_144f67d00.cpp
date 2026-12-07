#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f67d00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051aa0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/system/system_1400ea220.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_142e7ac60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"

void *sub_144f67d00(struct s_144f67db0_1 *a1)
{
    struct s_144f67d00_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v10, v12;
    void *v3, *v11;
    bool v8, v13;
    uint32_t v9;
    uint8_t v14;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed0458));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint32_t)v2;
        v5 = v4 << 2;
        v6 = (*(uint32_u *)(v1->f0x28_64 + v5) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v6);
        v8 = v2 == v7;
        if (v2 == v7) {
            v9 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v10 = v1->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v1->f0x30_32;
            v11 = (void *)v1->f0x0_64;
            v12 = v1->f0x8_32 * (uint32_t)v2;
            v13 = v11 == NULL;
            if (v13) {
                v14 = 1;
            } else {
                v14 = v1->f0x18_64 == 0;
            }
            v3 = ((char *)(v11)) + v12;
            if (v14 == 0) {
                sub_14004c030(v1, v3);
            } else if (v13) {
                v3 = NULL;
                break;
            }
            ((struct class_14638d530 *)((struct class_14638d530 *)v3))->ctor(a1);
            return v3;
        }
        v2 = v8 ? v2 : v7;
    }
    return v3;
}

struct class_14638d530 *class_14638d530::ctor(struct s_140095710_0 *a2)
{
    void *v1, *v3, *v5;
    uint32_t v2;
    uint64_t v4;

    this->vt = ((struct class_14638d530_vtbl *)((void *)&g_14651d140));
    this->f0x8_64 = 0xffffffff;
    this->f0x18_64 = 127;
    this->f0x10_64 = 0xffffffff00000000;
    this->f0x20_32 = 0;
    this->f0x2c_32 = 1000;
    this->vt = ((struct class_14638d530_vtbl *)((void *)&g_14638d530));
    sub_144f67ed0(((struct s_140095710_0 *)(((char *)((void *)this)) + 48)), a2);
    v1 = ((char *)((void *)this)) + 1632;
    this->f0x658_64 = (uint64_t)v1;
    this->f0x650_64 = 6;
    v2 = a2->f0x624_32;
    if (v2 == 0) {
        return this;
    }
    v3 = (void *)a2->f0x628_64;
    v4 = (uint64_t)v2 << 3;
    if (v2 > 6) {
        v5 = (void *)sub_144d9c140(4, v4);
        if (v5 == NULL) {
            v5 = v1;
        }
        this->f0x658_64 = (uint64_t)v5;
        this->f0x650_32 = v2;
        v1 = v5;
    }
    if (v2 != 1) {
        if (v2 != 2) {
            if (v2 == 4) {
                *(v256_u *)v1 = *(v256_u *)v3;
            } else {
                memcpy(v1, v3, v4);
            }
        } else {
            *(uint128_u *)v1 = *(uint128_u *)v3;
        }
    } else {
        *(uint64_u *)v1 = *(uint64_u *)v3;
    }
    this->f0x654_32 = v2;
    return this;
}

struct s_144f67ed0_0 *sub_144f67ed0(struct s_144f67ed0_0 *a1, struct s_144f67ed0_1 *a2)
{
    uint8_t v1, v2, v4;
    uint32_t v3;

    sub_1400ea220(((struct s_1400ea220_0 *)(a1)), a2);
    v1 = *(uint8_t *)(a2->f0x0_64 + 30);
    v2 = a2->f0x868_32;
    a1->f0x614_8 = (v1 != 11) & ((v2 & 0xc0) == 0);
    a1->f0x615_8 = (v2 >> 5) & 1;
    if (v1 == 5) {
        v3 = *(uint8_t *)(((char *)(sub_144febb80(a1))) + 232);
        v4 = 1;
    } else {
        v3 = 1;
        v4 = 0;
    }
    a1->f0x610_32 = v3;
    a1->f0x616_8 = v4;
    return a1;
}
