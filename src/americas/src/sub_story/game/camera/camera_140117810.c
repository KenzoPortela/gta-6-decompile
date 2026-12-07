#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140117810.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"

int8_t sub_140117810(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_144db5c70_0 *v1;
    uint64_t v2;
    uint32_t v3;

    *(uint32_u *)a3 = 0;
    v1 = *(ptr_u *)(a2 == 0 ? (uint64_t)&g_147593e68 : (uint64_t)&g_147593e60);
    if (v1 != NULL) {
        v2 = sub_144db5c90(v1, a1);
        if ((int32_t)v2 >= 0) {
            v3 = f32_to_i32_trunc(as_f32((uint32_t)sub_144db5c70(v1, (uint32_t)v2)));
            *(uint32_u *)a3 = v3;
            return 1;
        }
    }
    if (a2 == 1) {
        v3 = 2;
        *(uint32_u *)a3 = v3;
        return 1;
    }
    return 0;
}
