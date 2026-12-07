#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145506f50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_141279be0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_145506f50(struct s_145506f50_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a1->f0x40_64 + 36;
    v2 = *(uint8_t *)v1;
    if ((v2 & 1) != 0) {
        *(uint8_t *)v1 = v2 & 0xfe;
        if (((void * (*)(FD_ANYARGS))sub_145310cd0)(a1->f0x8_64, __noarg)   != 0) {
            if ((*(uint32_u *)(a1->f0x40_64 + 52) & 0x280000) != 0x80000) {
                sub_141279be0(a1, 1); return;
            }
        }
    }
    return;
}
