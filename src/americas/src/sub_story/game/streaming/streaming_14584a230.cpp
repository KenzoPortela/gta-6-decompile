#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a230.h"
#include "americas/src/sub_story/game/text/text_1433d95d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463ff0e0 *class_1463ff0e0::vf6()
{
    struct class_1463ff0e0 *v1;

    v1 = (struct class_1463ff0e0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1463ff0e0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463ff0e0 *class_1463ff0e0::ctor(struct class_1463ff0e0 *a2)
{
    this->vt = ((struct class_1463ff0e0_vtbl *)((void *)&g_1463ff0e0));
    this->f0x8_32 = 0;
    this->f0x8_32 = a2->f0x8_32;
    return this;
}
