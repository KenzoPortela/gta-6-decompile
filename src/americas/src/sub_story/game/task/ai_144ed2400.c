#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed2400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f205e0.h"

void sub_144ed2400(uint64_t a1)
{
    if ((uint8_t)sub_144f205e0(a1) == 0) {
        return;
    }
    sub_144ed2430(a1 & 0xfffffffffffffff0); return;
}

void sub_144ed2430(struct s_144ed2430_0 *a1)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3, v5;
    uint8_t local_20[8];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v1) == 0) {
        return;
    }
    v2 = sub_144ef6280(v1);
    if (v2 == 0) {
        return;
    }
    if ((*(uint8_t *)(v2 + 36) & 2) == 0 && (*(uint8_t *)(v2 + 176) & 2) == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        v3 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a1, 21)(a1, 0xffffffff), local_20, 0xbad1f873);
        if (*(uint8_t *)local_20 == 0) {
            v3 = 0xffffffff;
        } else {
            v3 = *(uint32_u *)&local_20[4];
        }
    }
    sub_14338abc0(a1, v3, 0, 1);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        v4 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a1, 21)(a1), local_20, 0xb0cf01c3);
        if (*(uint8_t *)local_20 == 0) {
            v4 = 0xffffffff;
        } else {
            v4 = *(uint32_u *)&local_20[4];
        }
    }
    sub_14338abc0(a1, v4, 1, 0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        v5 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a1, 21)(a1, 0xffffffff), local_20, 0x3331f5d7);
        if (*(uint8_t *)local_20 == 0) {
            v5 = 0xffffffff;
        } else {
            v5 = *(uint32_u *)&local_20[4];
        }
    }
    sub_14338abc0(a1, v5, 2, 1);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        v6 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a1, 21)(a1), local_20, 0x81d2d8be);
        if (*(uint8_t *)local_20 == 0) {
            v6 = 0xffffffff;
        } else {
            v6 = *(uint32_u *)&local_20[4];
        }
    }
    sub_14338abc0(a1, v6, 3, 0); return;
}
