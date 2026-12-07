#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7d300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a440.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"

uint64_t sub_143c7d300(struct s_143c7d300_0 *a1)
{
    struct s_143c7d300_33 *v1;
    uint32_t v2, v4, v5;
    struct s_143c7d300_34 *v3;
    void *v6;

    v1 = (struct s_143c7d300_33 *)sub_144f20050(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x340_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)&g_14a943ce0;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v1 = (struct s_143c7d300_33 *)(uint64_t)v4;
    } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        v1 = (struct s_143c7d300_33 *)(uint64_t)v4;
    } else {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            return sub_14202a440(v6 + v4 * v3->f0x8_32, a1->f0x8_64);
        }
        v1 = (struct s_143c7d300_33 *)(uint64_t)v4;
    }
    return (uint64_t)v1;
}
