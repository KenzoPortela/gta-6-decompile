#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f6ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f6b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465ca5b0 *class_1465ca730::vf3()
{
    struct class_1465ca5b0 *v1;

    v1 = (struct class_1465ca5b0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1465ca5b0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ca5b0 *class_1465ca5b0::ctor(struct class_1465ca730 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_1465ca5b0_vtbl *)((void *)&g_1465ca5b0));
    return this;
}
