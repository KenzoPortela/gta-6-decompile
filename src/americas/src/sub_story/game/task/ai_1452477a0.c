#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452477a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

int32_t sub_1452477a0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    struct s_1452477a0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_1452477a0_33 *v5;

    v1 = (struct s_1452477a0_32 *)sub_144db7a10(a1);
    v2 = v1->f0x3bc_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (void *)v1->f0x3c0_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5->f0x8_32 == a2 && v5->f0x10_64 == a3) {
            return v4;
        }
        v4 = v4 + 1;
    } while (v2 != v4);
    return 0xffffffff;
}
