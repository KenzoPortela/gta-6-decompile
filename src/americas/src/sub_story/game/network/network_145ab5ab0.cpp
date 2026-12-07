#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab5ab0.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/network/network_144619b00.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/audio/audio_1458a7930.h"

void sub_145ab5ab0(uint64_t a1, struct class_146640540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640540 *)(a2))->ctor(); return;
}

struct class_146640540 *class_146640540::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146640540_vtbl *)((void *)&g_146640540));
    this->f0x30_64 = 0;
    this->f0x38_16 = 257;
    this->f0x3c_64 = 0x7d0000003e8;
    this->f0x44_32 = 0x3dcccccd;
    sub_1458a7930(((struct s_1404bfe40_0 *)(((char *)((void *)this)) + 72)));
    return this;
}
