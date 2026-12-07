#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efbf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4600.h"

int8_t sub_1432efbf0(void *a1, uint16_t a2)
{
    struct s_1432efbf0_32 *v1;
    struct s_1432efbf0_33 *v2;
    struct s_1432efbf0_34 *v3;

    if (a2 != 0) {
        v1 = *(ptr_u *)a1;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_1432efbf0_33 *)v1->f0x30_64;
            if (v2 != NULL) {
                v3 = (struct s_1432efbf0_34 *)v2->f0x10_64;
                return (v3->f0x168_8 & 0x40) >> 6;
            }
        }
    }
    return 0;
}
