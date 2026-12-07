#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff50.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_1401eb240(struct class_146342a00 *a1)
{
    uint32_t v1, v13;
    struct s_1401eb240_33 *v2;
    struct s_1401eb240_34 *v3, *v8;
    uint64_t v4, v5, v6, v7, v10, v11, v12;
    struct s_1401eb240_35 *v9, *v14;
    uint16_t v15;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1401eb240_33 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1401eb240_34 *)v2->f0x88_64;
    v4 = a1->f0x230_64;
    v5 = a1->f0x238_64;
    v6 = *(uint64_u *)&g_14abb6908;
    v7 = *(uint64_u *)&g_14abb6900;
    v8 = v3 == NULL ? (struct s_1401eb240_34 *)&g_14abb6900 : v3;
    if (v8->f0x8_64 != v5 || v8->f0x0_64 != v4) {
        if (((v4 ^ v7) | (v5 ^ v6)) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140e1ff50(v1, v8) == 0) {
            return 0;
        }
    }
    v9 = (struct s_1401eb240_35 *)v2->f0xb0_64;
    v10 = a1->f0x250_64;
    v11 = a1->f0x258_64;
    v12 = v5 ^ v6;
    v13 = (v12 & 0xffffffffffffff00) | (uint8_t)(((v4 ^ v7) | v12) != 0);
    v14 = v9 != NULL ? v9 : (struct s_1401eb240_35 *)&g_14abb6900;
    if (v14->f0x8_64 != v11 || v14->f0x0_64 != v10) {
        if (((v7 ^ v10) | (v6 ^ v11)) != 0) {
            return 0;
        }
        v9 = (struct s_1401eb240_35 *)sub_140e1ff50(v1, v14);
        if ((uint8_t)(uint64_t)v9 == 0) {
            return 0;
        }
        v13 = v13;
    }
    if ((uint8_t)v13 == 0 && ((v10 ^ v4) | (v11 ^ v5)) == 0) {
        v15 = a1->f0xd2_16;
        if (((uint32_t)v15 & 0x1fc) != 0) {
            return 0;
        }
        v9 = (struct s_1401eb240_35 *)(uint64_t)v15;
    }
    return 1;
}
