#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140863450.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1408632b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427502d0.h"

uint64_t sub_140863450(struct s_140863450_0 *a1, uint64_t a2, struct s_140863450_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14650fe60 *)((struct class_14650fe60 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

uint64_t class_14650fe60::vf1()
{
    return this->sub_1408634b0();
}

uint64_t class_14650fe60::sub_1408634b0()
{
    uint64_t v1, v2;

    v1 = this->f0x8_64;
    this->f0x10_64 = (uint64_t)sub_1427502d0;
    this->f0x18_32 = 0;
    v2 = v1 & 0xfffffffffffffff0;
    this->f0x28_64 = v2;
    this->f0x1c_16 = 4102;
    return v2;
}
