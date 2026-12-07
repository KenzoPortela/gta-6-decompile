#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d440.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141718370.h"
#include "americas/src/sub_story/game/scene/scene_14434bfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1458bf440.h"

struct class_1465e9600 *class_1465e9600::vf1()
{
    struct class_1465e9600 *v1;

    v1 = (struct class_1465e9600 *)sub_144f97130(48);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
    ((struct class_1465e7f00 *)((struct class_1465e7f00 *)v1))->ctor();
    v1->vt = ((struct class_1465e9600_vtbl *)((void *)&g_1465e9600));
    ((struct class_1465e7f00 *)(this))->sub_1458bf440(((struct class_1465e7f00 *)(v1)));
    return v1;
}
