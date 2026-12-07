#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404ed450.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/audio/audio_140094800.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/stats/stats_141fe91a0.h"
#include "americas/src/sub_story/game/audio/RollingReset.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"

void class_14639cab0__vf66(struct class_14639cab0 *self, struct s_1404ed450_1 *a2)
{
    int32_t v1;

    if (a2 == NULL) {
        return;
    }
    if (self->f0x20_8 != 1) {
        return;
    }
    v1 = a2->f0x8_32 - 1;
    if (__builtin_expect(!!(v1 > 5), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        self->f0x21_8 = 1;
        ((struct s_1409e4820_0 * (*)(FD_ANYARGS))sub_1409e4820)((void *)self + 36, a2, 212); return;
    case 1:
        self->f0x21_8 = 1;
        ((struct s_144f26070_0 * (*)(FD_ANYARGS))sub_144f26070)((void *)self + 36, a2, 212); return;
    case 2:
        self->f0x21_8 = 1;
        ((struct s_142f14cb0_0 * (*)(FD_ANYARGS))sub_142f14cb0)((void *)self + 36, a2, 212); return;
    case 3:
        self->f0x21_8 = 1;
        ((int32_t (*)(FD_ANYARGS))sub_141fe91a0)((void *)self + 36, a2->f0x0_64, 212); return;
    case 4:
        self->f0x21_8 = 1;
        ((int32_t (*)(FD_ANYARGS))sub_140094800)((void *)self + 36, a2->f0x0_64, 212); return;
    case 5:
        self->vt->vf5__purecall(self);
        self->f0x21_8 = 1;
        break;
    default:
        __unreachable();
    }
    return;
}
