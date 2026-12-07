#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9d90.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

void sub_1432e9d90(void *a1, struct s_1432e9d90_1 *a2, uint32_t a3)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    if (a3 == 0) {
        v1 = (void *)a2 + 24;
        *(uint32_u *)a1 = *(uint32_u *)v1;
        return;
    }
    v2 = a2->f0x24_32;
    if (v2 == 0) {
        v1 = (void *)a2 + 24;
        *(uint32_u *)a1 = *(uint32_u *)v1;
        return;
    }
    v3 = (void *)a2->f0x28_64;
    v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
    while (*(uint32_u *)v3 != a3) {
        if (v4 == 12) {
            v1 = (void *)a2 + 24;
            *(uint32_u *)a1 = *(uint32_u *)v1;
            return;
        }
        v3 = v3 + 12;
        v4 = v4 - 12;
    }
    v1 = v3 + 4;
    *(uint32_u *)a1 = *(uint32_u *)v1;
    return;
}
