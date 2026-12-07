#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144074410.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"

int32_t class_1465a06b0::vf1(uint32_t a2)
{
    uint32_t v1, v2;

    v1 = this->f0x490_32;
    this->f0x490_32 = v1 + 4;
    *(uint8_t *)(((char *)((void *)this)) + v1 + 144) = (uint8_t)(a2 >> 24);
    *(uint8_t *)(((char *)((void *)this)) + (v1 + 1) + 144) = (uint8_t)(a2 >> 16);
    *(uint8_t *)(((char *)((void *)this)) + (v1 + 2) + 144) = (uint8_t)(a2 >> 8);
    v2 = v1 + 3;
    *(uint8_t *)(((char *)((void *)this)) + v2 + 144) = a2;
    return v2;
}
