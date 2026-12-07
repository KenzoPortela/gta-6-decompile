#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87e60.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140a87e60(struct s_140a87e60_0 *a1)
{
    uint64_t v1;

    sub_140a87ea0(a1);
    a1->f0x1c_32 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}
