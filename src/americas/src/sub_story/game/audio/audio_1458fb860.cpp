#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fb860.h"
#include "americas/src/sub_story/game/audio/audio_140935be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619c870 *sub_1458fb860(void)
{
    struct class_14619c870 *v1;

    v1 = (struct class_14619c870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14619c870 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619c870 *class_14619c870::ctor()
{
    this->vt = ((struct class_14619c870_vtbl *)((void *)&g_14619c870));
    return this;
}
