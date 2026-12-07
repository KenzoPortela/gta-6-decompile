#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145cb7450.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"

struct class_146203ac0 *class_146203ac0::ctor(void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (void *)a8;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_146203ac0_vtbl *)((void *)&g_146203ac0));
    *(uint128_u *)(((char *)((void *)this)) + 64) = *(uint128_u *)a2;
    this->f0x50_32 = 0;
    this->f0x54_32 = a3;
    this->f0x58_32 = a4;
    this->f0x60_64 = v1;
    this->f0x68_32 = v2;
    this->f0x6c_32 = 0;
    this->f0xa8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xac_32 = v3;
    *(uint128_u *)(((char *)((void *)this)) + 176) = *(uint128_u *)v4;
    return this;
}
