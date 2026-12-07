#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212ae60.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"

int8_t class_146698980::vf1()
{
    uint8_t v1, v2;

    sub_140864100(((struct class_1462f1ef0 *)(this)), 0xb9b4caa0);
    v1 = this->f0x166_8;
    this->f0x11c_32 = 0;
    v2 = (v1 & 0xc0) | 0x10;
    this->f0xa0_64 = 0x447a0000;
    this->f0x166_8 = v2;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0xc2c80000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0xbf800000;
    this->f0x120_64 = 0;
    this->f0x164_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 204) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 172) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 180) = 0;
    this->f0x168_32 = 0xbf800000;
    this->f0xbc_32 = 0;
    return v2;
}
