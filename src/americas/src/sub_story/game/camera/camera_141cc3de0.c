#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141cc3de0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"

void *sub_141cc3de0(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_141cc3de0_32 *v2;
    void *v3;

    if (a1 < 1) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        if (v2 != NULL) {
            v3 = (void *)sub_140504440(v2->f0x18_64, v2->f0x20_32, a3);
            if (v3 != NULL) {
                return v3;
            }
        }
        v1 = v1 + 1;
    } while ((uint32_t)a1 != v1);
    return NULL;
}
