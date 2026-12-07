#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"

void sub_14588cc30(struct s_14588cc30_0 *a1, uint64_t a2)
{
    float v1;
    uint8_t v2;

    v1 = a1->f0x4c_f32;
    v2 = !f32_lessgreater(v1, -1.0f) & !f32_unordered(v1, -1.0f);
    a1->f0x53_8 = v2;
    VCALL(a1, 22)(a1, v2); return;
}
