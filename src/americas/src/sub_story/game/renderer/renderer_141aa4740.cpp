#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4740.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4790.h"

struct class_1463dd810 *class_1463dd810::ctor(uint64_t a2, uint32_t a3)
{
    ((struct class_1463dd760 *)((struct class_1463dd760 *)this))->ctor(a2, a3, 1);
    this->vt = ((struct class_1463dd810_vtbl *)((void *)&g_1463dd810));
    sub_141aa4770(((struct s_140072420_33 *)(((char *)((void *)this)) + 1920)));
    return this;
}

struct s_141aa4770_0 *sub_141aa4770(struct s_141aa4770_0 *a1)
{
    a1->f0x24_32 = 0;
    a1->f0x28_64 = 0;
    return a1;
}
