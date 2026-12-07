#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140793ff0.h"
#include "americas/src/sub_story/game/stats/stats_140794050.h"

void sub_140793ff0(uint32_t a1)
{
    uint32_t v1;
    struct s_140793ff0_32 *v2;
    struct s_140793ff0_33 *v3;

    v1 = 0;
    do {
        v2 = (struct s_140793ff0_32 *)sub_140794050(v1);
        if (v2 == NULL) goto continue_b2;
        if ((v2->f0x12e8_8 & 1) == 0) goto continue_b2;
        v3 = (struct s_140793ff0_33 *)v2->f0x1250_64;
        if (v3 == NULL) goto continue_b2;
        if (v3->f0x3d8_32 == a1) {
            VCALL(v3, 17)(v3, 1);
            v3->f0x3d8_32 = 0;
        }
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 124);
    return;
}
