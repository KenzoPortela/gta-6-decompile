#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141910af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacd20.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"

void *sub_141910af0(struct s_141910af0_0 *a1, uint32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        if (a2 != 0) {
            v1 = (void *)sub_1413d7dc0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 72), a2);
            if (v1 != NULL) {
                return v1;
            }
        }
        v1 = (void *)a1->f0x20_64;
    }
    return v1;
}
