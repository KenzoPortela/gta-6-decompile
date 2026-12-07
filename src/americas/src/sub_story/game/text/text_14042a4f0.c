#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14042a4f0.h"

float sub_14042a4f0(struct s_14042a4f0_0 *a1)
{
    float v1;
    uint32_t v2;

    v1 = a1->f0x44_f32;
    if (v1 >= 0.0f) {
        v2 = as_u32(v1);
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 24) + 36);
    }
    return as_f32(v2);
}
