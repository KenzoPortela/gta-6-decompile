#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/peds/peds_1430af820.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/script/script_1457f9590.h"
#include "americas/src/sub_story/game/streaming/streaming_1458bff90.h"

void sub_141aec590(struct class_1463c9130 *a1, uint8_t a2)
{
    struct s_141aec590_32 *v1;
    struct s_141aec590_33 *v2;
    struct s_141aec590_34 *v3;
    uint64_t v4, v5, v6;

    if ((a1->f0x500_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_141aec590_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141aec590_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141aec590_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return;
    }
    v4 = sub_1406d3bd0(v3->f0x30_32, 0xb0b01e11);
    v5 = sub_1409c4860(v3->f0x44_32, v3->f0x48_64, 0xe057cb41);
    if (a2 == 0) {
        v6 = a1->f0x4f8_64;
        if (!((v6 >> 38) & 1)) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1457f9590)(a1, (uint16_t)v2->f0x1e00_32, 65)   == 0) goto L_b5;
        }
        a1->f0x4f8_64 = v6 | 0x4000000000;
        if ((uint8_t)v4 == 0) {
            sub_14049c360(v3, 0xb0b01e11); return;
        }
        sub_1430af820(a1);
        sub_14049c360(v3, 0xb0b01e11);
        sub_1430af840(a1, v1, v2); return;
    }
L_b5:
    sub_14089ac80(v3, 0xe057cb41);
    sub_14049c360(v3, 0xb0b01e11);
    if ((uint8_t)v4 != 0) {
        sub_1430af840(a1, v1, v2);
    }
    if ((uint8_t)v5 != 0) {
        sub_1458bff90(v2->f0x6e70_64); return;
    }
    return;
}
