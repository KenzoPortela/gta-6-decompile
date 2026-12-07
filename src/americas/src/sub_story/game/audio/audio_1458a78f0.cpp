#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458a78f0.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/audio/audio_14461a360.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/audio/audio_1458a7930.h"

struct class_146640038 *class_146640038::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146640038_vtbl *)((void *)&g_146640038));
    this->f0x30_64 = 0;
    this->f0x38_16 = 0;
    this->f0x3c_32 = 0x3dcccccd;
    sub_1458a7930(((struct s_1404bfe40_0 *)(((char *)((void *)this)) + 64)));
    return this;
}
