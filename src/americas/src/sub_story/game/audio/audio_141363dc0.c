#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141363dc0.h"
#include "americas/src/sub_story/game/task/ai_1406260f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_141363dc0(uint32_t a1)
{
    struct s_141363dc0_32 *v1;
    struct s_141363dc0_33 *v2;
    uint128_t v3;

    v1 = (struct s_141363dc0_32 *)sub_1450f21c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_141363dc0_33 *)v1->f0x28_64;
        if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v1->f0x8_64, v2) != 0 && v2->f0x156_8 == 1), 0)) {
            ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v2->f0x20_64,   &v3);
            return (uint32_t)(as_f32((uint32_t)v3) != 0.0f);
        }
    }
    return 0;
}
