#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_14627aff0 *class_14627aff0::vf140()
{
    struct s_1413a1ee0_16 *v1;
    uint32_t v2, v5, v6, v7, v12;
    uint64_t v3;
    struct s_1413a1ee0_32 *v4;
    void *v8, *v9;
    uint8_t v10;
    struct s_1413a1ee0_33 *v11;

    v1 = (struct s_1413a1ee0_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_14627aff0 *)((struct class_14627aff0 *)v1))->ctor();
    sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    v2 = this->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0x1ffff;
        } else {
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v5 = 0x1ffff;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7) {
                    v5 = 0x1ffff;
                } else {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 == NULL) {
                        v5 = 0x1ffff;
                    } else {
                        v9 = ((char *)(v8)) + (uint32_t)v3 * v4->f0x8_32;
                        v10 = *(uint8_t *)(((char *)(v9)) + 48);
                        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
                        v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                        v5 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    } else {
        v5 = 0x1ffff;
    }
    v1->f0x130_32 = v5;
    v1->f0x134_8 = this->f0x134_8;
    v1->f0x135_8 = this->f0x135_8;
    v1->f0x136_8 = this->f0x136_8;
    return v1;
}

struct class_14627aff0 *class_14627aff0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14627aff0_vtbl *)((void *)&g_14627aff0));
    this->f0x130_32 = 0x1ffff;
    this->f0x135_16 = 1;
    this->f0x10_32 = 212;
    this->f0x6e_16 = 0;
    return this;
}
