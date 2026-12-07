#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205c030.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1453ba3e0.h"

void sub_14205c030(struct s_14205c030_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v7;
    struct s_1453ba9a0_0 *v2, *v4, *v5;
    uint32_t v3;

    v1 = a2;
    v2 = (struct s_1453ba9a0_0 *)sub_144d9c140(16, (v1 << 5) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v2;
        v5 = (struct s_1453ba9a0_0 *)a1->f0x8_64;
        v6 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 6);
        do {
            if (v4 != NULL) {
                sub_1453ba9a0(v4, v5);
            }
            v4 = (void *)v4 + 96;
            v5 = (void *)v5 + 96;
            v6 = v6 - 96;
        } while (v6 != 0);
    }
    v7 = a1->f0x8_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
