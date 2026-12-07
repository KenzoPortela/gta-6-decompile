#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145418d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void *sub_145418d30(uint8_t a1, uint32_t a2)
{
    struct s_145418d30_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    bool v7;
    uint8_t v8;
    void *v9;
    struct s_145418d30_33 *v10;
    uint64_t v11;

    if (((a2 != 0x1ffff) & a1) != 1) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a2 & 0xfffe0000;
    v3 = a2 & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v1->f0x30_32;
    v6 = v4 & 0x7fe0000;
    v7 = v6 == v2;
    v8 = v5 == 0;
    if (v5 != 0 || v6 != v2) {
        if ((v8 & v7) != 1) {
            return NULL;
        }
    }
    v9 = (void *)v1->f0x0_64;
    if (v9 != NULL) {
        v10 = (struct s_145418d30_33 *)sub_144dd79f0(*(uint32_u *)(v9 + v3 * v1->f0x8_32 + 156));
        if (v10 != NULL) {
            v11 = v10->f0x11e8_64;
            return (void *)(v11 == 0 ? v11 : v11 + 2400);
        }
    }
    return NULL;
}
