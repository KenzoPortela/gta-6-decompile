#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f256d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143f256d0(void)
{
    uint64_t v1, v2, v3;

    *(ptr_u *)&g_149939158 = (void *)&g_146561740;
    *(uint32_u *)&g_149939284 = 0;
    v1 = *(uint64_u *)&g_149939288;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149939290)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149939280 = 32;
    *(uint64_u *)&g_149939288 = 0;
    *(uint32_u *)&g_1499391f4 = 0;
    v2 = *(uint64_u *)&g_1499391f8;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149939200)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1499391f0 = 8;
    *(uint64_u *)&g_1499391f8 = 0;
    *(uint32_u *)&g_149939164 = 0;
    v3 = *(uint64_u *)&g_149939168;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149939170)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149939160 = 8;
    *(uint64_u *)&g_149939168 = 0;
    return;
}

struct class_146561740 *class_146561740::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_146561740_vtbl *)((void *)&g_146561740));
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
