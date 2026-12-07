#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/network/network_14135c6f0.h"

struct class_1463cde98 *class_1463cde98::ctor(struct class_1463cd830 *a2)
{
    struct class_1463cde98 *self = this;
    uint64_t v1, v2;

    self->f0x8_64 = 0;
    self->vt = ((struct class_1463cde98_vtbl *)((void *)&g_1463cde98));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)self)) + 32)));
    self->f0x38_16 = 0;
    self->f0x3c_32 = 0;
    self->f0x48_64 = 0;
    self->f0x50_32 = 0;
    self->f0x58_64 = 0xffffffffffffffff;
    self->f0x60_8 = 0;
    self->f0x40_64 = (uint64_t)&g_1466fe130;
    self->f0x18_64 = (uint64_t)&g_1466fe0d0;
    self->f0x68_64 = 0;
    self->f0x10_64 = (uint64_t)&g_1463ce6a0;
    self->f0x70_64 = (uint64_t)a2;
    self->f0x78_32 = 0;
    self->f0x80_64 = 0;
    if (__builtin_expect(!!(*(uint64_u *)&g_14abce178 == 0), 0)) {
        v1 = *(uint64_u *)&g_14abce1e8;
        v2 = (uint64_t)&self->f0x80_64 - v1;
        if (((v2 > 0xffffff) | ((uint64_t)&self->f0x80_64 < v1)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v2 >> 9)) = 1;
        }
    }
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    return self;
}
