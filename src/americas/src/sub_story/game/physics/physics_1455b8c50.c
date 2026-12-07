#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8c50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

int8_t class_1463ac740__vf4(uint64_t a1, struct s_1455b8c50_1 *a2)
{
    void *v1;
    struct s_1455b8c50_32 *v2;
    struct s_1455b8c50_33 *v3;
    struct s_1455b8c50_34 *v4;
    uint64_t v5;

    v1 = (void *)a2->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1455b8c50_33 *)v2->f0x128_64;
    if (v3 != NULL) {
        v4 = (struct s_1455b8c50_34 *)v3->f0x0_64;
        if (v4 != NULL) {
            v5 = v2->f0x130_64;
            if (v5 != 0) {
                if (v3->f0x24_8 == (uint8_t)(((uint32_t)v5 - v4->f0x30_32) >> 5)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
