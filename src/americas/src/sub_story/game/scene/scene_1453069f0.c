#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453069f0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/camera/camera_1405730b0.h"

void sub_1453069f0(struct s_1453069f0_0 *a1, int32_t a2)
{
    uint64_t v1, v5;
    void *v2, *v3;
    float v4, v6;

    v1 = a2;
    v2 = (void *)a1 + v1 * 336;
    if (*(uint8_t *)(v2 + 45) == 1) {
        v3 = v2 + 16;
        VCALL(v3, 9)(v3, a1->f0x8_64 & 0xfffffffffffffff0);
        v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3, 0));
        v5 = (uint64_t)a1 + (v1 << 2) + 4720;
        v6 = *(float_u *)v5;
        if (v4 != v6) {
            sub_1405730b0(a1, (uint32_t)a2);
            *(float_u *)v5 = v4;
        }
    }
    return;
}
