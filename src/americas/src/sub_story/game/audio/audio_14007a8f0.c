#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b42e0.h"

void class_1466d0cb0__vf3(struct class_1466d0cb0 *self, uint64_t a2)
{
    uint8_t local_28[12];

    sub_144de5390(self, local_28);
    if (*(int32_u *)&local_28[8] < 1) {
        return;
    }
    sub_1452b42e0(self->f0x90_64, a2, self); return;
}
