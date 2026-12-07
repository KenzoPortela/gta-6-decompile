#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d6f610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14364f9e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

uint64_t class_14647bf50::vf1(struct s_14004dc20_0 *a2)
{
    struct s_145d6f610_32 *v1;
    uint32_t v2;

    v1 = (struct s_145d6f610_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145d6f610_32 *)sub_144ef6280(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = this->f0x14_32;
        if (this->f0xa0_8 == 0) {
            *(uint32_u *)(((char *)((void *)v1)) + 16) = *(uint32_u *)(((char *)((void *)v1)) + 16) & ~v2;
            *(uint32_u *)(((char *)((void *)v1)) + 20) = *(uint32_u *)(((char *)((void *)v1)) + 20) & ~this->f0x18_32;
            *(uint32_u *)(((char *)((void *)v1)) + 24) = *(uint32_u *)(((char *)((void *)v1)) + 24) & ~this->f0x1c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 28) = *(uint32_u *)(((char *)((void *)v1)) + 28) & ~this->f0x20_32;
            *(uint32_u *)(((char *)((void *)v1)) + 32) = *(uint32_u *)(((char *)((void *)v1)) + 32) & ~this->f0x24_32;
            *(uint32_u *)(((char *)((void *)v1)) + 36) = *(uint32_u *)(((char *)((void *)v1)) + 36) & ~this->f0x28_32;
            *(uint32_u *)(((char *)((void *)v1)) + 40) = *(uint32_u *)(((char *)((void *)v1)) + 40) & ~this->f0x2c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 44) = *(uint32_u *)(((char *)((void *)v1)) + 44) & ~this->f0x30_32;
            *(uint32_u *)(((char *)((void *)v1)) + 48) = *(uint32_u *)(((char *)((void *)v1)) + 48) & ~this->f0x34_32;
            *(uint32_u *)(((char *)((void *)v1)) + 52) = *(uint32_u *)(((char *)((void *)v1)) + 52) & ~this->f0x38_32;
            *(uint32_u *)(((char *)((void *)v1)) + 56) = *(uint32_u *)(((char *)((void *)v1)) + 56) & ~this->f0x3c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 60) = *(uint32_u *)(((char *)((void *)v1)) + 60) & ~this->f0x40_32;
            *(uint32_u *)(((char *)((void *)v1)) + 64) = *(uint32_u *)(((char *)((void *)v1)) + 64) & ~this->f0x44_32;
            *(uint32_u *)(((char *)((void *)v1)) + 68) = *(uint32_u *)(((char *)((void *)v1)) + 68) & ~this->f0x48_32;
            *(uint32_u *)(((char *)((void *)v1)) + 72) = *(uint32_u *)(((char *)((void *)v1)) + 72) & ~this->f0x4c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 76) = *(uint32_u *)(((char *)((void *)v1)) + 76) & ~this->f0x50_32;
            *(uint32_u *)(((char *)((void *)v1)) + 80) = *(uint32_u *)(((char *)((void *)v1)) + 80) & ~this->f0x54_32;
            *(uint32_u *)(((char *)((void *)v1)) + 84) = *(uint32_u *)(((char *)((void *)v1)) + 84) & ~this->f0x58_32;
            *(uint32_u *)(((char *)((void *)v1)) + 88) = *(uint32_u *)(((char *)((void *)v1)) + 88) & ~this->f0x5c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 92) = *(uint32_u *)(((char *)((void *)v1)) + 92) & ~this->f0x60_32;
            *(uint32_u *)(((char *)((void *)v1)) + 96) = *(uint32_u *)(((char *)((void *)v1)) + 96) & ~this->f0x64_32;
            *(uint32_u *)(((char *)((void *)v1)) + 100) = *(uint32_u *)(((char *)((void *)v1)) + 100) & ~this->f0x68_32;
            *(uint32_u *)(((char *)((void *)v1)) + 104) = *(uint32_u *)(((char *)((void *)v1)) + 104) & ~this->f0x6c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 108) = *(uint32_u *)(((char *)((void *)v1)) + 108) & ~this->f0x70_32;
            *(uint32_u *)(((char *)((void *)v1)) + 112) = *(uint32_u *)(((char *)((void *)v1)) + 112) & ~this->f0x74_32;
            *(uint32_u *)(((char *)((void *)v1)) + 116) = *(uint32_u *)(((char *)((void *)v1)) + 116) & ~this->f0x78_32;
            *(uint32_u *)(((char *)((void *)v1)) + 120) = *(uint32_u *)(((char *)((void *)v1)) + 120) & ~this->f0x7c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 124) = *(uint32_u *)(((char *)((void *)v1)) + 124) & ~this->f0x80_32;
            *(uint32_u *)(((char *)((void *)v1)) + 128) = *(uint32_u *)(((char *)((void *)v1)) + 128) & ~this->f0x84_32;
            *(uint32_u *)(((char *)((void *)v1)) + 132) = *(uint32_u *)(((char *)((void *)v1)) + 132) & ~this->f0x88_32;
            *(uint32_u *)(((char *)((void *)v1)) + 136) = *(uint32_u *)(((char *)((void *)v1)) + 136) & ~this->f0x8c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 140) = *(uint32_u *)(((char *)((void *)v1)) + 140) & ~this->f0x90_32;
            *(uint32_u *)(((char *)((void *)v1)) + 144) = *(uint32_u *)(((char *)((void *)v1)) + 144) & ~this->f0x94_32;
            *(uint32_u *)(((char *)((void *)v1)) + 148) = *(uint32_u *)(((char *)((void *)v1)) + 148) & ~this->f0x98_32;
            *(uint32_u *)(((char *)((void *)v1)) + 152) = *(uint32_u *)(((char *)((void *)v1)) + 152) & ~this->f0x9c_32;
        } else {
            *(uint32_u *)(((char *)((void *)v1)) + 16) = *(uint32_u *)(((char *)((void *)v1)) + 16) | v2;
            *(uint32_u *)(((char *)((void *)v1)) + 20) = *(uint32_u *)(((char *)((void *)v1)) + 20) | this->f0x18_32;
            *(uint32_u *)(((char *)((void *)v1)) + 24) = *(uint32_u *)(((char *)((void *)v1)) + 24) | this->f0x1c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 28) = *(uint32_u *)(((char *)((void *)v1)) + 28) | this->f0x20_32;
            *(uint32_u *)(((char *)((void *)v1)) + 32) = *(uint32_u *)(((char *)((void *)v1)) + 32) | this->f0x24_32;
            *(uint32_u *)(((char *)((void *)v1)) + 36) = *(uint32_u *)(((char *)((void *)v1)) + 36) | this->f0x28_32;
            *(uint32_u *)(((char *)((void *)v1)) + 40) = *(uint32_u *)(((char *)((void *)v1)) + 40) | this->f0x2c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 44) = *(uint32_u *)(((char *)((void *)v1)) + 44) | this->f0x30_32;
            *(uint32_u *)(((char *)((void *)v1)) + 48) = *(uint32_u *)(((char *)((void *)v1)) + 48) | this->f0x34_32;
            *(uint32_u *)(((char *)((void *)v1)) + 52) = *(uint32_u *)(((char *)((void *)v1)) + 52) | this->f0x38_32;
            *(uint32_u *)(((char *)((void *)v1)) + 56) = *(uint32_u *)(((char *)((void *)v1)) + 56) | this->f0x3c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 60) = *(uint32_u *)(((char *)((void *)v1)) + 60) | this->f0x40_32;
            *(uint32_u *)(((char *)((void *)v1)) + 64) = *(uint32_u *)(((char *)((void *)v1)) + 64) | this->f0x44_32;
            *(uint32_u *)(((char *)((void *)v1)) + 68) = *(uint32_u *)(((char *)((void *)v1)) + 68) | this->f0x48_32;
            *(uint32_u *)(((char *)((void *)v1)) + 72) = *(uint32_u *)(((char *)((void *)v1)) + 72) | this->f0x4c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 76) = *(uint32_u *)(((char *)((void *)v1)) + 76) | this->f0x50_32;
            *(uint32_u *)(((char *)((void *)v1)) + 80) = *(uint32_u *)(((char *)((void *)v1)) + 80) | this->f0x54_32;
            *(uint32_u *)(((char *)((void *)v1)) + 84) = *(uint32_u *)(((char *)((void *)v1)) + 84) | this->f0x58_32;
            *(uint32_u *)(((char *)((void *)v1)) + 88) = *(uint32_u *)(((char *)((void *)v1)) + 88) | this->f0x5c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 92) = *(uint32_u *)(((char *)((void *)v1)) + 92) | this->f0x60_32;
            *(uint32_u *)(((char *)((void *)v1)) + 96) = *(uint32_u *)(((char *)((void *)v1)) + 96) | this->f0x64_32;
            *(uint32_u *)(((char *)((void *)v1)) + 100) = *(uint32_u *)(((char *)((void *)v1)) + 100) | this->f0x68_32;
            *(uint32_u *)(((char *)((void *)v1)) + 104) = *(uint32_u *)(((char *)((void *)v1)) + 104) | this->f0x6c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 108) = *(uint32_u *)(((char *)((void *)v1)) + 108) | this->f0x70_32;
            *(uint32_u *)(((char *)((void *)v1)) + 112) = *(uint32_u *)(((char *)((void *)v1)) + 112) | this->f0x74_32;
            *(uint32_u *)(((char *)((void *)v1)) + 116) = *(uint32_u *)(((char *)((void *)v1)) + 116) | this->f0x78_32;
            *(uint32_u *)(((char *)((void *)v1)) + 120) = *(uint32_u *)(((char *)((void *)v1)) + 120) | this->f0x7c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 124) = *(uint32_u *)(((char *)((void *)v1)) + 124) | this->f0x80_32;
            *(uint32_u *)(((char *)((void *)v1)) + 128) = *(uint32_u *)(((char *)((void *)v1)) + 128) | this->f0x84_32;
            *(uint32_u *)(((char *)((void *)v1)) + 132) = *(uint32_u *)(((char *)((void *)v1)) + 132) | this->f0x88_32;
            *(uint32_u *)(((char *)((void *)v1)) + 136) = *(uint32_u *)(((char *)((void *)v1)) + 136) | this->f0x8c_32;
            *(uint32_u *)(((char *)((void *)v1)) + 140) = *(uint32_u *)(((char *)((void *)v1)) + 140) | this->f0x90_32;
            *(uint32_u *)(((char *)((void *)v1)) + 144) = *(uint32_u *)(((char *)((void *)v1)) + 144) | this->f0x94_32;
            *(uint32_u *)(((char *)((void *)v1)) + 148) = *(uint32_u *)(((char *)((void *)v1)) + 148) | this->f0x98_32;
            *(uint32_u *)(((char *)((void *)v1)) + 152) = *(uint32_u *)(((char *)((void *)v1)) + 152) | this->f0x9c_32;
        }
    }
    return (uint64_t)v1;
}
