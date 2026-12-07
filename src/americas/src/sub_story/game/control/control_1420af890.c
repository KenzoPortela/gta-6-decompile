#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1420af890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t sub_1420af890(struct s_140cad790_0 *a1, struct s_1420af890_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v5, v8;
    struct s_1420af890_32 *v2;
    int16_t v3;
    uint64_t v4, v7, v9, v10, v11, v12;
    struct s_1420af890_33 *v6;
    uint8_t local_c8[160];

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    if (a2->f0x30_8 != 3) {
        return v1;
    }
    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140cad6d0(a2, a1, 1, 0, 0, 1, 1, 1, 1, 1) != 0) {
        return v1;
    }
    if ((uint8_t)sub_140cad6d0(a1, a2, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
        return v1;
    }
    v2 = (struct s_1420af890_32 *)sub_145311f50(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x2d8_16;
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_1420af890_33 *)sub_1452cd160(v2, (uint32_t)v4);
        if (v6 == NULL) goto continue_b13;
        v7 = sub_140b5c2a0(v6->f0x18_32);
        if (v7 == 0) goto continue_b13;
        if (v7 == (uint64_t)a1) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        *(uint64_u *)(local_c8 + ((int64_t)(int32_t)v5 << 3) + 88) = v7;
        v5 = v5 + 1;
    continue_b13:
        v8 = (uint32_t)v4 + 1;
        v4 = v8;
    } while ((uint32_t)v3 != v8);
    if ((int32_t)v5 >= 1) {
        v9 = (uint64_t)v5 - 1;
        v10 = 0;
        for (;;) {
            v11 = sub_144fe0120(a1, *(uint64_u *)(local_c8 + (v10 << 3) + 88), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
            v12 = v10 + 1;
            if (((v9 == v10) | (uint8_t)v11) == 1) {
                return v11;
            }
            v10 = v12;
        }
    }
    return 0;
}
