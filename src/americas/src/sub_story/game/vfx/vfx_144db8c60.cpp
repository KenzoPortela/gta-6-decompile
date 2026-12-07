#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144db8c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194b00.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8cb0.h"

struct class_1465a2830 *class_1465a2830::ctor_2()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor_3();
    this->vt = ((struct class_1465a2830_vtbl *)((void *)&g_1465a2830));
    return this;
}

struct class_1465a28e0 *class_1465a28e0::ctor_3()
{
    this->vt = ((struct class_1465a28e0_vtbl *)((void *)&g_1465a28e0));
    sub_144db8cb0(((char *)((void *)this)) + 8);
    this->f0x12_16 = 0xffff;
    return this;
}
