#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417551e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2e10.h"
#include "americas/src/sub_story/game/scene/scene_140eca8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141755250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530210 *sub_1417551e0(void)
{
    struct class_146530210 *v1;

    v1 = (struct class_146530210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(320, 16);
    if (v1 != NULL) {
        ((struct class_146530210 *)(v1))->ctor();
    }
    return v1;
}

struct class_146530210 *class_146530210::ctor()
{
    ((struct class_146530160 *)((struct class_146530160 *)this))->ctor();
    this->vt = ((struct class_146530210_vtbl *)((void *)&g_146530210));
    this->f0x90_32 = 0x7f7fffff;
    this->f0x12c_32 = 0xffffffff;
    this->f0x130_16 = 0xffff;
    return this;
}
