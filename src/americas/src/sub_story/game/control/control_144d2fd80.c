#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d2fd80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_14044e7e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/game/control/control_1417f5300.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"

int8_t sub_144d2fd80(struct s_144d2fd80_0 *a1, uint32_t a2, struct s_144d2fe10_1 *a3, void *a4)
{
    struct s_144d2fd80_32 *v1;
    struct s_144d2fd80_33 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (struct s_144d2fd80_32 *)a1->f0x10_64;
    v2 = (struct s_144d2fd80_33 *)sub_1453f0c50(v1, a2, a3);
    if ((v2->f0x88_8 & 0x20) != 0) {
        v3 = 0;
    } else {
        v4 = v2->f0x90_32 - 7;
        if (v4 > 9) {
            return 0;
        }
        switch ((uint64_t)v4) {
        case 0:
            sub_144d2fe10(a1, a3, a4);
            v1 = (struct s_144d2fd80_32 *)a1->f0x10_64;
            break;
        case 1: case 2: case 3: case 4:
            return 0;
        case 5: case 6: case 7: case 8: case 9:
            sub_144d2ff00(a1, (void *)a3 + 64, a4);
            break;
        default:
            __unreachable();
        }
        v3 = v1->f0xb8_8 ^ 1;
    }
    return v3;
}

void sub_144d2fe10(struct s_144d2fe10_0 *a1, struct s_144d2fe10_1 *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    uint8_t local_59;
    uint8_t local_58[16];

    sub_141848cd0(a1, local_58);
    if (*(uint8_t *)local_58 != 1) {
        return;
    }
    v1 = a2->f0x40_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        *(uint32_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0;
        sub_1417f5300(a1, &local_59, a3, sub_140e76630((void *)a2 + 64, v2), local_58);
        if (local_59 != 1) break;
        VCALL(a1, 4)(a1, local_58);
        v3 = *(uint32_u *)local_58;
        if ((v3 & 0x1e) < 10) goto continue_b8;
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(local_58);
        } else {
            sub_145282af0(local_58);
        }
    continue_b8:
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = *(uint32_u *)local_58;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(local_58);
        } else {
            sub_145282af0(local_58);
        }
    }
    return;
}

void sub_144d2ff00(struct s_144d2ff00_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_81;
    uint8_t local_80[16];
    uint8_t local_60[16];

    sub_141848cd0(a1, local_60);
    if (*(uint8_t *)local_60 != 1) {
        return;
    }
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        *(uint32_u *)local_60 = 0;
        *(uint32_u *)local_80 = 0;
        *(uint64_u *)&local_60[8] = 0;
        *(uint64_u *)&local_80[8] = 0;
        VCALL(a2, 3)(a2, v2, local_80);
        sub_1417f5300(a1, &local_81, a3, local_80, local_60);
        if (local_81 != 1) break;
        VCALL(a1, 4)(a1, local_60);
        v3 = *(uint32_u *)local_80;
        if ((v3 & 0x1e) >= 10) {
            if ((v3 >> 9) & 1) {
                sub_141a1bbd0(local_80);
            } else {
                sub_145282af0(local_80);
            }
        }
        v4 = *(uint32_u *)local_60;
        if ((v4 & 0x1e) < 10) goto continue_b12;
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(local_60);
        } else {
            sub_145282af0(local_60);
        }
    continue_b12:
        v5 = v2 + 1;
        if (v1 == v5) {
            return;
        }
        v2 = v5;
    }
    v6 = *(uint32_u *)local_80;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(local_80);
        } else {
            sub_145282af0(local_80);
        }
    }
    v7 = *(uint32_u *)local_60;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(local_60);
        } else {
            sub_145282af0(local_60);
        }
    }
    return;
}
