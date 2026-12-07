#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a38cf0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/frontend/frontend_140be8da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146210750 *class_146210750::ctor(struct s_140bb2c30_34 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    uint16_t v3, v8;
    uint64_t v4, v5, v6, v10, v11;
    void *v7, *v9;

    v1 = a6;
    v2 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146210750_vtbl *)((void *)&g_146210750));
    this->f0xa0_8 = a2->f0x0_8;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    v3 = a2->f0x10_16;
    if (v3 != 0) {
        this->f0xb0_16 = v3;
        this->f0xb2_16 = v3;
        v4 = (uint32_t)v3 << 4;
        v5 = sub_144d9c140(4, v4);
        v6 = 0;
        do {
            v7 = (void *)(v5 + v6);
            if (v7 != NULL) {
                *(uint64_u *)v7 = 0x3f80000000000000;
                *(uint32_u *)(((char *)(v7)) + 8) = 0xffffffff;
            }
            v6 = v6 + 16;
        } while (v4 != v6);
        this->f0xa8_64 = v5;
        v8 = this->f0xb0_16;
        if (v8 != 0) {
            v9 = (void *)a2->f0x8_64;
            v10 = (uint32_t)v8 << 4;
            v11 = 0;
            do {
                *(uint128_u *)(v5 + v11) = *(uint128_u *)(((char *)(v9)) + v11);
                v11 = v11 + 16;
            } while (v10 != v11);
        }
    }
    this->f0xb8_32 = a3;
    this->f0xbc_32 = a4;
    this->f0xc0_32 = v2;
    this->f0xc4_8 = v1;
    this->f0x10_32 = 295;
    return this;
}
