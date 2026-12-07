#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424da890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"

void sub_1424da890(uint64_t a1, uint32_t a2, void *a3)
{
    struct s_1424da890_32 *v1;
    struct s_1424da890_33 *v2;

    v1 = (struct s_1424da890_32 *)sub_144fdec40(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1424da890_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x898_64 == (uint64_t)a3) {
            sub_1414ab410(v2, 0); return;
        }
    }
    return;
}
