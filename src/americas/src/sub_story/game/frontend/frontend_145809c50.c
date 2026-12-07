#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145809c50.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"

struct s_145809c50_16 *sub_145809c50(void *a1, void *a2)
{
    struct s_145809c50_16 *v1;

    v1 = (struct s_145809c50_16 *)sub_141722f30(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return VCALL(&v1->f0x18_64, 2)((void *)v1 + 24, 20, *(uint64_u *)a1);
}
