#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143211870.h"
#include "americas/src/sub_story/game/script/script_1416a5140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae220.h"

struct class_1465109c0 *class_146510a80::vf1()
{
    struct class_1465109c0 *v1;

    v1 = (struct class_1465109c0 *)sub_144f97130(240);
    if (v1 != NULL) {
        ((struct class_1465109c0 *)(v1))->ctor();
    }
    this->f0x8_64 = (uint64_t)v1;
    return v1;
}
