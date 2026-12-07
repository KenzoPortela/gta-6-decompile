#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144365120.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"

void sub_144365120(struct s_144365120_0 *a1, float a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint32_t local_14;

    v1 = a5;
    local_14 = as_u32(a2);
    sub_140005d30(a3, a4, v1, 0xc68a48f6, 0x8b3f8df5, &local_14);
    a1->f0x320_f32 = f32_min_x86(f32_max_x86(as_f32(local_14), 0.0f), 1.0f);
    return;
}
