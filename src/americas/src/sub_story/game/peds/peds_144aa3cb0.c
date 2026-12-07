#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa3cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/network/network_142564750.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efaa0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144aa3cb0(struct s_144aa3cb0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    struct s_144aa3d30_0 *v3;
    struct s_144aa3cb0_32 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa3d30_0 *)sub_14526e340(local_28);
    if (v3 != NULL) {
        v4 = (struct s_144aa3cb0_32 *)sub_1411ffe60(a2);
        if (v4 != NULL) {
            v5 = sub_1432efaa0(v4->f0x110_64, v4->f0x118_16, a3);
            if ((uint32_t)v5 != -1) {
                sub_144aa3d30(v3, a2, (uint32_t)v5); return;
            }
        }
    }
    return;
}

void sub_144aa3d30(struct s_144aa3d30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144aa3d30_32 *v2;
    struct s_144aa3d30_33 *v3;
    uint64_t v4;
    struct s_144aa3d30_34 *v5;
    struct s_144aa3d30_35 *v6;
    struct s_144aa3d30_36 *v7;
    struct s_1425647d0_3 *v8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144aa3d30_32 *)sub_1450ab0d0(v1);
    v3 = (struct s_144aa3d30_33 *)sub_1451cada0(v1);
    if (v2 == NULL || v3 == NULL) {
        return;
    }
    if (v3->f0x1490_16 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3->f0x1488_64 + (v4 << 3));
        v6 = (struct s_144aa3d30_35 *)v5->f0x20_64;
        if (v6 == NULL) {
            v6 = (struct s_144aa3d30_35 *)v5->f0x70_64;
        }
        if (v6 == NULL || v6->f0x20_32 != a2) goto continue_b10;
        v7 = (struct s_144aa3d30_36 *)v2->f0x10_64;
        v8 = (struct s_1425647d0_3 *)sub_140c59a70(v7->f0x60_32, v7->f0x68_64, (void *)v5 + 8);
        if (v8 != NULL) {
            sub_1425647d0(v3->f0x1470_64, v3->f0x1478_32, a1->f0x9c_32, v8, a3);
        }
    continue_b10:
        v4 = v4 + 1;
    } while (v4 < v3->f0x1490_16);
    return;
}
