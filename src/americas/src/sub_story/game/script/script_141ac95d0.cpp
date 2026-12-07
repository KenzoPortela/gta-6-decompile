#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141ac95d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9560.h"

struct class_146203b30 *class_146203b30::ctor(uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v6;
    uint64_t v5;

    v1 = a9;
    v2 = a10;
    v3 = a5;
    v4 = a6;
    v5 = a7;
    v6 = a8;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_146203b30_vtbl *)((void *)&g_146203b30));
    this->f0x40_32 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 68) = *(uint128_u *)a3;
    this->f0x54_32 = a4;
    this->f0x58_32 = v3;
    this->f0x5c_32 = v4;
    this->f0x60_64 = v5;
    this->f0x68_32 = v6;
    this->f0x6c_32 = v1;
    this->f0x70_32 = v2;
    return this;
}
