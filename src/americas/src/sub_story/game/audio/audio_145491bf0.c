#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145491bf0.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8c80.h"

void sub_145491bf0(struct class_1465add40 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x260_64 + 24) == 1), 0)) {
        if ((uint8_t)sub_1451d8c80() != 0) {
            return;
        }
    }
    a1->vt->vf11__purecall(a1); return;
}
