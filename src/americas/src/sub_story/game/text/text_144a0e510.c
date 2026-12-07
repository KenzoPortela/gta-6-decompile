#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144a0e510.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1449c6ef0.h"

void sub_144a0e510(struct s_144a0e510_0 *a1, uint32_t a2)
{
    struct s_144a0e510_32 *v1;

    a1->f0x25c_8 = (uint8_t)(a2 << 1) | (a1->f0x25c_8 & 0xfd);
    v1 = (struct s_144a0e510_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 466) {
            sub_1449c6ef0(v1, 0x40000, a2); return;
        }
    }
    return;
}
