#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14321e110.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/system/system_140abe1c0.h"
#include "americas/src/sub_story/game/text/text_141bee870.h"

void *class_1463d8fe0::vf27(void *a2, void *a3)
{
    struct s_14321e110_32 *v1;
    void *v2;

    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->vf27(a2, a3);
    v1 = (struct s_14321e110_32 *)this->f0x2d0_64;
    v2 = (void *)v1->f0x1b8_64;
    if (v2 != NULL && v1->f0x1b1_8 == 1) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v2)) + 208);
        *(uint32_u *)a3 = 0x3f800000;
    }
    return v2;
}
