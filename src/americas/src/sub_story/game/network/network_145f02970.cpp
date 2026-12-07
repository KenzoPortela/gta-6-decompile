#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f02970.h"
#include "americas/src/sub_story/game/physics/physics_14010e5f0.h"

int32_t class_1465a04e0::vf1(uint32_t a2)
{
    int32_t v1;
    void *v2;

    v1 = this->f0x490_32;
    this->f0x490_32 = v1 + 4;
    v2 = ((char *)((void *)this)) + v1;
    *(uint8_t *)(((char *)(v2)) + 144) = (uint8_t)(a2 >> 24);
    *(uint8_t *)(((char *)(v2)) + 145) = (uint8_t)(a2 >> 16);
    *(uint8_t *)(((char *)(v2)) + 146) = (uint8_t)(a2 >> 8);
    *(uint8_t *)(((char *)(v2)) + 147) = a2;
    return a2 >> 16;
}
