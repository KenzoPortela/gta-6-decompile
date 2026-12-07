#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407ba8a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"

uint64_t sub_1407ba8a0(uint32_t a1)
{
    struct s_1407ba8a0_32 *v1;

    v1 = (struct s_1407ba8a0_32 *)sub_1407ba8d0(a1);
    if (v1 != NULL) {
        return sub_1404e2c40(v1->f0xce8_32);
    }
    return 0;
}
