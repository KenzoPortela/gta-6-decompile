#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d25e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/system/system_141945be0.h"

void *sub_145d25e60(uint8_t a1, uint32_t a2)
{
    struct s_145d25e60_32 *v1;
    void *v2;

    v1 = (struct s_145d25e60_32 *)sub_141778ed0(a1, a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x2300_64;
    }
    return v2;
}
