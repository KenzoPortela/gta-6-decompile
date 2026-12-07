#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144984fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/stats/stats_142dc8260.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_144984fb0(struct s_144984fb0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_144984fb0_32 *v2;
    void *v5;
    struct s_144984fb0_33 *v7;
    struct s_142dc8260_0 *v9;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156);
    if ((uint8_t)sub_144ef6800(v6, 1) == 0) {
        return;
    }
    v7 = (struct s_144984fb0_33 *)sub_1450e1520(v6);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_140543f80(v7->f0x138_32) != 0) {
        v8 = 9;
    } else {
        if ((uint8_t)sub_140543f80(v7->f0x160_32) == 0) {
            return;
        }
        v8 = 10;
    }
    v9 = (struct s_142dc8260_0 *)sub_1451cada0(v6);
    if (v9 != NULL) {
        sub_142dc8260(v9, v8, 0);
        a1->f0x31_8 = 1;
    }
    return;
}
