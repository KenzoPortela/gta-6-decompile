#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142df0640.h"
#include "americas/src/sub_story/game/task/ai_142df0690.h"

int32_t sub_142df0640(void *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(ptr_u *)(a1 + (v2 << 3));
            if (v3 != NULL) {
                v1 = v1 + ((uint32_t)sub_142df0690(v3 + 224) == 0);
            }
            v2 = v2 + 1;
        } while (a2 != v2);
    }
    return v1;
}
