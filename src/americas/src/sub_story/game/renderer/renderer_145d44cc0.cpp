#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4790.h"
#include "americas/src/sub_story/game/renderer/renderer_141d87ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02f40.h"

struct class_1463de710 *class_1463de710::ctor()
{
    void *v1;

    ((struct class_1463dd760 *)((struct class_1463dd760 *)this))->ctor(0, 6, 0);
    this->vt = (void *)&g_1463de710;
    sub_1451d17a0((void *)this + 1920);
    v1 = (void *)this + 32;
    sub_145b02f40(v1, 0.0, 0.0, 1.0f, 0x3f800000);
    sub_145432060(v1, 0.0, 1.0f, 1.0f, 0, 0, 0x3f800000);
    return this;
}
