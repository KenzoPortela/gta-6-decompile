#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425aca30.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"

void sub_1425aca30(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint8_t v2;
    struct s_1425aca30_32 *v3;
    uint64_t v4, v6;
    uint32_t v5;

    v1 = a5;
    v2 = *(uint8_t *)a3;
    if (v2 == 0) {
        return;
    }
    v3 = a3 + 1;
    v4 = v2;
    while (v3->f0x0_32 != a4) {
        if (v4 == 1) {
            return;
        }
        v3 = (void *)v3 + 6;
        v4 = v4 - 1;
    }
    if (((uint32_t)v3->f0x4_16 >> ((uint32_t)(uint8_t)(*(uint8_t *)(a2 + (int64_t)v1 * 12 + 17) - 1) & 0x1f)) & 1) {
        v5 = v1 + 1;
        v6 = (uint64_t)a1 + ((uint64_t)(v5 >> 5) << 2) + 24;
        *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
        return;
    }
    return;
}
