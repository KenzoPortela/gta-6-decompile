#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459296e0.h"
#include "americas/src/sub_story/game/text/text_140dcd300.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"

int16_t sub_1459296e0(struct s_1459296e0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x40_16;
    if (v1 != a1->f0x42_16) {
        v2 = v1;
    } else {
        sub_140dcd300((void *)a1 + 56, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x40_16;
    }
    v3 = (void *)a1->f0x38_64;
    a1->f0x40_16 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v2 << 2)) = a2;
    return v2;
}
