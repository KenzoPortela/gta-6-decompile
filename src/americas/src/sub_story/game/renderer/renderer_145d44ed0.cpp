#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4740.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

struct class_1463dea90 *class_1463dea90::ctor(uint64_t a2)
{
    void *v1;

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->ctor(a2, 44);
    v1 = ((char *)((void *)this)) + 1968;
    this->vt = ((struct class_1463dea90_vtbl *)((void *)&g_1463dea90));
    sub_1451d17a0(((struct s_140031a00_35 *)(v1)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 3808)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 5648)));
    this->f0x7a4_32 = 0;
    this->f0xc_32 = (uint32_t)sub_141aa4870(8, ((struct class_1463dd810 *)(this)));
    sub_141aa4900(((struct class_1463dd810 *)(this)), v1, 0xe2e4a9e2, 0x4c0f9031);
    return this;
}
