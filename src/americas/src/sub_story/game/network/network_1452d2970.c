#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"

uint64_t sub_1452d2970(struct s_144db8640_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4)
{
    uint128_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(a1, a2, a4,   &v1);
    return sub_1452d29a0(v1, a3);
}

uint64_t sub_1452d29a0(uint128_t a1, uint128_t a2)
{
    uint64_t rax;
    uint64_t v1;

    if (!(as_f32((uint32_t)a2) >= 0.0f) || !(as_f32((uint32_t)a1) >= as_f32((uint32_t)a2))) {
        v1 = (uint32_t)(v_fcmp_olt32x4(a2, 0) & v_fcmp_ole32x4(a1, a2));
    } else {
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
