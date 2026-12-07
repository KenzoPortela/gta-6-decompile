#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ec310.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void sub_1452ec310(struct class_146501de0 *a1)
{
    struct s_1452ec310_32 *v1;
    uint8_t v2;
    struct s_1452ec310_33 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_1452ec310_32 *)sub_144e91330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x99_8;
    a1->f0x99_8 = v2 & 0xbf;
    v3 = (struct s_1452ec310_33 *)v1->f0x10_64;
    v4 = v3->f0x18_16;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x10_64;
    v6 = 0;
    for (;;) {
        if ((uint32_t)sub_144f42210(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(v5 + (v6 << 3)) + 3224) + 8, 0xe53d86ff, 0) == 1) break;
        v6 = v6 + 1;
        if (v4 == v6) {
            return;
        }
    }
    a1->f0x99_8 = v2 | 0x40;
    return;
}
