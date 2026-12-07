#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f920.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

void sub_140a9f920(void *a1)
{
    void *v1;

    v1 = a1 + 120;
    sub_1400fd6e0(v1);
    sub_140a9f960(a1, 0);
    sub_140a9f960(a1, 1);
    ((void (*)(FD_ANYARGS))sub_140522430)(v1, 1); return;
}

void sub_140a9f960(void *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1404a7ed0_0 *v2;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 3) + 104;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1404a7ed0(v2);
        *(uint64_u *)(*(uint64_u *)v1 + 1104) = 0;
        *(uint64_u *)v1 = 0;
    }
    return;
}
