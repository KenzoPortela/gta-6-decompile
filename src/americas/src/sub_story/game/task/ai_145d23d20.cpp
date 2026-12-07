#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d23d20.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/camera/camera_142f79090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b6648 *class_1463b6648::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463b6648_vtbl *)((void *)&g_1463b6648));
    this->f0x30_64 = (uint64_t)&g_1463b6670;
    this->f0x60_64 = 4;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248, &g_1463b6670);
    }
    return this;
}
