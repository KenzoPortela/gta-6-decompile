#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448546c0.h"

int8_t sub_1448546c0(struct s_1448546c0_0 *a1)
{
    float v1, v2;
    uint8_t v3, v4;

    v1 = a1->f0x70_f32;
    v2 = a1->f0x74_f32;
    v3 = f32_lessgreater(v1, v2) | f32_unordered(v1, v2);
    v4 = (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   ^ 1) | v3;
    return v4;
}
