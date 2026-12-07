#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dd9a20.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"
#include "americas/src/sub_story/game/audio/audio_140016490.h"

void sub_144dd9a20(struct s_144dd9a20_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v8, v11;
    void *v2, *v4, *v6, *v9, *v13;
    uint16_t v7;
    uint64_t v10;
    uint8_t v12;

    sub_140016880(a1);
    a1->f0x170c_32 = 8;
    v1 = a1->f0x28_32;
    v2 = (void *)a1->f0x10_64;
    a1->f0x28_32 = v1 + 1;
    *(uint8_t *)(v2 + v1) = a3;
    v3 = a1->f0x28_32;
    v4 = (void *)a1->f0x10_64;
    a1->f0x28_32 = v3 + 1;
    *(uint8_t *)(v4 + v3) = (uint8_t)(a3 >> 8);
    v5 = a1->f0x28_32;
    v6 = (void *)a1->f0x10_64;
    v7 = a3 ^ 0xffff;
    a1->f0x28_32 = v5 + 1;
    *(uint8_t *)(v6 + v5) = v7;
    v8 = a1->f0x28_32;
    v9 = (void *)a1->f0x10_64;
    a1->f0x28_32 = v8 + 1;
    *(uint8_t *)(v9 + v8) = (uint8_t)(v7 >> 8);
    if (a3 != 0) {
        v10 = 0;
        do {
            v11 = a1->f0x28_32;
            v12 = *(uint8_t *)(a2 + v10);
            v13 = (void *)a1->f0x10_64;
            v10 = v10 + 1;
            a1->f0x28_32 = v11 + 1;
            *(uint8_t *)(v13 + v11) = v12;
        } while (a3 != (uint32_t)v10);
    }
    return;
}
