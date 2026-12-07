#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140572990.h"
#include "americas/src/sub_story/game/task/ai_140572a00.h"
#include "americas/src/sub_story/game/weapons/weapons_140572b80.h"
#include "americas/src/sub_story/game/system/system_145122560.h"

void sub_140572990(struct s_140572990_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x8_64 + v1);
        if (((uint32_t)*(uint8_t *)(v3 + 24) | 2) == 3) {
            ((void (*)(FD_ANYARGS))sub_140572a00)(v3, 0);
        } else if ((uint8_t)sub_145122560(v3) != 0) {
            sub_140572b80(v3, 0, 0);
        }
        v2 = v2 + 1;
        v1 = v1 + 28;
    } while (v2 < a1->f0x10_16);
    return;
}
