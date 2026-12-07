#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4760.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed7de0.h"

void *sub_1435c4760(uint32_t a1)
{
    uint32_t v1;
    struct s_1435c4760_32 *v2;

    v1 = *(uint32_u *)&g_14ab3cd38;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd30 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_1435c4760_32 *)v2->f0x38_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 4;
}
