#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449c6ef0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

void sub_1449c6ef0(struct s_1449c6ef0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1449c6ef0_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(((a2 != 1024) | (a3 ^ 1)) == 0), 0)) {
        v1 = (struct s_1449c6ef0_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            if ((uint8_t)(v1->f0xfa_8 - 12) <= 2) {
                return;
            }
        }
    }
    if (a3 != 0) {
        v2 = a2 | a1->f0x270_32;
    } else {
        v2 = ~a2 & a1->f0x270_32;
    }
    a1->f0x270_32 = v2;
    return;
}
