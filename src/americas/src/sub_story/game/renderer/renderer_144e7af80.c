#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7af80.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7aff0.h"

float sub_144e7af80(uint32_t a1)
{
    struct s_144e7af80_32 *v1;
    uint32_t v2;

    v1 = (struct s_144e7af80_32 *)sub_144e7a630(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = as_u32((float)(int32_t)(uint32_t)(uint8_t)sub_144e7aff0(3, v1->f0x8_64) * 0.01f);
    }
    return as_f32(v2);
}
