#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1c230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143f1c230(void)
{
    uint64_t v1, v2, v3;

    *(ptr_u *)&g_149945638 = (void *)&g_146562b60;
    *(uint32_u *)&g_149945764 = 0;
    v1 = *(uint64_u *)&g_149945768;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149945770)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149945760 = 32;
    *(uint64_u *)&g_149945768 = 0;
    *(uint32_u *)&g_1499456d4 = 0;
    v2 = *(uint64_u *)&g_1499456d8;
    if (((v2 == 0) | (v2 == (uint64_t)&g_1499456e0)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1499456d0 = 8;
    *(uint64_u *)&g_1499456d8 = 0;
    *(uint32_u *)&g_149945644 = 0;
    v3 = *(uint64_u *)&g_149945648;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149945650)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149945640 = 8;
    *(uint64_u *)&g_149945648 = 0;
    return;
}

struct class_146562b60 *class_146562b60::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_146562b60_vtbl *)((void *)&g_146562b60));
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
