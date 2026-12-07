#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3110.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a390.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

void sub_1445c3110(struct s_145159650_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1445c3110_32 *v2;
    uint64_t v3;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a5;
    v2 = (struct s_1445c3110_32 *)sub_145159650(a1);
    if (v2 != NULL) {
        v2->f0x18_64 = v2->f0x18_64 + 1;
    }
    local_3c = *(uint32_u *)a4;
    local_40 = *(uint32_u *)a3;
    local_44 = *(uint32_u *)a2;
    sub_14458a390(v2, &local_44, &local_40, &local_3c, v1);
    v3 = v2->f0x18_64;
    v2->f0x18_64 = v3 - 1;
    if (v3 == 1) {
        sub_1402bd1e0(v2); return;
    }
    return;
}
