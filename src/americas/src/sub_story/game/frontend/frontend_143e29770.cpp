#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29770.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559840 *class_146559840::vf3()
{
    struct class_146559840 *v1;

    v1 = (struct class_146559840 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146559840;
        *(uint128_u *)((void *)v1 + 8) = *(uint128_u *)((void *)this + 8);
        v1->f0x18_32 = this->f0x18_32;
    }
    return v1;
}
