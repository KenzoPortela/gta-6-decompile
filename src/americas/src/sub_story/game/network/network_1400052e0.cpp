#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400052e0.h"
#include "americas/src/sub_story/game/scene/scene_1400052b0.h"
#include "americas/src/sub_story/game/scene/scene_1431358b0.h"

uint64_t class_1463cda90::vf7()
{
    uint64_t rax;
    uint8_t v1, v8;
    uint64_t v2, v3, v4, v7;
    void *v5, *v6;

    v1 = this->f0x10_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((v1 & 2) == 0), 0)) {
        return this->sub_1431358b0();
    }
    if (this->f0x2c_32 != 0) {
        v3 = 0;
        do {
            v4 = v3 << 3;
            v5 = *(ptr_u *)(this->f0x30_64 + v4);
            VCALL(v5, 14)(v5, this->f0x18_64);
            v6 = *(ptr_u *)(this->f0x30_64 + v4);
            VCALL(v6, 0)(v6, 0);
            *(uint64_u *)(this->f0x30_64 + v4) = 0;
            v3 = v3 + 1;
            v7 = this->f0x2c_32;
        } while (v3 < v7);
        v2 = (v7 & 0xffffffffffffff00) | this->f0x10_8;
    }
    v8 = (uint8_t)v2 & 0xfd;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x10_8 = v8;
    return (v2 & 0xffffffffffffff00) | v8;
}
