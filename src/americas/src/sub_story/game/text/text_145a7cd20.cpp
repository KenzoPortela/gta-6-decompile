#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7cd20.h"
#include "americas/src/sub_story/game/control/control_140bb7cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144604dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465b7890 *class_14664fb10::vf2()
{
    struct class_1465b7890 *v1;

    v1 = (struct class_1465b7890 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_1465b7890 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b7890 *class_1465b7890::ctor(struct class_14664fb10 *a2)
{
    this->vt = ((struct class_1465b7890_vtbl *)((void *)&g_1465b7890));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_32 = 0x1ffff;
    return this;
}
