#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a670d0.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfae80.h"
#include "americas/src/sub_story/game/text/text_142236690.h"

uint64_t sub_145a670d0(void *a1)
{
    struct s_145a670d0_32 *v1;

    v1 = *(ptr_u *)&g_147f00510;
    if (v1 == NULL) {
        return 0;
    }
    return sub_141cfae80(v1->f0x2a0_64, v1->f0x2b0_64, a1);
}
