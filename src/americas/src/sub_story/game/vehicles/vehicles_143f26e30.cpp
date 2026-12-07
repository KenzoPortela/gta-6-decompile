#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f26e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143f26e30(void)
{
    uint64_t v1, v2, v3;

    *(ptr_u *)&g_1499369f8 = (void *)&g_146561360;
    *(uint32_u *)&g_149936b24 = 0;
    v1 = *(uint64_u *)&g_149936b28;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149936b30)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149936b20 = 32;
    *(uint64_u *)&g_149936b28 = 0;
    *(uint32_u *)&g_149936a94 = 0;
    v2 = *(uint64_u *)&g_149936a98;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149936aa0)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149936a90 = 8;
    *(uint64_u *)&g_149936a98 = 0;
    *(uint32_u *)&g_149936a04 = 0;
    v3 = *(uint64_u *)&g_149936a08;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149936a10)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149936a00 = 8;
    *(uint64_u *)&g_149936a08 = 0;
    return;
}

struct class_146561360 *class_146561360::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_146561360_vtbl *)((void *)&g_146561360));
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
