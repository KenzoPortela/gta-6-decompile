#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145835b60.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1350.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"
#include "americas/src/sub_story/game/task/ai_145835c80.h"
#include "americas/src/sub_story/game/scene/scene_1458e82a0.h"

void sub_145835b60(struct class_1466bde30 *a1)
{
    struct s_145835b60_32 *v1;
    struct s_1452eb880_0 *v2;
    struct s_14553f3e0_0 *v3;
    uint128_t v4;
    uint16_t v5;
    struct s_145835b60_33 *v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_145835b60_32 *)sub_14198efc0(a1->f0x1f0_32);
    v2 = (struct s_1452eb880_0 *)sub_14515d910(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14553f3e0_0 *)sub_1452eb880(v2, 33);
        if (v3 != NULL) {
            sub_14553f3e0(v3, &local_48);
            VCALL(v1, 138)(v1, &local_58, 0);
            VCALL(v1, 142)(v1, &local_68, 0);
            v4 = v_fmul32x4(v_fsub32x4(local_48, local_58), local_68);
            v5 = (((uint32_t)a1->f0x255_8 & 1) << 12) | 0x30;
            v6 = (struct s_145835b60_33 *)sub_14130ca10();
            ((struct class_1466bc780 *)((struct class_1466bc780 *)v6))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), 0.0, v5, 0);
            v6->f0x260_32 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v6)), 0);
        }
    }
    sub_145835c70(*(uint32_u *)(a1->f0x10_64 + 156));
    return;
}

void sub_145835c70(uint32_t a1)
{
    sub_145835c80(a1, 113); return;
}
