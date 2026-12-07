#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144948530.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_144948410.h"

void class_1466a21b0::vf2(void *a2)
{
    float v1;
    uint128_t v2, v5;
    void *v3, *v4;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a2;
    sub_1415d0f00(&local_38, &local_48);
    v1 = this->f0x38_f32;
    v2 = local_38;
    if (v1 >= 0.0f) {
        v3 = (void *)this->f0x30_64;
        if (v3 != NULL) {
            v1 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, &local_48));
        }
        v4 = ((char *)((void *)this)) + 16;
        v5 = *(uint128_t *)v4;
        *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), v5), v5);
    } else {
        *(uint128_t *)(((char *)((void *)this)) + 16) = v2;
    }
    *(uint128_t *)(((char *)((void *)this)) + 32) = v2;
    this->f0x38_32 = 0;
    return;
}
