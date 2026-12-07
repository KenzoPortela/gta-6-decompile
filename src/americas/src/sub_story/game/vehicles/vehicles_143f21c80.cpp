#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f21c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401629f0.h"
#include "americas/src/sub_story/game/physics/physics_14032fb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143f21c80(void)
{
    uint64_t v1, v2, v3;

    *(ptr_u *)&g_14993d640 = (void *)&g_146561ec0;
    *(uint32_u *)&g_14993d76c = 0;
    v1 = *(uint64_u *)&g_14993d770;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14993d778)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14993d768 = 32;
    *(uint64_u *)&g_14993d770 = 0;
    *(uint32_u *)&g_14993d6dc = 0;
    v2 = *(uint64_u *)&g_14993d6e0;
    if (((v2 == 0) | (v2 == (uint64_t)&g_14993d6e8)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14993d6d8 = 8;
    *(uint64_u *)&g_14993d6e0 = 0;
    *(uint32_u *)&g_14993d64c = 0;
    v3 = *(uint64_u *)&g_14993d650;
    if (((v3 == 0) | (v3 == (uint64_t)&g_14993d658)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14993d648 = 8;
    *(uint64_u *)&g_14993d650 = 0;
    return;
}

struct class_146561ec0 *class_146561ec0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_146561ec0_vtbl *)((void *)&g_146561ec0));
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
