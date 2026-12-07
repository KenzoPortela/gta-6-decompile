#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140dc4af0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f55980.h"
#include "americas/src/sub_story/game/audio/audio_1425a8b10.h"
#include "americas/src/sub_story/game/vfx/vfx_144860cf0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/scene/scene_1454c2770.h"

int8_t sub_140dc4af0(void)
{
    sub_140dc4b00();
    return 1;
}

void sub_140dc4b00(void)
{
    sub_1454c2770();
    sub_140dc4b20(); return;
}

void sub_140dc4b20(void)
{
    uint128_t v1, v2, v3;
    uint8_t local_28[12];

    *(uint32_u *)&g_14aa4bba0 = (uint32_t)sub_140636ba0();
    sub_144860cf0();
    sub_1406b9ef0();
    sub_144e75fe0(local_28);
    ((void (*)(FD_ANYARGS))sub_14506f480)(local_28, 0,   &v1);
    v2 = insert128(v1, as_u32(as_f32((uint32_t)v1) + 273.15f), 0, 32);
    v3 = sub_140f56400(*(uint32_u *)&local_28[8]);
    sub_1425a8b10(v2, insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.3048f), 0, 32)); return;
}
