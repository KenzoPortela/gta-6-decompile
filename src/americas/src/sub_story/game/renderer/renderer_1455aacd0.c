#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aacd0.h"

int32_t sub_1455aacd0(void *a1, void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1 + 40);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 == 1 && *(uint64_u *)a2 != 0) {
            *(uint8_t *)(a1 + 41) = 1;
            *(uint8_t *)(a1 + 37) = 1;
        }
    } else {
        *(uint64_u *)a2 = 0;
    }
    return 0;
}
