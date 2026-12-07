#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458bf3f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141718370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1458bf440.h"

struct class_1465e9640 *class_1465e9640::vf1()
{
    struct class_1465e9640 *v1;

    v1 = (struct class_1465e9640 *)sub_144f97130(48);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
    ((struct class_1465e7f00 *)((struct class_1465e7f00 *)v1))->ctor();
    v1->vt = ((struct class_1465e9640_vtbl *)((void *)&g_1465e9640));
    ((struct class_1465e7f00 *)(this))->sub_1458bf440(((struct class_1465e7f00 *)(v1)));
    return v1;
}
