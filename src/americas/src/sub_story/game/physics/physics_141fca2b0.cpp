#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fca2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"

struct class_14633ba20 *class_14633ba20::vf0(uint32_t a2)
{
    uint64_t v1, v4, v5, v13, v14;
    void *v2, *v15;
    uint32_t v3, v7, v9, v11, v12;
    struct s_141fca2b0_34 *v6;
    struct s_141fca2b0_32 *v8;
    struct s_141fca2b0_33 *v10;

    v1 = this->f0x90_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(((uint64_t)this + 63) & 0xfffffffffffffff0);
    }
    v2 = (void *)this->f0x28_64;
    v3 = this->f0x24_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)(v2)) + v5)));
            if (v6 == NULL) goto continue_b25;
            v7 = atomic_add32((uint64_t)&v6->f0x30_32, 0xffffffff);
            if (v7 == 1) {
                sub_144e3f350(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
            }
        continue_b25:
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v8 = (struct s_141fca2b0_32 *)this->f0x18_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)v8, 0xffffffff);
        if (v9 == 1) {
            v10 = (struct s_141fca2b0_33 *)v8->f0x88_64;
            if (v10 != NULL) {
                v11 = atomic_add32((uint64_t)&v10->f0x20_32, 0xffffffff);
                if (v11 == 1) {
                    sub_14521d280(((struct s_140b0ad20_0 *)(v10)));
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 72);
                }
            }
            v12 = v8->f0xc_32;
            if (v12 != 0) {
                v13 = (uint64_t)v12 << 3;
                v14 = 0;
                do {
                    v15 = *(ptr_u *)(((char *)((void *)v8)) + v14 + 16);
                    if (v15 != NULL) {
                        VCALL(v15, 0)(v15, 1);
                    }
                    v14 = v14 + 8;
                } while (v13 != v14);
            }
            v8->f0x8_64 = 14;
            if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149e4ea68)), ((uint64_t)(v8))) == 0), 0)) {
                sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v8)));
            } else {
                sub_144eca860(((struct s_14033ded0_1 *)(&g_149e4ea68)), v8);
            }
        }
    }
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17b00)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17b00)), this);
        }
    }
    return this;
}
