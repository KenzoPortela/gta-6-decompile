#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143f02530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143f02530(void)
{
    uint64_t v1, v2, v3;

    *(ptr_u *)&g_14996d2c8 = (void *)&g_1465665e0;
    *(uint32_u *)&g_14996d3f4 = 0;
    v1 = *(uint64_u *)&g_14996d3f8;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14996d400)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14996d3f0 = 32;
    *(uint64_u *)&g_14996d3f8 = 0;
    *(uint32_u *)&g_14996d364 = 0;
    v2 = *(uint64_u *)&g_14996d368;
    if (((v2 == 0) | (v2 == (uint64_t)&g_14996d370)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14996d360 = 8;
    *(uint64_u *)&g_14996d368 = 0;
    *(uint32_u *)&g_14996d2d4 = 0;
    v3 = *(uint64_u *)&g_14996d2d8;
    if (((v3 == 0) | (v3 == (uint64_t)&g_14996d2e0)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14996d2d0 = 8;
    *(uint64_u *)&g_14996d2d8 = 0;
    return;
}

struct class_1465665e0 *class_1465665e0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1465665e0_vtbl *)((void *)&g_1465665e0));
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
