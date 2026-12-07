#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e04d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/physics/physics_14060ac10.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_14641c040 *class_14641c040::ctor(struct s_1400016d0_33 *a2, float a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (void *)a5;
    v2 = a7;
    v3 = a6;
    this->f0x8_32 = 1;
    this->vt = ((struct class_14641c040_vtbl *)((void *)&g_14641cad0));
    this->f0x18_64 = (uint64_t)a2;
    if (a2 != NULL) {
        this->f0x10_16 = (uint16_t)sub_1450caf90(a2, ((char *)((void *)this)) + 24);
    }
    this->f0x20_16 = 257;
    this->vt = ((struct class_14641c040_vtbl *)((void *)&g_14641c040));
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)v1;
    this->f0x50_32 = as_u32(a3);
    this->f0x58_64 = (uint64_t)a2;
    this->f0x60_32 = v3;
    this->f0x64_8 = v2;
    return this;
}
