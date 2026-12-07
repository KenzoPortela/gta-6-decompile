#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b969b0.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_1416e9b70.h"
#include "americas/src/sub_story/game/peds/peds_141a07e70.h"

void sub_143b969b0(struct s_140849ca0_0 *a1, void *a2, void *a3)
{
    struct s_143b969b0_32 *v1;
    void *v2;

    v1 = (struct s_143b969b0_32 *)sub_141a07f60(a1, a3);
    if (v1 != NULL) {
        v2 = (void *)sub_140849ca0(a1, v1->f0x90_32, v1->f0x1b8_32);
        if (v2 != NULL) {
            VCALL(v2, 17)(v2, a1, a3);
            VCALL(v2, 2)(v2, a2); return;
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}
