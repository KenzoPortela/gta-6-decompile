#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204ea50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_140feca80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

struct class_146500730 *class_146500730::ctor(uint64_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(14, a2, 0);
    this->vt = ((struct class_146500730_vtbl *)((void *)&g_146500730));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x100000000;
    ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(this, 14);
    return this;
}
