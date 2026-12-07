#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c34f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0ef70.h"

void sub_1432c34f0(struct s_1432c34f0_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v3;
    uint64_t v4, v5, v7;

    if (a1->f0x24_8 != 1) {
        a1->f0x24_8 = 0;
        return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        a1->f0x24_8 = 0;
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = *(ptr_u *)&g_14ab83ec0;
    v4 = (uint64_t)v1 << 2;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v2 + v5);
        v7 = (v6 == 0 ? (uint64_t)v6 : (uint64_t)v3 + v6) + 26;
        if (*(uint8_t *)v7 == 1) {
            *(uint8_t *)v7 = 0;
        }
        v5 = v5 + 4;
    } while (v4 != v5);
    a1->f0x24_8 = 0;
    return;
}
