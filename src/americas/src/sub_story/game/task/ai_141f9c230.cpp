#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f9c230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

uint128_t class_14628a4a0::vf120(struct s_140001440_32 *a2)
{
    struct s_144fb8950_0 *v1;
    uint128_t v2;

    if (a2 != NULL) {
        v1 = (struct s_144fb8950_0 *)sub_144fab120(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_144fb8930(v1) != 0) {
                ((struct s_14060d320_16 * (*)(FD_ANYARGS))sub_14060d320)(this,   &v2);
                return insert128(v2, as_u32(as_f32((uint32_t)v2) + as_f32((uint32_t)v2)), 0, 32);
            }
        }
    }
    return ((uint128_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
}
