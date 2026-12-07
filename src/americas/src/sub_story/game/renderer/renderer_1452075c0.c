#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452075c0.h"
#include "americas/src/sub_story/game/audio/audio_140b27800.h"
#include "americas/src/sub_story/game/renderer/renderer_145207620.h"

void sub_1452075c0(uint32_t a1, struct s_1452075c0_1 *a2)
{
    sub_145207620(a1, a2);
    if (a2->f0x18_32 != -1 && (a2->f0x1c_32 != -1 || a2->f0x10_64 != -1)) {
        sub_145207620(a1, (void *)a2 + 16);
    }
    if (a2->f0x28_32 == -1 || (a2->f0x2c_32 == -1 && a2->f0x20_64 == -1)) {
        return;
    }
    sub_145207620(a1, (void *)a2 + 32); return;
}
