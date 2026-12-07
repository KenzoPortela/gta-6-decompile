#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142e478a0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140e7b640.h"

void sub_142e478a0(struct s_142e478a0_0 *a1)
{
    int32_t v1, v4;
    uint64_t v2;
    int64_t v3;
    void *v5;

    v1 = a1->f0x6c_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)(a1->f0x70_64 + v2);
        if (*(uint32_u *)(v5 + 80) == 3) {
            sub_140e7b930(v5);
            v4 = a1->f0x6c_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 160;
    } while (v3 < v4);
    return;
}
