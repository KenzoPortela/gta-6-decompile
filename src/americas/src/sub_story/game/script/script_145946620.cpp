#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145946620.h"
#include "americas/src/sub_story/game/audio/audio_141070bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

void sub_145946620(uint64_t a1, struct class_146351b90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146351b90 *)(a2))->ctor(); return;
}

struct class_146351b90 *class_146351b90::ctor()
{
    this->vt = ((struct class_146351b90_vtbl *)((void *)&g_146351b90));
    this->f0x8_64 = 0;
    return this;
}
