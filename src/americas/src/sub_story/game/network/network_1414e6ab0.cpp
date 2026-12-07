#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"

struct class_1466dffe0 *class_1466dffe0::ctor(struct s_140003340_34 *a2, uint32_t a3)
{
    v256_t v1;

    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_1466dffe0_vtbl *)((void *)&g_1466dffe0));
    this->f0x30_16 = 256;
    this->f0x38_32 = 0x3f800000;
    this->f0x40_64 = (uint64_t)&g_1466e16e8;
    this->f0x50_32 = a2->f0x10_32;
    sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)this)) + 96)), ((struct s_1411e4d50_1 *)(((char *)((void *)a2)) + 32)));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 164);
    *(v256_u *)(((char *)((void *)this)) + 208) = *(v256_u *)(((char *)((void *)a2)) + 144);
    *(v256_u *)(((char *)((void *)this)) + 228) = v1;
    this->f0x40_64 = (uint64_t)&g_1466e16e8;
    this->f0x110_32 = a3;
    sub_1414e6b50(this);
    return this;
}

void sub_1414e6b50(struct class_1466dffe0 *a1)
{
    a1->f0x30_16 = 256;
    a1->f0x34_64 = 0x3f800000ffffffff;
    a1->f0x3c_32 = 0;
    return;
}
