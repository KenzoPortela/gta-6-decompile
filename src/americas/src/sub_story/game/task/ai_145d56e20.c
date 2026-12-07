#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d56e20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_141a4ee70.h"
#include "americas/src/sub_story/game/system/system_141b51450.h"

void sub_145d56e20(uint64_t a1)
{
    struct s_145d56e20_32 *v1;

    if (a1 != 0) {
        v1 = *(ptr_u *)&g_14875e318;
        sub_141a4ee70(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1); return;
        }
    }
    return;
}
