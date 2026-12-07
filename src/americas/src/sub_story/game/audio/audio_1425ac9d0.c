#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ac9d0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"

void sub_1425ac9d0(void *a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_1425ac9d0_32 *v2;
    uint64_t v3, v7, v10;
    void *v4;
    uint32_t v5, v8, v9;
    uint16_t v6;

    v1 = *(uint8_t *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = a2 + 1;
    v3 = v1;
    while (v2->f0x0_32 != a3) {
        if (v3 == 1) {
            return;
        }
        v2 = (void *)v2 + 6;
        v3 = v3 - 1;
    }
    v4 = a1 + 44;
    v5 = *(uint32_u *)v4;
    if (v5 == 0) {
        return;
    }
    v6 = v2->f0x4_16;
    v7 = 0;
    v8 = v5;
    do {
        v9 = v7 + 1;
        if (((uint32_t)v6 >> ((uint32_t)v7 & 0x1f)) & 1) {
            v10 = (uint64_t)a1 + ((uint64_t)(v9 >> 5) << 2) + 24;
            *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
            v8 = *(uint32_u *)v4;
        }
        v7 = v9;
    } while (v9 < v8);
    return;
}
