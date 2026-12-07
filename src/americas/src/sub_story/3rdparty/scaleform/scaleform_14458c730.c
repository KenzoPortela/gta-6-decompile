#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c730.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_14458c730(struct s_14458c730_0 *a1, uint32_t a2)
{
    struct class_14663bde0 *v1;
    uint64_t v2;

    sub_140eb2cf0(a1);
    v1 = *(ptr_u *)&g_14abcc310;
    v2 = v1->vt->vf10__purecall(v1, (uint64_t)(a2 + 1) << 2, 0);
    a1->f0x10_64 = v2;
    *(uint32_u *)v2 = a2;
    return;
}
