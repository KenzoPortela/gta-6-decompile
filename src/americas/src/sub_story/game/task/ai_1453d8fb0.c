#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"

void *sub_1453d8fb0(struct s_1453d8fb0_0 *a1, uint16_t a2)
{
    if (a1 == NULL) {
        return NULL;
    }
    return *(ptr_u *)(a1->f0x8_64 + ((uint64_t)a2 << 3));
}
