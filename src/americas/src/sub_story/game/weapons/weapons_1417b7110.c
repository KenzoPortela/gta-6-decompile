#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b7110.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_1414c1350.h"

int8_t sub_1417b7110(struct s_1417b7110_0 *a1, uint32_t a2, int8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3, v8;
    struct s_1417b7110_32 *v4;
    uint64_t v5, v6;
    struct s_1417b7110_33 *v7;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = (struct s_1417b7110_32 *)a1->f0x888_64;
    if (v4 == NULL) {
        return 0;
    }
    if (((a3 > -1) & (a4 ^ 1)) == 0 && v4->f0x8_32 == a2) {
        return 0;
    }
    a1->f0x898_32 = a2;
    v5 = a1->f0x230_64;
    v6 = ((uint32_t)v3 << 20) | ((uint32_t)a4 << 7) | (v5 & 0xffffffffffefff7f);
    a1->f0x230_64 = ((v5 >> 32) & 1 ? v6 : (v2 == 0 ? v6 : v6 | 0x100000000)) & 0xfffffffffffffeff;
    ((void (*)(FD_ANYARGS))sub_1414c1350)(a1,   &v7);
    if (a3 < 0) {
        a1->f0x8f0_8 = 255;
    } else {
        a1->f0x8f0_8 = a3;
        v7 = (struct s_1417b7110_33 *)sub_141315870(a1);
        if (v7 != NULL && v7->f0x8_32 == 0) {
            a1->f0x230_8 = a1->f0x230_8 | 0x80;
        }
    }
    v8 = 1;
    if (v1 == 0) {
        return v8;
    }
    a1->f0x231_8 = a1->f0x231_8 | 8;
    return v8;
}
