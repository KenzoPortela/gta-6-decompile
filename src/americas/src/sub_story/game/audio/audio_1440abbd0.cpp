#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440abbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825f00.h"
#include "americas/src/sub_story/game/physics/physics_14409bfd0.h"

int8_t class_1465a2830::vf1(struct s_14409c0c0_0 *a2)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4, v6;
    void *v5, *v7;

    v1 = this->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 != v2) {
        return v1 == v2;
    }
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    if ((void *)a2 == this) {
        return v1 == v2;
    }
    this->f0x1c_32 = 0;
    v3 = a2->f0x1c_32;
    if (v3 == 0) {
        return v1 == v2;
    }
    v4 = a2->f0x20_64;
    v5 = (void *)(v4 == 1 ? 0 : v4 + (uint64_t)a2 + 32);
    sub_140825f00(((struct s_140194bd0_0 *)(((char *)((void *)this)) + 24)), v3);
    v6 = this->f0x20_64;
    v7 = (void *)(v6 == 1 ? 0 : v6 + (uint64_t)this + 32);
    if (v3 != 16) {
        memcpy(v7, v5, v3);
    } else {
        *(uint128_u *)v7 = *(uint128_u *)v5;
    }
    this->f0x1c_32 = v3;
    return v1 == v2;
}
