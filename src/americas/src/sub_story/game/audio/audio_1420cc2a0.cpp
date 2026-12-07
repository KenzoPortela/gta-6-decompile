#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cc2a0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

struct class_1465eaa80 *class_1465eaa80::vf0(uint32_t a2)
{
    void *v1, *v2, *v8;
    uint32_t v3, v7, v9, v13;
    uint64_t v4, v5, v10, v11;
    struct s_1420cc2a0_32 *v6;
    struct s_1420cc2a0_33 *v12;

    this->f0x54_32 = 0;
    v1 = (void *)this->f0x58_64;
    if ((uint64_t)this + 96 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x50_32 = 1;
    this->f0x58_64 = 0;
    v2 = (void *)this->f0x40_64;
    v3 = this->f0x3c_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v2)) + v5)));
            if (v6 == NULL) goto continue_b6;
            v7 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        continue_b6:
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if ((uint64_t)this + 72 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x38_32 = 1;
    this->f0x40_64 = 0;
    v8 = (void *)this->f0x28_64;
    v9 = this->f0x24_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 3;
        v11 = 0;
        do {
            v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v8)) + v11)));
            if (v12 == NULL) goto continue_b14;
            v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v12, 0)(v12, 1);
            }
        continue_b14:
            v11 = v11 + 8;
        } while (v10 != v11);
        v8 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if ((uint64_t)this + 48 != (uint64_t)v8 && v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x20_32 = 1;
    this->f0x28_64 = 0;
    this->vt = ((struct class_1465eaa80_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafa70)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafa70)), this);
        }
    }
    return this;
}
