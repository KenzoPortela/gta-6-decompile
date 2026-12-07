#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442cb5f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1412a9500.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/text/text_1442cb5b0.h"

uint64_t class_1465cd420::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1442cb5f0_32 *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (struct s_1442cb5f0_32 *)sub_1412a9500(a2);
    if (v1 == NULL || v1->f0x34_32 != 3) {
        v2 = 0;
    } else {
        v3 = v1->f0x20_32;
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x10_32, v3) & v_fcmp_ole32x4(v3, (uint128_t)this->f0x14_32));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
