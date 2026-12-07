#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14379cce0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

int8_t class_14650afc0__vf5(uint64_t a1, struct s_14379cce0_1 *a2)
{
    uint32_t v1;
    struct s_14379cce0_33 *v2;
    uint8_t v3;
    struct s_14379cce0_34 *v4;
    uint64_t v5;

    v1 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
    v2 = (struct s_14379cce0_33 *)sub_144edb790(v1);
    v3 = 2;
    if (v2 != NULL) {
        v4 = (struct s_14379cce0_34 *)v2->f0x1b80_64;
        if (v4 != NULL) {
            if ((v4->f0x18_8 & 1) != 0) {
                v5 = sub_140876e50(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8), v4);
                v3 = (uint8_t)v5 + 1;
            }
        }
    }
    return v3;
}
