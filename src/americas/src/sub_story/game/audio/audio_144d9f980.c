#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144d9f980.h"
#include "americas/src/sub_story/game/network/network_140004c10.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_14004b940.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa10.h"

int8_t class_1462fc060__vf25(struct class_1462fc060 *self, void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)class_146187fe0__vf24((struct class_146187fe0 *)self, a2) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144d9f9f0(self->f0x1290_64, self->f0x1298_64, a2);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            return class_146187fe0__vf25((struct class_146187fe0 *)self, a2);
        }
        v1 = 1;
    }
    return v1;
}

int8_t class_146187fe0__vf24(struct class_146187fe0 *self, uint64_t a2)
{
    uint64_t v1;

    v1 = self->f0x20_64;
    return (v1 + self->f0x1230_64 > a2) & (v1 + 16 <= a2);
}

int8_t sub_144d9f9f0(uint64_t a1, void *a2, void *a3)
{
    bool v1;

    v1 = sub_140004c10(a1, a2, a3) != 0;
    return v1;
}
