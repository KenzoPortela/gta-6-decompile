#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451b5a0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_140572990.h"
#include "americas/src/sub_story/game/renderer/renderer_1417e2020.h"

void sub_14451b5a0(uint32_t a1, uint32_t a2)
{
    struct s_14451b5a0_32 *v1;
    struct s_140572990_0 *v2;

    if ((int32_t)a1 < 0) {
        return;
    }
    if (*(uint16_u *)&g_14a951d10 <= a1) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)a1 << 3));
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)a2 >= 0 && v1->f0x8_16 > a2) {
        v2 = *(ptr_u *)(v1->f0x0_64 + ((uint64_t)a2 << 3));
        if (v2 != NULL) {
            sub_140572990(v2);
            sub_1417e2bb0(v2, 1); return;
        }
    }
    return;
}
