#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f28750.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1400953d0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_140604fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f28880.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void class_1465e6050::dtor()
{
    struct s_144f28750_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v12, v14;
    struct s_144f28750_33 *v3;
    struct s_144f28750_35 *v4;
    struct s_144f28750_34 *v7;
    void *v9, *v13;
    struct s_144f28890_0 *v11;

    this->vt = ((struct class_1465e6050_vtbl *)((void *)&g_1465e6050));
    v1 = (struct s_144f28750_32 *)this->f0x198_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_144f28750_33 *)this->f0x190_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_144f28750_35 *)v3->f0x18_64;
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v5 == 1), 0)) {
            VCALL(v3, 0)(v3, 1);
        }
        if (v4 != NULL) {
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        }
    }
    v7 = (struct s_144f28750_34 *)this->f0x188_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (void *)this->f0x20_64;
    v10 = this->f0x1c_32;
    if (v10 != 0) {
        v11 = ((struct s_140604fa0_0 *)(((char *)(v9)) + 8));
        v12 = v10;
        do {
            v13 = ((char *)((void *)v11)) - 8;
            if (*(uint32_u *)v13 != 0) {
                *(uint32_u *)v13 = 0;
                sub_144f28880(v11);
                v14 = this->f0x1c_32 - 1;
                this->f0x1c_32 = v14;
                v12 = v14;
            }
            v11 = ((struct s_140604fa0_0 *)(((char *)((void *)v11)) + 88));
        } while (v12 != 0);
        v9 = (void *)this->f0x20_64;
    }
    if (((v9 == NULL) | ((uint64_t)this + 40 == (uint64_t)v9)) == 0) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x18_32 = 4;
    this->f0x20_64 = 0;
    this->vt = ((struct class_1465e6050_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
