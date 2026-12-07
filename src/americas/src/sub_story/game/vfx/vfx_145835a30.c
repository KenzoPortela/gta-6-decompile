#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145835a30.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"

int8_t sub_145835a30(void *a1, uint32_t a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)sub_14198efc0(a2);
    VCALL(a1, 138)(a1, &local_38, 0);
    VCALL(v1, 138)(v1, &local_48, 1);
    VCALL(v1, 142)(v1, &local_58, 0);
    v2 = v_fmul32x4(v_fsub32x4(local_38, local_48), local_58);
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > 0.0f;
}
