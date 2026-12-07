#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583baa0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"

struct class_1465eb058 *class_1465eafb0__vf3(void)
{
    struct class_1465eb058 *v1;

    v1 = (struct class_1465eb058 *)sub_1407f2880(56);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465eb058;
        *(uint64_u *)((void *)v1 + 8) = 0;
        *(uint64_u *)((void *)v1 + 16) = 0xffffffff;
        v1->f0x18_32 = 0x7f7fffff;
        *(uint128_u *)((void *)v1 + 28) = 0;
        v1->f0x2c_64 = 0x1007f7fffff;
    }
    return v1;
}
