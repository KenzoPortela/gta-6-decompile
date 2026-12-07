#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142509f70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"

void sub_142509f70(uint64_t a1, uint128_t a2)
{
    struct s_142509f70_32 *v1;
    struct s_142509f70_33 *v2;
    uint128_t v3;
    uint32_t v4;

    v1 = (struct s_142509f70_32 *)sub_140682120(a1, 0);
    v2 = (struct s_142509f70_33 *)sub_140682120(a1, 1);
    v3 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v4 = ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.9f), 0, 32) & a2;
    v1->f0x8_32 = v4;
    v2->f0x8_32 = v4;
    return;
}
