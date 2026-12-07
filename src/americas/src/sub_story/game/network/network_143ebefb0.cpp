#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ebefb0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_140cad320.h"
#include "americas/src/sub_story/game/network/NotSignedInUser.h"
#include "americas/src/sub_story/game/network/network_1451c4210.h"
#include "americas/src/sub_story/game/network/network_145347830.h"

uint64_t class_14655d620::vf1(uint64_t a2, uint32_t a3)
{
    struct class_14655d620 *self = this;
    uint64_t v1;
    uint8_t local_78[40];
    uint8_t local_50[40];

    sub_140cad320(((struct s_1408a0000_0 *)(local_50)));
    sub_145347830(((struct s_1408a0000_0 *)(local_78)), ((void *)(a2)), a3);
    v1 = self->f0x298_64;
    sub_143ebde80(((struct s_1408a0000_0 *)(local_50)), 0, self->f0x36c_32, self->f0x2d4_32, ((uint64_t)(((char *)((void *)self)) + 844)), (int8_t)self->f0x2a7_8 < 0 ? (uint64_t)&self->f0x298_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb), ((uint64_t)(local_78)));
    sub_1451c4210(((struct s_1408a0000_0 *)(local_78)));
    sub_1451c4210(((struct s_1408a0000_0 *)(local_50)));
    return a2;
}
