#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fd4580.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"

void class_146353400::sub_141fd4580(uint32_t a2)
{
    struct s_141fd4580_32 *v1;
    void *v2, *v4;
    uint32_t v3, v6;
    uint64_t v5;

    this->f0x168_32 = a2;
    v1 = (struct s_141fd4580_32 *)sub_1404714f0((uint16_t)a2);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)this)) + 144;
    this->f0x84_32 = 0;
    this->f0x94_32 = 0;
    if ((uint64_t)v1 + 48 != (uint64_t)v2) {
        v3 = v1->f0x34_32;
        if (v3 != 0) {
            v4 = (void *)v1->f0x38_64;
            v5 = (uint64_t)v3 << 2;
            sub_1418d8b20(((struct s_1409cd730_32 *)(v2)), v3);
            memcpy(((void *)(this->f0x98_64)), v4, v5);
            this->f0x94_32 = v3;
        }
    }
    v6 = v1->f0xbc_32;
    this->f0x77_8 = (uint8_t)(v6 >> 10) & 1;
    this->f0x19d_8 = (uint8_t)(v6 >> 8) & 1;
    this->f0x19e_8 = (uint8_t)(v6 >> 9) & 1;
    return;
}
