#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f0ec0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"

int32_t sub_1420f0ec0(struct s_1402c4ea0_0 *a1, struct s_1402c4ea0_0 *a2)
{
    uint64_t rbx;
    uint64_t v1, v5;
    struct s_1402c5300_1 *v2;
    bool v3;
    uint32_t v4;
    uint32_t local_28;

    v1 = sub_1402c4ea0(a2);
    do {
        v2 = (struct s_1402c5300_1 *)sub_1402c4ea0(a1);
        v3 = (uint64_t)v2 == v1;
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v3;
        if (v3) break;
        sub_1402c5300(&local_28, v2);
        v4 = local_28;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
            rbx = 0;
            break;
        }
        a1 = *(ptr_u *)v5;
    } while (a1 != NULL);
    return rbx;
}
