#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145822160.h"
#include "americas/src/sub_story/game/network/network_1414985c0.h"
#include "americas/src/sub_story/game/stats/stats_141aa8280.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"
#include "americas/src/sub_story/game/audio/audio_1458221d0.h"

void sub_145822160(uint64_t a1, struct class_146476180 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146476180 *)(a2))->ctor(); return;
}

struct class_146476180 *class_146476180::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146476180_vtbl *)((void *)&g_146476180));
    this->f0x10_64 = 0x40400000;
    this->f0x18_32 = 0x3dcccccd;
    sub_141aa8280(((struct s_14026d4b0_1 *)(((char *)((void *)this)) + 32)));
    this->f0x60_64 = 0x3f19999a40a00000;
    this->f0x68_32 = 2;
    sub_1458221d0(((struct s_1400095e0_35 *)(((char *)((void *)this)) + 108)));
    return this;
}
