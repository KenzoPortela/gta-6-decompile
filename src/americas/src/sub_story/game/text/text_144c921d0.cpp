#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c921d0.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1456c7d30.h"

struct class_1466feb10 *sub_144c921d0(uint64_t a1)
{
    struct class_1466feb10 *v1;

    v1 = (struct class_1466feb10 *)sub_144f97130(264);
    ((struct class_1466feb10 *)(v1))->ctor(a1);
    ((struct class_1466feb10 *)(v1))->sub_144c65ac0();
    return v1;
}
