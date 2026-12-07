#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14594d090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603f80.h"
#include "americas/src/sub_story/game/streaming/streaming_14579e430.h"

struct class_146645b58 *class_146645b58::ctor()
{
    this->vt = ((struct class_146645b58_vtbl *)((void *)&g_146645b58));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x40a00000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f8000003f800000;
    this->f0x28_32 = 0x3e4ccccd;
    this->f0x2c_8 = 0;
    this->f0x30_32 = 0;
    this->f0x34_64 = 0x3f800000bf800000;
    this->f0x3c_8 = 1;
    return this;
}
