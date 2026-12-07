#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1417bc430.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"

int8_t class_14668a620::vf17(uint8_t a2, float a3)
{
    uint8_t v1;

    v1 = (this->f0x54_8 & 0xfe) | a2;
    this->f0x54_8 = v1;
    this->f0x2c_32 = as_u32(a3);
    return v1;
}

int8_t class_14668ae50::vf17(uint64_t a2, uint128_t a3)
{
    struct class_14668a620 *v1;

    v1 = (struct class_14668a620 *)this->f0x178_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14668a620 *)(v1))->vf17((uint8_t)a2, a3);
        a2 = (uint32_t)a2;
    }
    return ((struct class_14668a620 *)((struct class_14668a620 *)this))->vf17(a2, a3);
}
