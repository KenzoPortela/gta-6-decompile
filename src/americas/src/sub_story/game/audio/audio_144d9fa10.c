#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa10.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f980.h"

int8_t class_146187fe0__vf25(struct class_146187fe0 *self, void *a2)
{
    uint8_t v1;
    void *v2;

    if (__builtin_expect(!!((uint8_t)class_146187fe0__vf24(self, a2) == 0 || (*(uint8_t *)(a2 - 1) & 4) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a2 - 16;
        v1 = *(uint32_u *)v2 == (uint32_t)(uint64_t)v2;
    }
    return v1;
}
