#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140071dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4d10.h"

void sub_140071dc0(struct s_140071dc0_0 *a1)
{
    void *v1;
    int32_t v2;
    uint128_t v3;
    float v4;

    v1 = (void *)a1->f0x0_64;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1, a1);
    a1->f0x8_32 = v2;
    v3 = sub_144ed4ef0();
    a1->f0x10_32 = v3;
    v4 = as_f32((uint32_t)v3) * (float)v2;
    a1->f0x8_32 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v4);
    return;
}
