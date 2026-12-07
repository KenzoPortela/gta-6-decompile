#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b29770.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142853610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145b29770(void)
{
    struct class_1462f89a0 *v1;

    v1 = (struct class_1462f89a0 *)sub_144f97130(88);
    if (v1 != NULL) {
        ((struct class_1462f89a0 *)(v1))->ctor();
    }
    *(ptr_u *)&g_1478b0b50 = v1;
    return;
}

struct class_1462f89a0 *class_1462f89a0::ctor()
{
    this->vt = ((struct class_1462f89a0_vtbl *)((void *)&g_1462f89a0));
    this->f0x10_64 = 127;
    this->f0x8_64 = 0xffffffff00000000;
    this->f0x18_32 = 0;
    this->f0x24_32 = 1000;
    this->f0x28_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_64 = 0;
    return this;
}
