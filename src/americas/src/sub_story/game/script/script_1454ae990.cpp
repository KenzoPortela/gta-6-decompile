#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454ae990.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/script/script_140c95e00.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"

uint64_t sub_1454ae990(struct s_1454ae990_0 *a1, void *a2, void *a3, float a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1454ae990_33 *v4;
    uint128_t v5;
    uint8_t v6;
    uint64_t local_30;

    v1 = *(uint32_u *)a3;
    v2 = (uint32_t)(uint16_t)v1 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return v2;
    }
    v4 = ((struct s_14019bd50_35 *)(*(ptr_u *)v3));
    if (v4 == NULL || *(uint8_t *)(((char *)(a2)) + 342) != 1) {
        return v2;
    }
    if ((*(uint8_t *)(((char *)(a2)) + 26) & 0x20) != 0) {
        return v2;
    }
    local_30 = 0xffffffff00000000;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
    v2 = ((struct class_14653e240 *)((struct class_14653e240 *)a1))->vf47(a3, &local_30, (uint32_t)(uint16_t)v5 | 0x10000);
    if ((uint8_t)v2 == 0) {
        v6 = v4->f0x155_8;
        if ((uint32_t)((uint64_t)v6 - 6) > 1) {
            if (v6 != 15) {
                return v6;
            }
            v2 = v6;
        } else {
            v2 = v6;
        }
    }
    if (a4 >= a1->f0x80c_f32 && (a1->f0x22b_8 & 0x10) == 0) {
        v2 = sub_140c95e00(((struct s_14002cd70_0 *)(a2)), local_30);
        a1->f0x80c_f32 = a4;
    }
    return v2;
}
