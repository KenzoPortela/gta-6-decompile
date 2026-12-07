#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b7140.h"
#include "americas/src/sub_story/game/audio/audio_1443e33b0.h"

void sub_1459b7140(uint64_t a1, struct class_1465ffd50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ffd50 *)(a2))->ctor(); return;
}

struct class_1465ffd50 *class_1465ffd50::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ffd50_vtbl *)((void *)&g_1465ffd50));
    this->f0x10_32 = 0x3e4ccccd;
    return this;
}
