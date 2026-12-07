#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143e321f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143e321b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559560 *class_146559560::vf3()
{
    struct class_146559560 *v1;

    v1 = (struct class_146559560 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559560_vtbl *)((void *)&g_146559560));
        *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
        v1->f0x28_32 = this->f0x28_32;
    }
    return v1;
}
