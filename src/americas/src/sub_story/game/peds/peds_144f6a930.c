#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f6a930.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"

int8_t sub_144f6a930(struct s_144f6a930_0 *a1)
{
    struct s_144f6a930_32 *v1;
    uint8_t v2, v3, v5, v9;
    bool v4;
    void *v6, *v8, *v10;
    uint64_t v7, v11, v12;

    v1 = (struct s_144f6a930_32 *)a1->f0x0_64;
    v2 = 1;
    v3 = 1;
    v4 = v1->f0xd10_32 != 0x7f3a6aa9;
    if (!v4) {
        v5 = *(uint8_t *)&g_147b9a441;
        if (v5 != 0) {
            v6 = (void *)v1->f0xc88_64;
            v7 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v5 << 4);
            v8 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v7 - 8) << 3));
            v3 = *(uint32_u *)(v8 + *(uint16_u *)(v6 + (uint64_t)*(uint16_u *)v6 * 24 + (uint64_t)*(uint16_u *)(v7 - 6) * 24 + 12)) == 0;
        }
    }
    if (!v4) {
        v9 = *(uint8_t *)&g_147b9a443;
        if (v9 != 0) {
            v10 = (void *)v1->f0xc88_64;
            v11 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v9 << 4);
            v12 = *(uint16_u *)(v11 - 8);
            v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + (v12 << 3)) + *(uint16_u *)(v10 + (uint64_t)*(uint16_u *)v10 * 24 + (uint64_t)*(uint16_u *)(v11 - 6) * 24 + 12)) == 0;
        }
    }
    return (v3 | v2) & 1;
}
