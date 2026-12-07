#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417893d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e9260 *class_1465e9260::vf1()
{
    struct class_1465e9260 *v1;

    v1 = (struct class_1465e9260 *)sub_144f97130(16);
    ((struct class_1465e7ae0 *)((struct class_1465e7ae0 *)v1))->ctor();
    v1->vt = ((struct class_1465e9260_vtbl *)((void *)&g_1465e9260));
    v1->f0x8_64 = this->f0x8_64;
    return v1;
}
