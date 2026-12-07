#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3e0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

struct class_146369b70 *class_146369b70::ctor_2(struct s_140001440_32 *a2, struct s_1411e4d50_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint128_t xmm0;
    uint128_t xmm3;
    uint32_t v1, v2, v3;
    uint8_t v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    ((struct class_146369ab0 *)((struct class_146369ab0 *)this))->ctor(a2);
    this->vt = ((struct class_146369b70_vtbl *)((void *)&g_146369b70));
    *(uint128_u *)(((char *)((void *)this)) + 44) = v_eq32x4(xmm0, xmm0);
    this->f0x48_32 = a4;
    this->f0x4c_32 = v1;
    this->f0x50_32 = v2;
    this->f0x54_32 = v3;
    sub_1406298e0(((struct s_1406298e0_0 *)(((char *)((void *)this)) + 88)));
    sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)this)) + 160)), a3);
    this->f0x110_64 = 0;
    this->f0x140_32 = 0;
    this->f0x144_8 = 0;
    sub_140629910(this, a2);
    sub_140c982f0(this, a4, __noarg, xmm3);
    this->f0x144_8 = v4;
    return this;
}
