#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d436c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4740.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

struct class_1463dd8d0 *class_1463dd8d0::ctor(uint64_t a2)
{
    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->ctor(a2, 42);
    this->vt = ((struct class_1463dd8d0_vtbl *)((void *)&g_1463dd8d0));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 1968)));
    this->f0x7a4_32 = 72;
    this->f0x10_32 = 0x60040;
    this->f0xc_32 = (uint32_t)sub_141aa4870(6, ((struct class_1463dd810 *)(this)));
    return this;
}
