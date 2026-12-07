#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429663a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179cf50.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

int32_t sub_1429663a0(struct s_1429663a0_0 *a1)
{
    uint32_t v1, v4, v6, v7, v10;
    struct s_1429663a0_32 *v2;
    struct s_1429663a0_34 *v3;
    struct s_1429663a0_35 *v5;
    void *v8;
    struct s_1429663a0_36 *v9;
    struct s_1429663a0_33 *v11;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1429663a0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = (struct s_1429663a0_34 *)sub_144f03110(v1);
        if (v3 == NULL) {
            return 0;
        }
        v4 = v3->f0x50_32;
        if (v4 == 0x1ffff) {
            return 0;
        }
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            return 0;
        }
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            return 0;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = (struct s_1429663a0_36 *)sub_144da6540(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
        if (v9 == NULL) {
            return 0;
        }
        v10 = -(int32_t)(*(float_u *)&g_14a94bb00 != v9->f0xcb4_f32);
    } else {
        v11 = (struct s_1429663a0_33 *)sub_144dd7540(v1);
        if (v11 == NULL || (v11->f0x11_8 & 8) == 0 || v11->f0x8e8_64 == 0) {
            return sub_14179cfa0(v2->f0xcb0_32);
        }
        v10 = -(int32_t)(*(float_u *)&g_14a94bb00 != v2->f0xcb4_f32);
    }
    return v10 & 1;
}
