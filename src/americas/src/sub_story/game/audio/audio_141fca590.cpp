#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fca590.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/scene/scene_140956d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

struct class_14633ba00 *class_14633ba00::vf0(uint32_t a2)
{
    void *v1, *v8;
    uint32_t v2, v6, v7, v9, v13, v14;
    uint64_t v3, v4, v10, v11;
    struct s_141fca590_32 *v5;
    struct s_141fca590_33 *v12;

    v1 = (void *)this->f0x30_64;
    v2 = this->f0x2c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v4 = 0;
        do {
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v1)) + v4 + 24)));
            if (v5 == NULL) goto continue_b14;
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 != 1) goto continue_b14;
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        continue_b14:
            v4 = v4 + 40;
        } while (v3 != v4);
        v1 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v8 = (void *)this->f0x20_64;
    v9 = this->f0x1c_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
        v11 = 0;
        do {
            v12 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v8)) + v11 + 24)));
            if (v12 == NULL) goto continue_b22;
            v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v13 != 1) goto continue_b22;
            VCALL(v12, 1)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 2)(v12);
            }
        continue_b22:
            v11 = v11 + 40;
        } while (v10 != v11);
        v8 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17ab0)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17ab0)), this);
        }
    }
    return this;
}
