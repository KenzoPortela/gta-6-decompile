#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144948230.h"
#include "americas/src/sub_story/game/renderer/renderer_144948170.h"

void *class_1466a21f0::vf1(void *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        v2 = this->f0x38_32;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1);
    }
    v3 = *(uint128_t *)(((char *)((void *)this)) + 16);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), v3), v3);
    return a2;
}
