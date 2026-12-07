#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453cdaa0.h"
#include "americas/src/sub_story/game/audio/audio_1407a5e60.h"

void *sub_1453cdaa0(void *a1)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = VCALL(a1, 1)(a1);
        if (((v1 == (uint64_t)&g_146c57538) | (v1 == 0)) == 0) {
            for (;;) {
                v1 = *(uint64_u *)v1;
                if (((v1 != 0) & (v1 != (uint64_t)&g_146c57538)) == 0) break;
            }
        }
        v2 = v1 == (uint64_t)&g_146c57538 ? a1 : NULL;
    } else {
        v2 = NULL;
    }
    return v2;
}
