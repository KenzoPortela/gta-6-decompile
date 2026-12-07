#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3040.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a2f0.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

void *sub_1445c3040(struct s_145159650_0 *a1)
{
    struct s_1445c3040_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_1445c3040_32 *)sub_145159650(a1);
    if (v1 != NULL) {
        v1->f0x18_64 = v1->f0x18_64 + 1;
    }
    v2 = (void *)sub_14458a2f0(v1);
    v3 = v1->f0x18_64;
    v1->f0x18_64 = v3 - 1;
    if (v3 == 1) {
        sub_1402bd1e0(v1);
    }
    return v2;
}
