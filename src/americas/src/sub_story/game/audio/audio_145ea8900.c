#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea8900.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/audio/audio_1422b6a70.h"

void sub_145ea8900(struct s_145ea8900_0 *a1, uint64_t a2)
{
    if (a1->f0x8_32 == 0) {
        if ((uint32_t)a2 != 0) {
            sub_1422b6db0(a1, a2); return;
        }
        return;
    }
    if (*(uint8_t *)(a1->f0x0_64 + 562) != 1) {
        sub_1422b6d20(a1);
    } else {
        sub_1422b6a70(a1);
    }
    a2 = (uint32_t)a2;
    if ((uint32_t)a2 != 0) {
        sub_1422b6db0(a1, a2); return;
    }
    return;
}
