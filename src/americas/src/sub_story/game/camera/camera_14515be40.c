#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14515be40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

struct class_14663fb60 *class_14663fb60__vf3(void *a1, struct s_14515be40_1 *a2)
{
    struct s_14515be40_32 *v1, *v2;
    uint8_t v3;
    void *v4;
    struct class_14663bde0 *v5;

    VCALL(a1, 0)(a1, 0);
    v1 = (struct s_14515be40_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        do {
            v2 = (struct s_14515be40_32 *)v1->f0x6f20_64;
            v3 = ((uint64_t)&v1->f0x6f20_64 > (uint64_t)a1) & ((uint64_t)v1 <= (uint64_t)a1);
            v1 = v2;
        } while (((v1 != NULL) & (v3 ^ 1)) != 0);
        if (v3 != 0) {
            v4 = (void *)a2->f0x18_64;
            *(ptr_u *)a1 = v4;
            a2->f0x18_64 = (uint64_t)a1;
            return (struct class_14663fb60 *)v4;
        }
    }
    v5 = *(ptr_u *)&g_14abcc310;
    return v5->vt->vf12__purecall(v5, a1);
}
