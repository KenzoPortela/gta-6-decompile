#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457a1a90.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/audio/audio_1442bcc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ce940 *class_1465ce940::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465ce940_vtbl *)((void *)&g_1465ce940));
    sub_14055dec0(((void *)(this->f0x30_64)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
