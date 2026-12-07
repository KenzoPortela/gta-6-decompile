#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f3a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/audio/audio_1420b5230.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"

uint64_t sub_1427f3a80(void *a1, void *a2)
{
    struct s_144f1d350_0 *v1;
    void *v2;
    uint128_t v3;
    uint64_t v4;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    sub_144ec8b40();
    v1 = (struct s_144f1d350_0 *)sub_14073b020(sub_1407a8a80());
    local_38 = *(uint128_t *)a1;
    sub_1420b5230(v1, &local_38, a2, a2 + 4);
    sub_144ec8b40();
    v2 = (void *)sub_140cab810();
    local_3c = 0;
    local_40 = 0;
    v3 = *(uint64_u *)a2;
    v4 = VCALL(v2, 6)(v2, &local_3c, &local_40);
    *(uint64_u *)a2 = v_fdiv32x4(v3, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)local_3c, local_40, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    return v4;
}
