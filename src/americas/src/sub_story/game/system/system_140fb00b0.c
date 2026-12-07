#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fb00b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457272b0.h"

void sub_140fb00b0(struct s_140fb00b0_0 *a1, struct s_140fb00b0_1 *a2)
{
    float v1, v2;
    uint8_t v3;
    bool v4;

    v1 = a1->f0x284_f32;
    v2 = a2->f0xc_f32;
    v3 = a1->f0x298_8;
    v4 = f32_unordered(v1, v2);
    if (f32_lessgreater(v1, v2) || v4) {
        sub_1457272b0(a1, v2);
    }
    a1->f0x298_32 = a2->f0x20_32;
    *(v256_u *)((void *)a1 + 632) = *(v256_u *)a2;
    a1->f0x298_8 = v3;
    return;
}
