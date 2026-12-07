#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204fde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

uint64_t sub_14204fde0(struct s_14204fde0_0 *a1, struct s_14204fde0_1 *a2, uint128_t a3)
{
    float v1;
    bool v2;
    struct s_140967b90_0 *v3;

    v1 = a1->f0x140_f32;
    v2 = f32_unordered(v1, as_f32((uint32_t)a3));
    if (f32_lessgreater(v1, as_f32((uint32_t)a3)) || v2) {
        a1->f0x140_32 = a3;
        sub_1450b6bd0(a1);
    }
    v3 = (struct s_140967b90_0 *)sub_144ec8c40(a2->f0x9c_32);
    if (v3 != NULL) {
        v3 = (struct s_140967b90_0 *)sub_140967b90(v3, a3, 0, 0, 0, 0);
    }
    return (uint64_t)v3;
}
