#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e8480.h"
#include "americas/src/sub_story/game/network/network_1417fca80.h"
#include "americas/src/sub_story/game/network/network_1417fcb10.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

void *class_1463094e0::vf10(void *a2)
{
    uint32_t v1, v2;
    uint32_t local_1c;

    this->sub_1417fcb10(&local_1c);
    v1 = local_1c;
    if ((~v1 & 0x3fffff) != 0) {
        v2 = *(uint32_u *)(this->vt->vf12__purecall(this)   + 8);
        sub_144d9edb0(v2, a2, v1);
    } else {
        *(uint32_u *)a2 = 0xfffffff;
    }
    return a2;
}
