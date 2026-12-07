#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e66950.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_142e66950(struct s_142e66950_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;

    sub_141288090((void *)a1 + 16);
    v1 = (struct s_141b78860_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0x8_64 = 0;
    }
    v2 = (struct class_146197d60 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
        a1->f0x0_64 = 0;
    }
    return;
}

void sub_142e669a0(struct s_142e66950_0 *a1)
{
    sub_142e66950(a1);
    sub_142e66950((void *)a1 + 48);
    sub_142e66950((void *)a1 + 96);
    sub_142e66950((void *)a1 + 144);
    sub_142e66950((void *)a1 + 192); return;
}
