#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431419c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"

void sub_1431419c0(void *a1, uint8_t a2)
{
    uint8_t v1;

    *(uint8_t *)(a1 + 80) = a2;
    *(uint8_t *)(a1 + 81) = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = atomic_cas8((uint64_t)&g_148002ee8, 0, 1);
        return;
    }
    return;
}
