#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c71810.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5310.h"
#include "americas/src/sub_story/game/network/network_144c541b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146704030 *sub_144c71810(uint64_t a1)
{
    struct class_146704030 *v1;

    v1 = (struct class_146704030 *)sub_144f97130(552);
    ((struct class_146704030 *)(v1))->ctor(a1);
    sub_144c541b0(((struct class_146705a30 *)(v1)));
    return v1;
}
