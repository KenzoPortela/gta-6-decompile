#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e0d610.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/frontend/frontend_14595c180.h"

struct class_1465eb0f0 *class_1465eb060__vf3(void)
{
    struct class_1465eb0f0 *v1;
    uint128_t v2;

    v1 = (struct class_1465eb0f0 *)((void * (*)(FD_ANYARGS))sub_1407f2880)(72,   &v2);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x7f7fffffffffffff;
        v1->f0x10_8 = 0;
        v1->f0x18_64 = 0xffffffff;
        v1->vt = (void *)&g_1465eb0f0;
        *(uint128_u *)((void *)v1 + 40) = v_eq32x4(v2, v2);
        v1->f0x38_64 = 0xffffffffffffffff;
        v1->f0x20_32 = 0;
        v1->f0x40_32 = 0;
        v1->f0x45_8 = 0;
    }
    return v1;
}
