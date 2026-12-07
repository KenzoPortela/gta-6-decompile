#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141490280.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463ff270 *class_1463ff270::vf6()
{
    struct class_1463ff270 *v1;

    v1 = (struct class_1463ff270 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463ff270 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463ff270 *class_1463ff270::ctor(struct class_1463ff270 *a2)
{
    this->vt = ((struct class_1463ff270_vtbl *)((void *)&g_1463ff270));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x8_32 = a2->f0x8_32;
    this->f0x10_64 = a2->f0x10_64;
    this->f0x18_32 = a2->f0x18_32;
    return this;
}
