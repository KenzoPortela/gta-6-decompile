#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c5cd0.h"

void sub_14593bb00(uint64_t a1, struct class_1463d3680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d3680 *)(a2))->ctor(); return;
}

struct class_1463d3680 *class_1463d3680::ctor()
{
    this->vt = ((struct class_1463d3680_vtbl *)((void *)&g_1463d3680));
    this->f0x8_32 = 0x3f800000;
    return this;
}
