#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd4e30.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

int8_t sub_141fd4e30(uint32_t a1)
{
    struct s_141fd4e30_32 *v1;
    struct s_141fd4e30_33 *v2;
    int32_t v3;
    void *v4;
    uint32_t v5;
    uint64_t v6;
    struct s_141fd4e30_34 *v7;
    struct s_141fd4e30_35 *v8;

    v1 = (struct s_141fd4e30_32 *)sub_144e23bb0(a1);
    if (v1 != NULL && (v1->f0x10_8 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_141fd4e30_33 *)sub_144fbf8e0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1c_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (void *)v2->f0x20_64;
    v5 = *(uint32_u *)&g_14a951a60;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v4 + (v6 << 3));
        if (v7 != NULL) {
            v8 = (struct s_141fd4e30_35 *)v7->f0x10_64;
            if (v8->f0x8_32 == v5) {
                return 1;
            }
        }
        v6 = v6 + 1;
        if ((uint32_t)v3 == v6) {
            return 0;
        }
    }
}
