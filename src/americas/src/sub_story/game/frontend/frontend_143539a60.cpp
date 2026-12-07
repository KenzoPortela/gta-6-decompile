#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143539a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14060ac10.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_14641c130 *class_14641c130::ctor(struct s_1400016d0_33 *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a7;
    this->f0x8_32 = 2;
    this->vt = ((struct class_14641c130_vtbl *)((void *)&g_14641cad0));
    this->f0x18_64 = (uint64_t)a2;
    if (a2 != NULL) {
        this->f0x10_16 = (uint16_t)sub_1450caf90(a2, ((char *)((void *)this)) + 24);
    }
    this->f0x20_16 = 257;
    this->vt = ((struct class_14641c130_vtbl *)((void *)&g_14641c130));
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)v2;
    this->f0x50_32 = as_u32(a3);
    this->f0x54_32 = as_u32(a4);
    this->f0x58_8 = v3;
    return this;
}
