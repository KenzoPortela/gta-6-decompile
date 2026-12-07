#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fcd790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/scene/scene_141431370.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7f780.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"

void sub_141fcd790(struct s_141fcd790_0 *a1, uint8_t a2)
{
    struct s_141fcd790_32 *v1;
    void *v2, *v5, *v9;
    struct s_141fcd790_33 *v3;
    struct s_141fcd790_34 *v4;
    uint8_t v6, v10;
    uint64_t v7, v11;
    uint32_t v8;
    uint8_t local_40[8];
    uint8_t local_38[28];

    v1 = (struct s_141fcd790_32 *)sub_1452feab0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14525fbb0(local_40);
    v2 = (void *)v1->f0x70_64;
    v3 = (struct s_141fcd790_33 *)sub_144eb7520(v2, 1, 0);
    if (v3 == NULL) {
        v4 = (struct s_141fcd790_34 *)sub_144eb7520(v2, 141, 0);
        if (v4 == NULL) {
            return;
        }
        v5 = (void *)v4->f0x208_64;
        if (v5 == NULL) {
            return;
        }
        v6 = *(uint8_t *)v5;
        if (((v6 ^ 1) | a2) == 0) {
            if (*(uint8_t *)(v5 + 3) != 0) {
                return;
            }
        } else if (v6 == 0) {
            return;
        }
        v7 = v4->f0x190_64;
        *(uint64_u *)local_40 = v7;
        v8 = v4->f0x198_32;
        v4->f0x254_16 = 257;
    } else {
        v9 = (void *)v3->f0xa30_64;
        if (v9 == NULL) {
            return;
        }
        v10 = *(uint8_t *)v9;
        if (((v10 ^ 1) | a2) == 0) {
            if (*(uint8_t *)(v9 + 3) != 0) {
                return;
            }
        } else if (v10 == 0) {
            return;
        }
        *(uint64_u *)local_40 = v3->f0xa70_64;
        v8 = v3->f0xb14_32;
        sub_1413f1060(v3, 1, 0, 0);
        v7 = *(uint32_u *)local_40;
    }
    if ((uint32_t)v7 != 0) {
        if (v8 != 0) {
            v11 = *(uint64_u *)local_40;
            *(uint64_u *)&local_38[16] = 0x200000001;
            *(uint32_u *)&local_38[24] = 0;
            *(ptr_u *)&local_38[8] = a1;
            *(uint32_u *)local_38 = v8;
            sub_141431370(v11, local_38, 1);
        }
    }
    return;
}
