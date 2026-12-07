#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc9000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd4e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eaef0.h"

struct class_146236300 *class_146236300::ctor_2(void *a2, struct s_1400016d0_33 *a3)
{
    struct s_145cc9000_32 *v1;
    uint32_t v2, v4, v6, v7, v8;
    struct s_145cc9000_33 *v3;
    struct s_145cc9000_34 *v5;
    void *v9;
    uint64_t v10, v11, v12;
    uint8_t local_30[16];

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    this->f0x10_32 = 100;
    this->vt = ((struct class_146236300_vtbl *)((void *)&g_146236300));
    this->f0xe8_64 = 0x1ffff0001ffff;
    if (a2 != NULL) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0xe8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        this->f0xe0_8 = 255;
    }
    if (a3 == NULL) {
        this->f0xec_32 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        this->f0xec_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v5 = (struct s_145cc9000_34 *)((void * (*)(FD_ANYARGS))sub_144fa4a90)(a3->f0x9c_32, __noarg);
        if (v5 == NULL) {
            return this;
        }
        this->f0xd0_32 = v5->f0x14_32;
        this->f0xd4_32 = v5->f0x40_32;
        v6 = v5->f0x34_32;
        this->f0xd8_32 = v6;
        v7 = v5->f0x3c_32;
        if (v7 == 0) {
            v8 = v6;
        } else {
            v8 = v7;
        }
        this->f0xdc_32 = v8;
        v9 = (void *)v5->f0x20_64;
        if (v9 != NULL) {
            v10 = ((uint64_t)(((struct class_1466fe010 *)((struct class_1466fe010 *)((uint64_t)v9 + 64)))->sub_140cb5fc0()));
            if (v10 != 0) {
                sub_140cb5fd0(((struct s_1404b3460_1 *)(local_30)), ((struct s_1404b3460_1 *)(v10 + 8)));
                v11 = *(uint64_u *)local_30;
                v12 = *(uint64_u *)&local_30[8];
                this->f0xc0_32 = v11;
                this->f0xc4_32 = (uint32_t)(v11 >> 32);
                this->f0xc8_32 = v12;
                this->f0xcc_32 = (uint32_t)(v12 >> 32);
            }
        }
    }
    return this;
}
