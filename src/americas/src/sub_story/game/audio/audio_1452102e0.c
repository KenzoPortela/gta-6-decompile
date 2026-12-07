#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452102e0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_140356740.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_1452102e0(void)
{
    struct s_1452102e0_33 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    if (*(uint8_t *)(sub_145073c10() + 3110) != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149a631f0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_140356740(v4 + v5 * v1->f0x8_32);
            v1 = *(ptr_u *)&g_149a631f0;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    return;
}
