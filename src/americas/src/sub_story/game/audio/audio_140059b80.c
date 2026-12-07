#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140059b80.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"

void class_1465f4e20__vf5(struct class_1465f4e20 *self)
{
    uint16_t v1, v4, v5, v6, v7;
    uint64_t v2;
    void *v3;

    v1 = self->f0x26_16;
    self->f0x26_16 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = self->f0x60_64;
    if (v2 != 0) {
        sub_144ee8ec0(v2);
        self->f0x60_64 = 0;
        self->f0x118_8 = self->f0x118_8 & 0xfb;
        if ((self->f0x117_8 & 8) != 0) {
            v3 = (void *)sub_144f131b0(self->f0x68_16);
            sub_14007bc40(v3, (uint32_t)(int16_t)self->f0xbe_16);
        }
    }
    v4 = self->f0x8_16;
    if (v4 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v4);
        self->f0x8_16 = 0xffff;
    }
    v5 = self->f0xa_16;
    if (v5 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v5);
        self->f0xa_16 = 0xffff;
    }
    v6 = self->f0xc_16;
    if (v6 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v6);
        self->f0xc_16 = 0xffff;
    }
    v7 = self->f0xe_16;
    if (v7 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v7);
        self->f0xe_16 = 0xffff;
    }
    return;
}
