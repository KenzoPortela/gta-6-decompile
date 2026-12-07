#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144938d20.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"

void sub_144938d20(struct class_14669b6b0 *a1)
{
    sub_1411b37f0(((struct class_14659e650 *)(((struct class_14669b6b0 *)(a1))->sub_144938d40())), a1); return;
}

struct class_1465a1960 *class_14669b6b0::sub_144938d40()
{
    if (this == NULL) {
        return ((struct class_1465a1960 *)(*(ptr_u *)&g_146dbf008));
    }
    return ((struct class_1465a1960 *)(this->vt->vf1(this)));
}
