#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145da0750.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90540.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b23d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652a450 *sub_145da0750(void)
{
    struct class_14652a450 *v1;

    v1 = (struct class_14652a450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_14652a450 *)(v1))->ctor();
    }
    return v1;
}
