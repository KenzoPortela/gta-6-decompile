#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7e7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14535bad0.h"

int8_t sub_140a7e7e0(struct s_140a7e7e0_0 *a1, struct s_140a7e7e0_1 *a2, void *a3, int32_t a4)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v4;
    uint8_t v5;

    if (a4 < 0) {
        v1 = (uint32_t)sub_14535bad0(a1);
        if (v1 < 0) {
            return 0;
        }
        v2 = (uint32_t)v1;
    } else {
        v2 = (uint32_t)a4;
        if (*(uint8_t *)((void *)a1 + v2 * 24 + 1088) != 4) {
            return 0;
        }
    }
    v3 = (void *)a1 + v2 * 24;
    v4 = v3 + 1088;
    *(uint8_t *)v4 = 1;
    *(uint32_u *)(v3 + 1092) = a2->f0x9c_32;
    *(ptr_u *)(v3 + 1096) = a3;
    v5 = a2->f0x30_8;
    if (v5 != 4) {
        if (v5 != 3) {
            if (v5 != 2) {
                *(uint16_u *)(v3 + 1104) = 0;
            } else {
                *(uint16_u *)(v3 + 1104) = 16;
                a1->f0x3890_8 = 1;
            }
        } else {
            *(uint16_u *)(v3 + 1104) = 8;
            a1->f0x388f_8 = 1;
        }
    } else {
        *(uint16_u *)(v3 + 1104) = 4;
        a1->f0x388e_8 = 1;
    }
    return 1;
}
