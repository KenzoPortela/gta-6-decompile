#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b91aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b940.h"
#include "americas/src/sub_story/game/frontend/frontend_143b90d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_14652eac0 *class_14652f220__vf1(uint64_t a1, uint32_t a2, uint64_t a3, struct s_1450caf90_0 *a4)
{
    struct class_14652eac0 *v1;

    v1 = (struct class_14652eac0 *)sub_144f97130(272);
    if (v1 != NULL) {
        ((struct class_14652e780 *)((struct class_14652e780 *)v1))->ctor(a2, a4);
        v1->vt = ((struct class_14652eac0_vtbl *)((void *)&g_14652eac0));
    }
    return v1;
}
