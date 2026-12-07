#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e4b120.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4740.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

struct class_1463ddd70 *class_1463ddd70::ctor(uint64_t a2, struct s_140001830_35 *a3)
{
    void *v1;

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->ctor(a2, 41);
    v1 = ((char *)((void *)this)) + 1984;
    this->vt = ((struct class_1463ddd70_vtbl *)((void *)&g_1463ddd70));
    this->f0x7b0_16 = *(uint16_u *)&g_149c3d7e8;
    this->f0x7b2_16 = *(uint16_u *)&g_149c3d7e6;
    this->f0x7b4_8 = *(uint8_t *)&g_149c3d7e4;
    this->f0x7b5_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(v1)));
    *(uint128_u *)(((char *)((void *)this)) + 3888) = *(uint128_u *)a3;
    this->f0xf40_64 = a3->f0x10_64;
    this->f0xf48_32 = 255;
    this->f0xf4c_8 = 0;
    this->f0x7a4_32 = 74;
    sub_140e4b5a0(this, 0, 1);
    this->f0xc_32 = (uint32_t)sub_141aa4870(4, ((struct class_1463dd810 *)(this)));
    sub_141aa4900(((struct class_1463dd810 *)(this)), v1, 0x221a7d1f, 0xa72ef8b);
    *(v256_u *)(((char *)((void *)this)) + 3824) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 3856) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3864) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 3872) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3880) = 0x3f800000;
    this->f0xf4d_8 = 1;
    this->f0xf50_64 = 0;
    return this;
}
