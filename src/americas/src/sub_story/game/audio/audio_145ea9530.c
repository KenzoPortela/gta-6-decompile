#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea9530.h"

void sub_145ea9530(void *a1)
{
    void *v1;
    uint8_t v2;

    v1 = a1 + 225;
    v2 = atomic_cas8((uint64_t)v1, 0, 1);
    if ((uint8_t)-v2 == 0) {
        *(uint8_t *)(a1 + 226) = 1;
        *(uint8_t *)(a1 + 227) = 1;
    }
    return;
}
