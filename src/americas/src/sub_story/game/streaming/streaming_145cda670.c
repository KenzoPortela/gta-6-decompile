#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda670.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f780.h"

void *sub_145cda670(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 5)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146dd58c0) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146dd58c0)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146dd58c0 ? a1 : NULL;
    }
    return v1;
}
