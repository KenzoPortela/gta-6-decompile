#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455c9480.h"

int32_t sub_1455c9480(void *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = *(uint8_t *)(a1 + 40);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint64_u *)a2 = 0;
        return v1;
    }
    if (v1 != 1 || *(uint64_u *)a2 == 0) {
        v2 = v1;
    } else {
        *(uint8_t *)(a1 + 41) = 1;
        *(uint8_t *)(a1 + 37) = 1;
        v2 = 1;
    }
    return v2;
}
