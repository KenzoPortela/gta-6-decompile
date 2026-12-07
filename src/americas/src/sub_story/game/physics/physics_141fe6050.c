#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fe6050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/network/network_1412e0850.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_141fe6050(struct s_141fe6050_0 *a1, struct s_1412e0850_1 *a2, struct s_141fe6050_2 *a3, void *a4)
{
    uint64_t v1;
    struct s_141fe6050_33 *v2;
    uint32_t v3, v5, v6;
    struct s_141fe6050_34 *v4;
    void *v7;
    struct s_1412e0850_0 *v8;

    v1 = *(uint64_u *)a4;
    if (v1 == 0) {
        v1 = sub_1450e1520(a3->f0x9c_32);
        *(uint64_u *)a4 = v1;
        if (v1 == 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(sub_140a1bb10(v1 + 88, a1->f0x0_64, a1->f0x8_64, 0) + 8);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1412e0850_0 *)sub_14523f870(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
    if (v8 == NULL) {
        return;
    }
    sub_1412e0850(v8, a2); return;
}
