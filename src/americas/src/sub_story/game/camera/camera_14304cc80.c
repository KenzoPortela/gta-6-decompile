#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14304cc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141a02c90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_14304cc80(struct s_14304cc80_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_1450cb0e0_0 *v4;

    a1->f0x50_32 = 0;
    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        a1->f0x58_64 = 5;
        return;
    }
    v2 = (void *)a1 + 96;
    v3 = (uint64_t)v1 << 3;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            sub_1450cb0e0(v4, v2);
        }
        *(uint64_u *)v2 = 0;
        v2 = v2 + 8;
        v5 = v3 - 8;
        if (v3 == 8) break;
        v3 = v5;
    }
    a1->f0x58_64 = 5;
    return;
}
