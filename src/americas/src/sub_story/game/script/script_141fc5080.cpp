#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fc5080.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/script/script_141fc5010.h"

int32_t class_146381260::vf5(struct s_14001a900_38 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_38;

    this->f0x8_64 = (uint64_t)a2;
    v1 = (void *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        VCALL(v1, 4)(v1, &local_38);
        v2 = local_38;
    }
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    this->f0x30_32 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return 0;
}
