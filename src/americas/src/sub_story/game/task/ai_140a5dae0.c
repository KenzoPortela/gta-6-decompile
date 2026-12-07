#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140a5dae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"

void *sub_140a5dae0(uint32_t a1, struct s_140a5dae0_1 *a2, void *a3)
{
    void *v1, *v2;
    uint32_t local_24;

    local_24 = 0x3fffff;
    v1 = (void *)sub_1400bf810(a2->f0x20_64, &local_24, 0);
    *(ptr_u *)a3 = v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)VCALL(v1, 6)(v1, a1, a2->f0x7d_8);
        if (v2 != NULL) {
            VCALL(v2, 9)(v2, local_24);
        }
    }
    return v2;
}
