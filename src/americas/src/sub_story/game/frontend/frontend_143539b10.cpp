#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143539b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14060ac10.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_14641c220 *class_14641c220::ctor(struct s_1400016d0_33 *a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    this->f0x8_32 = 3;
    this->vt = ((struct class_14641c220_vtbl *)((void *)&g_14641cad0));
    this->f0x18_64 = (uint64_t)a2;
    if (a2 != NULL) {
        this->f0x10_16 = (uint16_t)sub_1450caf90(a2, ((char *)((void *)this)) + 24);
    }
    this->f0x20_16 = 257;
    this->vt = ((struct class_14641c220_vtbl *)((void *)&g_14641c220));
    this->f0x28_64 = (uint64_t)a2;
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)a4;
    this->f0x50_8 = v1;
    this->f0x51_8 = v2;
    this->f0x52_8 = v3;
    return this;
}
