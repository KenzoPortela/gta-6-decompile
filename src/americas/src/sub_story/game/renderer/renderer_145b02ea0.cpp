#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401cd9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4790.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02f40.h"

struct class_1463de7c0 *class_1463de7c0::ctor()
{
    void *v1;

    ((struct class_1463dd760 *)((struct class_1463dd760 *)this))->ctor(0, 7, 1);
    this->vt = ((struct class_1463de7c0_vtbl *)((void *)&g_1463de7c0));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 1920)));
    v1 = ((char *)((void *)this)) + 32;
    sub_145b02f40(((struct s_140031a00_35 *)(v1)), 0.0, 0.0, 1.0f, 0x3f800000);
    sub_145432060(((struct s_140031a00_35 *)(v1)), 0.0, 1.0f, 1.0f, 0, 0, 0x3f800000);
    this->f0x751_8 = 1;
    return this;
}
