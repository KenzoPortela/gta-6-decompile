#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f32f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

int8_t sub_1407f32f0(struct s_1407f32f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3, v7, v9;
    struct s_1407f32f0_32 *v4;
    struct s_1407f32f0_33 *v5;
    struct s_1407f32f0_34 *v6;
    struct s_1407f32f0_35 *v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        v3 = 1;
        if ((*(uint8_t *)(v2 + 132) & 4) != 0 || (*(uint8_t *)(v2 + 272) & 4) != 0) {
            return v3;
        }
    }
    v4 = (struct s_1407f32f0_32 *)sub_144da6540(v1);
    if (v4 != NULL) {
        v5 = (struct s_1407f32f0_33 *)v4->f0x1078_64;
        if (v5 != NULL && v5->f0x1dc_32 != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_1454387b0(v1) == 0) {
        return 0;
    }
    v6 = (struct s_1407f32f0_34 *)sub_1402eb370(a1, 0);
    if (v6 == NULL) {
        v7 = 1;
    } else {
        v7 = v6->f0xb22c_32 != 1;
    }
    v8 = (struct s_1407f32f0_35 *)sub_144f68b80(a1->f0x9c_32);
    if (v8 != NULL) {
        v9 = v8->f0xccc8_8 != 0;
        if ((~v7 & v9) != 0) {
            v5 = (struct s_1407f32f0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
            return 1;
        }
    }
    return 0;
}
