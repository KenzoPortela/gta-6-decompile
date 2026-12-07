#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1415a4830.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"

void sub_1415a4830(struct s_1415a4830_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t local_20;

    while ((uint32_t)a2 != 0) {
        sub_1406a2ab0(a1, a2);
        if (a1->f0x0_64 != 0) {
            return;
        }
        sub_1406a2840(a1);
        v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4));
        VCALL(v1, 131)(v1, &local_20, a2);
        a2 = local_20;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 255;
    a1->f0xc_32 = 0xffffffff;
    a1->f0x10_8 = 0;
    a1->f0x14_16 = 0;
    return;
}
