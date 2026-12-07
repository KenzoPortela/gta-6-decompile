#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bc9b0.h"

int8_t sub_1455bc9b0(void *a1, int32_t a2)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = 1;
    if (__builtin_expect(!!(a2 < 1), 1)) {
        return v1;
    }
    v2 = 0;
    do {
        if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
            v1 = 0;
        } else {
            v1 = ((uint32_t)*(uint8_t *)(a1 + (v2 >> 3)) >> (v2 & 7)) & 1;
        }
        v3 = v2 + 1;
        v2 = v3;
    } while ((uint32_t)a2 != v2);
    return v1;
}
