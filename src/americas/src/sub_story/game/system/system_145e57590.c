#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e57590.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c360.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_145e57590(struct s_145e57590_0 *a1, uint64_t a2, void *a3)
{
    struct s_14503e5b0_0 *v1;
    struct s_14503e5c0_0 *v2;

    a1->f0x0_64 = a2;
    v1 = *(ptr_u *)a3;
    if (v1 != NULL) {
        sub_14503e5b0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    a1->f0x8_64 = *(uint64_u *)a3;
    return;
}
