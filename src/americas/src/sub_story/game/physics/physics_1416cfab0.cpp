#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416cfab0.h"
#include "americas/src/sub_story/game/physics/physics_1416cfa40.h"

struct class_14647aa60 *class_14647aa60::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_146172ac0;
    this->f0x8_64 = 0;
    this->vt = ((struct class_14647aa60_vtbl *)((void *)&g_14647aa60));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v1;
    this->f0x50_64 = 0x3fe66666bf800000;
    this->f0x58_32 = 0;
    this->f0x5c_16 = 0;
    this->f0x5e_8 = 1;
    this->f0x5f_32 = 0;
    this->f0x62_32 = 0;
    this->f0x66_8 = 1;
    this->f0x67_64 = 0;
    this->f0x6f_16 = 1;
    this->f0x7b_64 = 0x101010100000000;
    this->f0x74_64 = 0;
    this->f0x83_8 = 1;
    this->f0x84_16 = 0;
    this->f0x86_8 = 0;
    this->f0x88_32 = 0;
    this->f0x8c_8 = 0;
    this->f0x90_32 = 1800;
    this->f0x18_64 = 0xb99b1878dec06dd8;
    return this;
}
