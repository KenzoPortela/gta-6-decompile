#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f8b60.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"

int8_t sub_1422f8b60(struct s_1422f8b60_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1422f8b60_32 *v4;
    uint8_t v5;
    uint32_t v6;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 1;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3) - 8);
        if (v4 == NULL) {
            v5 = 1;
        } else {
            v6 = v4->f0x38_32;
            v5 = v6 != *(uint32_u *)a2;
        }
        if (v5 == 0) break;
        if (v3 < v1) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return v5;
}
