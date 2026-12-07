#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451b600.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/system/system_141ff94d0.h"

void sub_14451b600(uint32_t a1, uint32_t a2, int32_t a3, uint64_t a4)
{
    struct s_14451b600_32 *v1;
    struct s_14451b600_33 *v2;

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
    if ((int32_t)a2 < 0) {
        return;
    }
    if (v1->f0x8_16 > a2) {
        if (a3 >= 0) {
            v2 = *(ptr_u *)(v1->f0x0_64 + ((uint64_t)a2 << 3));
            if (v2 != NULL) {
                sub_141ff98b0(v2->f0x8_64, (uint32_t)a3, 1, 1); return;
            }
        }
    }
    return;
}
