#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142705980.h"
#include "americas/src/sub_story/game/network/network_141a97720.h"
#include "americas/src/sub_story/game/camera/camera_1426f89e0.h"

int8_t class_146248880::vf2(struct s_1426f8ce0_0 *a2)
{
    uint32_t v1, v2, v3;

    if (__builtin_expect(!!(a2->f0x10_32 == this->f0x10_32), 0)) {
        v2 = this->f0xc0_32;
        v1 = a2->f0xc0_32;
        if (eq1_256(or256(xor256(*(v256_u *)(((char *)((void *)a2)) + 160), *(v256_u *)(((char *)((void *)this)) + 160)), xor256(zext256_128(insert128(insert128(insert128((uint128_t)(v1 & 0xff), (uint8_t)(v1 >> 8), 8, 8), (uint8_t)(v1 >> 16), 16, 8), (uint8_t)(v1 >> 24), 24, 8)), zext256_128(insert128(insert128(insert128((uint128_t)(v2 & 0xff), (uint8_t)(v2 >> 8), 8, 8), (uint8_t)(v2 >> 16), 16, 8), (uint8_t)(v2 >> 24), 24, 8)))), v256(0, 0, 0, 0)) && this->f0xc8_32 == a2->f0xc8_32) {
            v3 = this->f0xcc_32;
            return v3 == a2->f0xcc_32;
        }
    }
    return 0;
}
