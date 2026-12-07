#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1fd10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143f1fd10(void)
{
    uint64_t v1, v2, v3;

    *(ptr_u *)&g_149940ac0 = (void *)&g_1465623c0;
    *(uint32_u *)&g_149940bec = 0;
    v1 = *(uint64_u *)&g_149940bf0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149940bf8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149940be8 = 32;
    *(uint64_u *)&g_149940bf0 = 0;
    *(uint32_u *)&g_149940b5c = 0;
    v2 = *(uint64_u *)&g_149940b60;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149940b68)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149940b58 = 8;
    *(uint64_u *)&g_149940b60 = 0;
    *(uint32_u *)&g_149940acc = 0;
    v3 = *(uint64_u *)&g_149940ad0;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149940ad8)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149940ac8 = 8;
    *(uint64_u *)&g_149940ad0 = 0;
    return;
}

struct class_1465623c0 *class_1465623c0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1465623c0_vtbl *)((void *)&g_1465623c0));
    this->f0x12c_32 = 0;
    v1 = (void *)this->f0x130_64;
    if (((v1 == NULL) | ((uint64_t)this + 312 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x128_32 = 32;
    this->f0x130_64 = 0;
    this->f0x9c_32 = 0;
    v2 = (void *)this->f0xa0_64;
    if (((v2 == NULL) | ((uint64_t)this + 168 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x98_32 = 8;
    this->f0xa0_64 = 0;
    this->f0xc_32 = 0;
    v3 = (void *)this->f0x10_64;
    if (((v3 == NULL) | ((uint64_t)this + 24 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x8_32 = 8;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
