#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e570.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_14210e570(uint32_t a1)
{
    struct s_14210e570_32 *v1;
    struct s_14210e570_33 *v2;

    v1 = (struct s_14210e570_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14210e570_33 *)v1->f0x7b0_64;
        if (v2 != NULL) {
            sub_141596ae0(v2->f0x4_8, v2->f0xc_32); return;
        }
    }
    return;
}
