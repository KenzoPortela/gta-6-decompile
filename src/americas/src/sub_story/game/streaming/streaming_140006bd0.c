#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da9500.h"

int8_t sub_140006bd0(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3;
    uint8_t v4, v5;

    v1 = (int64_t)a2 << 4;
    v2 = a1 + v1;
    v3 = v2 + 1260;
    v4 = *(uint8_t *)v3;
    if (v4 != 3) {
        sub_144da9890(a1, (uint32_t)a2, a3);
        v5 = 2;
    } else {
        if (*(uint8_t *)(v2 + 1263) != 0) {
            return v4 == 3;
        }
        v5 = 1;
    }
    *(uint8_t *)v3 = v5;
    return v4 == 3;
}
