#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19640.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t sub_144d19640(void *a1, struct s_144d19640_1 *a2)
{
    uint32_t v1, v2;

    VCALL(a1, 1)(a1, 2, "The method XMLList::AS3propertyIsEnumerable() is not implemented\n");
    v1 = a2->f0x0_32;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(a2);
        } else {
            sub_145282af0(a2);
        }
    }
    v2 = (a2->f0x0_32 & 0xffffffe0) + 1;
    a2->f0x0_32 = v2;
    a2->f0x10_8 = 0;
    return v2;
}
