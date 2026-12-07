#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145418c80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_145091bf0.h"

void *sub_145418c80(struct s_145418c80_0 *a1, int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        a1 = (struct s_145418c80_0 *)sub_145091bf0(a1, (uint32_t)a2);
        if (a1 == NULL || a1->f0x80_32 != a3) {
            return NULL;
        }
    }
    return (void *)a1->f0x48_64;
}
