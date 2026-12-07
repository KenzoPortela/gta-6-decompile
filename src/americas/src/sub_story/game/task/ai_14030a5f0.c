#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140b21a00.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/camera/camera_141c80a00.h"
#include "americas/src/sub_story/game/animation/animation_1420b9c20.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"

void sub_14030a5f0(struct s_14030a5f0_0 *a1, struct s_14030a5f0_1 *a2, uint64_t a3)
{
    struct s_14030a5f0_32 *v1;
    struct s_14030a5f0_33 *v2;
    uint64_t v3;
    struct s_14030a5f0_34 *v4;

    v1 = (struct s_14030a5f0_32 *)a1->f0x8_64;
    v2 = (struct s_14030a5f0_33 *)a2->f0x8_64;
    if (v2 != NULL) {
        v3 = v2->f0x10_64;
        if (v3 != 0) {
            if (v3 != *(uint64_u *)a1->f0x0_64) {
                sub_14030a6c0(v1);
                v4 = (struct s_14030a5f0_34 *)v1->f0x58_64;
                sub_14548f140(v4->f0x1dc_32, v4->f0x1e0_64, a2->f0x0_32, a3); return;
            }
            sub_14030a6c0(v1);
            v4 = (struct s_14030a5f0_34 *)v1->f0x58_64;
            sub_14548f140(v4->f0x1dc_32, v4->f0x1e0_64, a2->f0x0_32, a3); return;
        }
    }
    if (*(uint64_u *)a1->f0x0_64 == 0) {
        v4 = (struct s_14030a5f0_34 *)v1->f0x58_64;
        sub_14548f140(v4->f0x1dc_32, v4->f0x1e0_64, a2->f0x0_32, a3); return;
    }
    sub_14030a6c0(v1);
    v4 = (struct s_14030a5f0_34 *)v1->f0x58_64;
    sub_14548f140(v4->f0x1dc_32, v4->f0x1e0_64, a2->f0x0_32, a3); return;
}

uint64_t sub_14030a660(struct s_141c80a00_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4, uint64_t a5)
{
    struct s_141c80a00_1 *v1;

    v1 = (struct s_141c80a00_1 *)sub_1411c5ea0(a2, *(uint64_u *)&g_146d43058);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141c80a00(a1, v1, a3, a4, a5);
}

void sub_14030a6c0(struct s_14030a6c0_0 *a1)
{
    void *v1;
    struct s_14030a6c0_32 *v2;
    uint32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)sub_1420b9c20(a1);
    if (v1 != NULL) {
        VCALL(v1, 3)(v1);
        v2 = (struct s_14030a6c0_32 *)a1->f0x58_64;
        if (v2 != NULL) {
            VCALL(v1, 23)(v1, &local_20, 0);
            v3 = local_20;
            sub_144215b80(v2->f0x208_32, v2->f0x210_64, &local_1c, v3);
            VCALL(v1, 24)(v1, local_1c, &local_1c, v3);
        }
    }
    return;
}
