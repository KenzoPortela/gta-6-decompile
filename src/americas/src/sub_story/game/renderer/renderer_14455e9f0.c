#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455e9f0.h"

int8_t sub_14455e9f0(uint64_t a1, void *a2, void *a3)
{
    uint8_t v1;

    if (a2 == a3) {
        v1 = 1;
        if (a2 != NULL && (*(uint8_t *)(a2 + 56) & 4) != 0) {
            return *(uint8_t *)(a2 + 60) ^ 1;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
