#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95860.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/control/control_140755130.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60e0.h"

void sub_140a95860(struct s_140a95890_0 *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(*(uint64_u *)&g_147b9a790 + 144);
    sub_140a95890(a1, &local_18);
    return;
}

void sub_140a95890(struct s_140a95890_0 *a1, struct s_140a95890_1 *a2)
{
    uint128_t v1;

    v1 = sub_1453b60e0(insert128(0xc1700000, as_u32(-15.0f + a2->f0x4_f32), 0, 32), 0.1171875f);
    a1->f0x0_32 = (uint32_t)sub_1453b60e0(insert128(0xc1700000, as_u32(-15.0f + a2->f0x0_f32), 0, 32), 0.1171875f);
    a1->f0x4_32 = v1;
    a1->f0x8_64 = 0x33d088889;
    return;
}
