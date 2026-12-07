#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145466450.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/camera/camera_1453fea70.h"

uint64_t class_1461f5e00::vf1()
{
    void *v1;
    uint64_t v2, v3, v4;

    sub_144e71130(this->f0x28_32);
    this->f0x2e_16 = 0;
    this->f0x30_32 = 0;
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)this->f0x2c_16 << 6);
        if (this->f0x2c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = this->f0x10_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < this->f0x2c_16);
        }
    }
    this->f0x80_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return sub_1453feba0(this);
}
