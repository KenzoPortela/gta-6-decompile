#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140761800.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

int8_t sub_140761800(struct s_140761800_0 *a1, struct s_140761800_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x8_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a2->f0x8_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    return (~(v_fcmp_ole32x4(v_fsub32x4(v3, v1), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v3, v1))) & v_eq32x4(v5, v5)) == 0;
}
