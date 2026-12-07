#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c40240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/audio/audio_1411607c0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_141b28650.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14540baa0.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"

void sub_145c40240(struct s_141160a80_0 *a1, struct s_141778760_2 *a2, struct s_141778750_2 *a3, uint16_t a4, uint64_t a5, uint32_t a6)
{
    struct s_145c40240_35 *v1;
    uint32_t v2, v5, v6;
    struct s_145c40240_32 *v3;
    struct s_145c40240_33 *v4;
    struct s_145c40240_34 *v7;

    v1 = (struct s_145c40240_35 *)a5;
    v2 = a6;
    v3 = *(ptr_u *)&g_14ab7f650;
    v4 = (struct s_145c40240_33 *)sub_141778700(v3->f0x58_64, v3->f0x60_16, a2, a3);
    v5 = a4;
    if (((uint8_t)~v5 & 0x12) == 0) {
        if (!((a4 >> 8) & 1)) {
            if (v4 == NULL) {
                return;
            }
            if (!(v4->f0x40_f32 >= 0.0f)) {
                return;
            }
            return;
        }
        if (v4 != NULL) {
            if (v4->f0x40_f32 >= 0.0f) {
                return;
            }
        }
    }
    if (((uint8_t)a4 & 0x40) != 0 && ((v4 == NULL) | ((int8_t)a4 < 0)) == 0) {
        if (v4->f0x2c_f32 >= 0.0f) {
            return;
        }
    }
    if (((uint8_t)a4 & 1) != 0) {
        return;
    }
    if (((uint8_t)a4 & 0xc) != 0) {
        if (v4 == NULL) {
            return;
        }
        return;
    }
    v6 = v5 & 2;
    if ((uint8_t)sub_145c404a0(a1, (uint8_t)(v6 >> 1), (uint8_t)((v5 & 0x10) >> 4)) != 0) {
        return;
    }
    if (v2 != 0) {
        v7 = (struct s_145c40240_34 *)sub_141160a80(a1, v2, 1);
        if (v7 != NULL) {
            if (v7->f0x58_f32 >= 0.0f) {
                return;
            }
        }
    }
    if (((v1 == NULL) | (uint8_t)(v6 >> 1)) == 0) {
        if (v1->f0x4c_f32 >= 0.0f) {
            return;
        }
    }
    if (v4 == NULL) {
        return;
    }
    if (((uint8_t)a4 & 0x20) != 0) {
        if (v4->f0x1c_f32 >= 0.0f) {
            return;
        }
    }
    if (((uint8_t)a4 & 2) != 0) {
        if (!((a4 >> 8) & 1)) {
            if (v4->f0x18_f32 >= 0.0f) {
                return;
            }
        }
        return;
    }
    if ((a4 >> 10) & 1) {
        if (v4->f0x48_f32 >= 0.0f) {
            return;
        }
    }
    if ((a4 >> 9) & 1) {
        if (v4->f0x24_f32 >= 0.0f) {
            return;
        }
    }
    return;
}

int8_t sub_145c404a0(struct s_145c404a0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_145c404a0_32 *v2;
    void *v3;
    struct s_145c404a0_33 *v4;
    struct s_145c404a0_34 *v5;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_145c404a0_32 *)sub_144f12500(v1);
    if (v2 == NULL) {
        if (((uint8_t)sub_141b291b0(3, v1) & a2) == 0) {
            return 0;
        }
    } else {
        v3 = (void *)v2->f0x30_64;
        v4 = (struct s_145c404a0_33 *)sub_144f124c0(v3, 0);
        if ((uint32_t)sub_14540bfc0(v4->f0x310_32, v4->f0x314_32) == 0) {
            if (((uint8_t)sub_141b291b0(3, v1) & a2) != 1) {
                return 0;
            }
            v3 = (void *)v2->f0x30_64;
        }
        v5 = (struct s_145c404a0_34 *)sub_144f124c0(v3, 0);
        if (v5->f0x30c_32 == 1) {
            return 1;
        }
    }
    v5 = (struct s_145c404a0_34 *)sub_14584cea0(a1, a2, a3);
    if ((uint8_t)(uint64_t)v5 != 0) {
        return 1;
    }
    return 0;
}
