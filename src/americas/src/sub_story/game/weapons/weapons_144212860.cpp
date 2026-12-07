#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144212860.h"
#include "americas/src/sub_story/game/peds/peds_140a050a0.h"

void class_1465c0c80::sub_144212860(float a2)
{
    uint32_t v1, v2;
    uint128_t v3;
    uint32_t local_80;
    uint32_t local_7c;

    local_7c = this->f0x84_32;
    local_80 = this->f0x88_32;
    v1 = *(uint32_u *)this->f0x70_64;
    v2 = *(uint32_u *)this->f0x68_64;
    v3 = *(uint32_u *)this->f0x78_64;
    sub_140a054b0(v3, v2, v1, 1.0f, ((uint64_t)(&local_7c)), a2, 0);
    sub_140a054b0(v3, v2, v1, 1.0f, ((uint64_t)(&local_80)), a2, 0);
    this->sub_140a05310(local_7c, local_80); return;
}
