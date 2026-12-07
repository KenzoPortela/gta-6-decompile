#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559700 *class_146559700::vf3()
{
    struct class_146559700 *v1;

    v1 = (struct class_146559700 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559700_vtbl *)((void *)&g_146559700));
        v1->f0x8_64 = this->f0x8_64;
        v1->f0x10_32 = this->f0x10_32;
    }
    return v1;
}
