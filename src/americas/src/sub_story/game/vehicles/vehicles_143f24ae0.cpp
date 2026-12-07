#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f24ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143f24ae0(void)
{
    uint64_t v1, v2, v3;

    *(ptr_u *)&g_14993a1c0 = (void *)&g_1465618d0;
    *(uint32_u *)&g_14993a2ec = 0;
    v1 = *(uint64_u *)&g_14993a2f0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14993a2f8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14993a2e8 = 32;
    *(uint64_u *)&g_14993a2f0 = 0;
    *(uint32_u *)&g_14993a25c = 0;
    v2 = *(uint64_u *)&g_14993a260;
    if (((v2 == 0) | (v2 == (uint64_t)&g_14993a268)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14993a258 = 8;
    *(uint64_u *)&g_14993a260 = 0;
    *(uint32_u *)&g_14993a1cc = 0;
    v3 = *(uint64_u *)&g_14993a1d0;
    if (((v3 == 0) | (v3 == (uint64_t)&g_14993a1d8)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14993a1c8 = 8;
    *(uint64_u *)&g_14993a1d0 = 0;
    return;
}

struct class_1465618d0 *class_1465618d0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1465618d0_vtbl *)((void *)&g_1465618d0));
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
