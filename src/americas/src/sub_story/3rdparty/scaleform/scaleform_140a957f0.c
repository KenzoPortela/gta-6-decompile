#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a957f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95830.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"

float sub_140a957f0(void)
{
    float v1;
    uint128_t v2;

    v1 = *(float_u *)(g_148420f50 + (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0);
    ((void (*)(FD_ANYARGS))sub_140a95830)(48,   &v2);
    return as_f32((uint32_t)v2) + v1;
}
