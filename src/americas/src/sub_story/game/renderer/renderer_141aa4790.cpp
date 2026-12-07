#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4790.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

struct class_1463dd760 *class_1463dd760::ctor(uint64_t a2, uint32_t a3, uint8_t a4)
{
    void *v1;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_144e3bfa0(((void *)(a2)));
    }
    ((struct class_1461ce2d0 *)((struct class_1461ce2d0 *)this))->ctor(v1, a3);
    this->vt = ((struct class_1463dd760_vtbl *)((void *)&g_1463dd760));
    this->f0x760_8 = a4;
    this->f0x761_8 = 0;
    this->f0x768_64 = a2;
    *(uint128_t *)(((char *)((void *)this)) + 1904) = 0;
    return this;
}

struct class_1461ce2d0 *class_1461ce2d0::ctor(void *a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1461ce2d0_vtbl *)((void *)&g_1461ce2d0));
    this->f0x8_32 = a3;
    this->f0xc_32 = 0xffffffff;
    this->f0x10_16 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(v1)));
    this->f0x750_32 = 0x10000ff;
    if (a2 != NULL) {
        memcpy(v1, a2, 1840);
    }
    this->f0x10_16 = 0xffff;
    return this;
}
