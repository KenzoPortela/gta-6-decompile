#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14207f7d0.h"
#include "americas/src/sub_story/game/scene/scene_140eca860.h"
#include "americas/src/sub_story/game/scene/scene_140eca8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141755250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146531520 *sub_14207f7d0(void)
{
    struct class_146531520 *v1;

    v1 = (struct class_146531520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 16);
    if (v1 != NULL) {
        ((struct class_146530160 *)((struct class_146530160 *)v1))->ctor();
        v1->vt = ((struct class_146531520_vtbl *)((void *)&g_146531520));
    }
    return v1;
}
