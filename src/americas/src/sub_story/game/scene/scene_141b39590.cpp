#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b39590.h"

struct class_1465c4a70 *class_1465c4a70::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617b820;
    this->vt = ((struct class_1465c4a70_vtbl *)((void *)&g_1465c4a70));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x25_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 12) = v1;
    return this;
}
