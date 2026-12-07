#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145928f40.h"
#include "americas/src/sub_story/game/script/script_1416a6280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323830 *sub_145928f40(void)
{
    struct class_146323830 *v1;

    v1 = (struct class_146323830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146323830 *)(v1))->ctor();
    }
    return v1;
}

struct class_146323830 *class_146323830::ctor()
{
    this->vt = ((struct class_146323830_vtbl *)((void *)&g_146323830));
    this->f0x8_64 = 0;
    return this;
}
