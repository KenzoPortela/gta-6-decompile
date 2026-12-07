#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140938440.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#include "americas/src/sub_story/game/audio/audio_140938340.h"
#include "americas/src/sub_story/game/renderer/renderer_1409384c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465e2b80::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465e2b80_vtbl *)((void *)&g_1465e2b80));
    this->f0x44_32 = 0;
    v1 = this->f0x48_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x34_32 = 0;
    v2 = this->f0x38_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_2(); return;
}
