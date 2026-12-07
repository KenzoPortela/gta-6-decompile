#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14207fb70.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

void sub_14207fb70(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_14207fb70_32 *v1;
    struct s_14207fb70_33 *v2;
    uint32_t v3;

    if (!((a3 >> 37) & 1)) {
        return;
    }
    v1 = (struct s_14207fb70_32 *)sub_1452f7180(a2);
    if (v1 == NULL || v1->f0x118_16 == 0) {
        return;
    }
    v2 = *(ptr_u *)v1->f0x110_64;
    if (v2 != NULL) {
        v3 = *(uint32_u *)(v2->f0x10_64 + 28);
        if (v3 <= 10 && ((uint32_t)1068 >> (v3 & 0x1f)) & 1) {
            *(float_u *)a1 = *(float_u *)a1 * 0.6f;
        }
    }
    return;
}
