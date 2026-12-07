#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404e12d0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"

int8_t sub_1404e12d0(struct s_1404e12d0_0 *a1)
{
    struct s_1404e12d0_32 *v1;

    if ((a1->f0xb9_8 & 4) != 0) {
        v1 = (struct s_1404e12d0_32 *)a1->f0xa0_64;
        if (v1 != NULL) {
            if ((v1->f0x2_8 & 2) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
