#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5290.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

void *sub_1414a5290(uint64_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1414a5290_32 *v4;

    v1 = *(uint32_u *)&g_1491f943c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1491f9440;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4->f0x8_64 == a1) {
                return (void *)v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return NULL;
}
