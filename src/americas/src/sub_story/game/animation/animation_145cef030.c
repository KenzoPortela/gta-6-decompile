#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145cef030.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

float sub_145cef030(uint32_t a1)
{
    struct s_145cef030_32 *v1;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_145cef030_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        local_14 = 0;
        local_18 = 0;
        sub_140388940(v1->f0x20_64, &local_18, &local_14, 6);
        v2 = as_u32(as_f32(local_14) - as_f32(local_18));
    }
    return as_f32(v2);
}
