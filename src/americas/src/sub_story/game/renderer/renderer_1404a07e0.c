#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a07e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"

void sub_1404a07e0(void *a1, struct s_1404a07e0_1 *a2, int32_t a3)
{
    uint32_t v1, v2;

    *(uint32_u *)a1 = 0;
    if (a3 >= 0) {
        v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)(uint32_t)a3 << 3)) + 92);
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    if (a2 == NULL || a2->f0x44_8 == 0) {
        return;
    }
    v2 = a2->f0x40_32;
    *(uint32_u *)a1 = v2;
    return;
}
