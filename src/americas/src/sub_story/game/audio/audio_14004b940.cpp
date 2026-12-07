#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14004b940.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_144dac520.h"
#include "americas/src/sub_story/game/scene/scene_144db8160.h"
#include "americas/src/sub_story/game/system/system_1455aa5f0.h"

uint64_t class_1462fc060__vf0(struct class_1462fc060 *self, uint64_t a2, void *a3)
{
    int64_t v1;

    v1 = sub_1455aa5f0(a2, a3);
    if (v1 < 0) {
        return ((struct class_146187fe0 *)((struct class_146187fe0 *)self))->vf0(a2, a3);
    }
    return sub_144dac520(((void *)(self->f0x1280_64)), v1);
}
