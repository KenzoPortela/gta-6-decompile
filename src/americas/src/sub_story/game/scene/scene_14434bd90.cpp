#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14434bd90.h"
#include "americas/src/sub_story/game/scene/scene_14434bd20.h"
#include "americas/src/sub_story/game/scene/scene_14434bd60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1458bf440.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

struct class_1465e7f60 *class_1465e7f60::vf1()
{
    struct class_1465e7f60 *v1;

    v1 = (struct class_1465e7f60 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e7f60 *)(v1))->ctor();
    }
    ((struct class_1465e7f00 *)(this))->sub_1458bf440(((struct class_1465e7f00 *)(v1)));
    v1->f0x30_32 = this->f0x30_32;
    return v1;
}
