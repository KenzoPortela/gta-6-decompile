#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"

int8_t sub_144eb6bb0(struct s_144eb6c10_0 *a1, void *a2, int32_t a3, void *a4)
{
    int32_t v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t v5;

    if (*(uint16_u *)a2 == 0xffff) {
        return 0;
    }
    v1 = (uint32_t)sub_144eb6c10(a1);
    v2 = v1 - a3;
    if (__builtin_expect(!!(v1 <= a3), 1)) {
        return 0;
    }
    v3 = *(uint32_u *)a2;
    v4 = a3;
    while (v3 != *(uint32_u *)((void *)a1 + (v4 << 3))) {
        if (v2 == 1) {
            return 0;
        }
        v4 = v4 + 1;
        v2 = v2 - 1;
    }
    v5 = 1;
    if (a4 == NULL) {
        return v5;
    }
    *(uint32_u *)a4 = v4;
    return v5;
}
