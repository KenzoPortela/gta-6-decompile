#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ab530.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1417b3ed0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144595d00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144595f90.h"

struct class_146634c20 *class_146634c20::ctor()
{
    this->f0x8_32 = 1;
    this->f0x10_32 = 41;
    this->vt = ((struct class_146634c20_vtbl *)((void *)&g_146634c20));
    sub_1459ab580(76, ((uint64_t)(sub_144595d00)));
    sub_1459ab580(82, ((uint64_t)(sub_144595f90)));
    return this;
}

void sub_1459ab580(uint32_t a1, uint64_t a2)
{
    *(uint64_u *)(g_146d32b00 + ((uint64_t)a1 << 3)) = a2;
    return;
}
