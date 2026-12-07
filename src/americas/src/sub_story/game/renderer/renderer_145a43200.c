#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a43200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/physics/physics_143ba4410.h"
#include "americas/src/sub_story/game/physics/physics_143ba4460.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

void sub_145a43200(struct class_1466605f0 *a1)
{
    struct s_145a43200_32 *v1;
    struct s_145a43200_33 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_145a43200_36 *v5;
    uint32_t local_1c;

    v1 = (struct s_145a43200_32 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145a43200_33 *)a1->f0x5f0_64;
    v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_145a432a0(*(uint32_u *)(v2->f0x418_64 + 188), v3, v1->f0x9c_32) == 0 || v2->f0xa8_32 == 0) {
        return;
    }
    sub_140c29de0(&local_1c, v3);
    v4 = sub_140c29e20(local_1c);
    if (v4 != 0) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL && v5->f0x173_8 == 1) {
            v2->f0x3e_8 = v2->f0x3e_8 | 0x10;
        }
    }
    return;
}

int8_t sub_145a432a0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_145a432a0_32 *v1;
    void *v2, *v4;
    struct s_145a432a0_33 *v3;

    if ((a1 & 0x4000004) == 0) {
        return 0;
    }
    v1 = (struct s_145a432a0_32 *)sub_144eda820(a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x110_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_143ba4410(v2, 2) != 0) {
                return 0;
            }
        }
    }
    v3 = (struct s_145a432a0_33 *)sub_144eda820(a3);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x110_64;
        if (v4 != NULL) {
            v3 = (struct s_145a432a0_33 *)sub_143ba4460(v4, 2);
            if ((uint8_t)(uint64_t)v3 != 0) {
                return 0;
            }
        }
    }
    return 1;
}
