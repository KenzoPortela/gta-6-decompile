#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d9afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"

void sub_145d9afe0(struct s_145d9afe0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t local_18;

    local_18 = 0;
    sub_140134770(*(uint64_u *)*(uint64_u *)(a1->f0x10_64 + 8), &local_18);
    v1 = (void *)local_18;
    if (v1 != NULL) {
        v2 = popcnt64(*(uint64_u *)v1);
        v3 = a1->f0x284_8 + 1;
        a1->f0x284_8 = v3 < (uint8_t)v2 ? (uint32_t)v3 : v2;
    }
    return;
}
