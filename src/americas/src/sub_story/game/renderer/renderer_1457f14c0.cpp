#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457f14c0.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"
#include "americas/src/sub_story/game/network/network_1414dc500.h"
#include "americas/src/sub_story/game/renderer/renderer_141993520.h"
#include "americas/src/sub_story/game/audio/audio_1442bdcd0.h"
#include "americas/src/sub_story/game/camera/camera_1457f1530.h"

void sub_1457f14c0(uint64_t a1, struct class_1465ce888 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ce888 *)(a2))->ctor(); return;
}

struct class_1465ce888 *class_1465ce888::ctor()
{
    ((struct class_1465ce788 *)((struct class_1465ce788 *)this))->ctor();
    this->vt = ((struct class_1465ce888_vtbl *)((void *)&g_1465ce888));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    sub_1457f1530(((struct s_140005980_1 *)(((char *)((void *)this)) + 56)));
    sub_141993520(((struct s_141993520_0 *)(((char *)((void *)this)) + 72)));
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    return this;
}
