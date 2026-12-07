#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141af5440.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"

int32_t sub_141af5440(struct s_141af5440_0 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t v1, v10;
    uint64_t v2, v3, v9;
    uint16_t v4, v5;
    uint32_t v6, v7, v8, v11, v12;

    v1 = a1->f0x7_8;
    if (v1 == 118 || v1 == 20) {
        if (a3 == 0) {
            v2 = (a2 & 0xffffffffffffff00) | 1;
        } else {
            v2 = (a2 & 0xffffffffffffff00) | 2;
        }
        v3 = sub_142474700(v1, v2);
    } else {
        v3 = sub_144d9f3c0(v1);
    }
    if ((uint32_t)a2 != 0) {
        v4 = a1->f0x0_16;
        v5 = a1->f0x2_16;
        v6 = a1->f0x6_8 == 3 ? (uint32_t)a1->f0x4_16 : 1;
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = sub_141af54e0(v4, (uint8_t)v7, (uint32_t)v3);
            v10 = (uint8_t)v7 & 0x1f;
            v11 = lshr32(v6, v10);
            v12 = v7 + 1;
            v8 = v8 + (v11 + (v11 == 0)) * (lshr32((uint32_t)v5, v10) * (uint32_t)v9);
            if ((uint32_t)a2 == v12) {
                return v8;
            }
            v7 = v12;
        }
    }
    return 0;
}

int32_t sub_141af54e0(uint16_t a1, uint8_t a2, uint32_t a3)
{
    return (((((uint32_t)a1 >> (a2 & 0x1f)) * a3) >> 3) + 255) & 0x3fffff00;
}
