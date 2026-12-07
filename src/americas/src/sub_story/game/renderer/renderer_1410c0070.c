#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0070.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

void *sub_1410c0070(uint8_t a1, uint32_t a2)
{
    struct s_1410c0070_32 *v1;
    void *v2;

    v1 = (struct s_1410c0070_32 *)sub_141778ed0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x2290_64;
    }
    return v2;
}
