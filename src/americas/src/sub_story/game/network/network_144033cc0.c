#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144033cc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_144033d60.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

int32_t sub_144033cc0(struct s_14003b530_0 *a1, uint32_t a2, struct s_144033cc0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5;
    uint32_t local_18;
    uint32_t local_14;

    sub_144033d20(a1, &local_14, a2);
    v1 = local_14;
    v2 = ~v1;
    if ((v2 & 0x3fffff) == 0) {
        v3 = v2;
    } else {
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_18, v1);
        v4 = a3->f0x4_32;
        if (v4 == a3->f0x0_32) {
            v3 = v4;
        } else {
            v5 = local_18;
            a3->f0x4_32 = v4 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v4 << 2) + 8) = v5;
            v3 = v4;
        }
    }
    return v3;
}

void sub_144033d20(struct s_14003b530_0 *a1, void *a2, uint32_t a3)
{
    struct s_144033d20_32 *v1;

    *(uint32_u *)a2 = 0x3fffff;
    v1 = (struct s_144033d20_32 *)sub_14003b530(a1, a3);
    if (v1 != NULL) {
        if (v1->f0x0_64 == 0) {
            sub_144033d60(a2, v1->f0x118_64); return;
        }
        *(uint32_u *)a2 = v1->f0x10_32;
    }
    return;
}
