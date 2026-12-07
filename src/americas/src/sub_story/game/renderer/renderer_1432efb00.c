#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

float sub_1432efb00(struct s_1432efb00_0 *a1, struct s_1432efb00_1 *a2, uint64_t a3)
{
    uint64_t v1, v2;
    struct s_1432efb00_32 *v3;
    struct s_1432efb00_34 *v4, *v5;
    void *v6, *v9;
    float v7, v8;

    if (a2 != NULL) {
        v1 = sub_144ef6280(a2->f0x9c_32);
        v2 = (uint32_t)a3;
        if (v1 == 0) {
            a3 = v2;
        } else {
            if ((*(uint8_t *)(v1 + 128) & 8) != 0 || (*(uint8_t *)(v1 + 268) & 8) != 0) {
                return sub_1405fda70(a1, a2, (uint32_t)a3);
            }
            a3 = v2;
        }
    }
    if ((uint32_t)a3 != -1 && a1->f0x118_16 > (uint32_t)a3) {
        v3 = *(ptr_u *)(a1->f0x110_64 + ((uint64_t)(uint32_t)a3 << 3));
        if (v3 != NULL) {
            v4 = *(ptr_u *)(v3->f0x10_64 + 232);
            v5 = (struct s_1432efb00_34 *)(a1->f0x10_64 + 404);
            v6 = (void *)((v4 == NULL ? (uint64_t)v5 : (uint64_t)v4) + 20);
            v7 = f32_max_x86(*(float_u *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)v5) + 24), *(float_u *)v6);
            v8 = v7 * as_f32((uint32_t)sub_1405fda70(a1, a2, a3));
            return v8;
        }
    }
    v9 = (void *)a1->f0x10_64;
    v4 = NULL;
    v5 = v9 + 404;
    v6 = v9 + 424;
    v7 = f32_max_x86(*(float_u *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)v5) + 24), *(float_u *)v6);
    v8 = v7 * as_f32((uint32_t)sub_1405fda70(a1, a2, a3));
    return v8;
}
