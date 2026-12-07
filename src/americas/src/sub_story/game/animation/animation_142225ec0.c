#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142225ec0.h"
#include "americas/src/sub_story/game/audio/audio_141d02380.h"

void *sub_142225ec0(uint32_t a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147127478;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147127470;
    v3 = 0;
    while (*(uint32_u *)(v2 + 36) != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return NULL;
        }
        v2 = v2 + 56;
    }
    *(uint32_u *)a2 = v3;
    return v2;
}
