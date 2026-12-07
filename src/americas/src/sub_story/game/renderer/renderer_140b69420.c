#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140320090.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_14048d790.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_141f75c00.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/scene/scene_145bdb830.h"

int32_t sub_140b69420(struct s_140b69420_0 *a1, uint32_t a2, uint16_t a3, uint8_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint8_t v3;
    struct s_14006dc20_1 *v4;
    struct s_1415e6b40_2 *v5;
    uint8_t local_4c[12];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x8_32 != 0) {
        return v1;
    }
    v2 = a6;
    v3 = a7;
    v4 = (struct s_14006dc20_1 *)a5;
    if ((uint8_t)sub_144ec5500(v2) != 0 && (uint16_t)(a1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        sub_14048d790(a1, 1, 1, v2);
    }
    sub_140320090(a1, a2, a3, a4, v2, v3, (uint8_t)((uint64_t)((v2 & 0xb) != 8) * 5 + 39), 0);
    if ((uint8_t)sub_144ec54f0(a1, v4) == 0) {
        v1 = 0;
    } else {
        if (((uint8_t)v2 & 8) == 0) {
            return v1;
        }
        *(uint64_u *)local_4c = 0xffffffff00000000;
        *(uint32_u *)&local_4c[8] = 0;
        if (((uint8_t)v2 & 2) != 0) {
            v5 = (struct s_1415e6b40_2 *)sub_1415e6b40(a1, local_4c, 0);
        } else if (((uint8_t)v2 & 1) == 0) {
            v5 = (struct s_1415e6b40_2 *)sub_145bdb8c0(a1, local_4c);
        } else {
            v5 = (struct s_1415e6b40_2 *)sub_141f75c00(a1, local_4c);
        }
        a1->f0x28_64 = (uint64_t)v5;
    }
    return v1;
}
