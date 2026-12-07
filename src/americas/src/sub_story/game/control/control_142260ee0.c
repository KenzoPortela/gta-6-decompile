#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142260ee0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/control/control_142260c90.h"
#include "americas/src/sub_story/game/control/control_142260d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142260ee0(struct s_142260ee0_0 *a1, struct class_1461a1ac0 *a2, uint32_t a3)
{
    struct class_146316ec0 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5, *v6;

    v1 = (struct class_146316ec0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146316ec0;
        v1->f0x8_32 = a3;
    }
    v2 = a1->f0x8c_32;
    if (v2 != a1->f0x88_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        sub_142260d20((void *)a1 + 136, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a1->f0x8c_32;
    }
    v5 = (void *)a1->f0x90_64;
    a1->f0x8c_32 = v3 + 1;
    v6 = v5 + ((uint64_t)(uint32_t)v3 << 4);
    *(ptr_u *)v6 = a2;
    *(ptr_u *)(v6 + 8) = v1;
    return;
}
