#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145810f40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_141a4ee70.h"
#include "americas/src/sub_story/game/network/network_141a4ef10.h"
#include "americas/src/sub_story/game/frontend/frontend_141b26060.h"

void sub_145810f40(struct s_141a4ef10_0 *a1)
{
    struct s_145810f40_32 *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_145810f90(a1);
        v1 = *(ptr_u *)&g_14875e368;
        sub_141a4ee70(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1); return;
        }
    }
    return;
}

void sub_145810f90(struct s_141a4ef10_0 *a1)
{
    sub_141a4ef10(a1); return;
}
