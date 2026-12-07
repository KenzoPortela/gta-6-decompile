#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8eae0.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/system/system_14193c4b0.h"
#include "americas/src/sub_story/game/camera/camera_141b8ebb0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

int8_t sub_141b8eae0(struct s_141b8eae0_0 *a1, struct s_141b8eae0_1 *a2, uint8_t a3)
{
    struct s_141b8eae0_32 *v1;
    uint8_t v2, v7;
    struct s_141b8ebb0_1 *v3, *v4;
    uint64_t v5, v6;

    v1 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
    v2 = v1->f0x154_8;
    v3 = (struct s_141b8ebb0_1 *)v1->f0x48_64;
    v4 = (v2 & 1) != 0 ? v3 : NULL;
    if (a3 == 0) {
        return 0;
    }
    v5 = a1->f0x8_64;
    if ((uint8_t)sub_141b8ebb0(a1, v3, v2, a2, 0) != 0) {
        if (v4 != NULL && v1->f0x156_8 == 2 && (v1->f0x18_8 & 1) == 0) {
            v6 = sub_1450f21c0(*(uint32_u *)((v5 & 0xfffffffffffffff0) + 156));
            if (v6 != 0) {
                sub_143ca01c0(a1, v6, v4);
            }
        }
        sub_145166ee0(a2->f0x30_64, a2->f0x8_32);
        a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
        a2->f0x38_64 = 0;
        v7 = 1;
    } else {
        v7 = 0;
    }
    return v7;
}
