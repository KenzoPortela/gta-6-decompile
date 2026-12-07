#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d9bda0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e23e0.h"

struct class_146522400 *class_146522400::ctor_2()
{
    this->vt = ((struct class_146522400_vtbl *)((void *)&g_146522400));
    ((struct class_14666da28 *)((struct class_14666da28 *)((uint64_t)this + 16)))->ctor();
    ((struct class_1465ce930 *)((struct class_1465ce930 *)((uint64_t)this + 1184)))->ctor();
    this->f0x820_16 = 0;
    this->f0x828_64 = 0;
    this->f0x830_32 = 0;
    this->f0x838_16 = 0;
    return this;
}
