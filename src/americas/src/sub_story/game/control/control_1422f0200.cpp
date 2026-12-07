#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f0200.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

uint64_t class_1461aef30::dtor()
{
    this->vt = ((struct class_1461aef30_vtbl *)((void *)&g_1461aef30));
    sub_144fefc30(((char *)((void *)this)) + 32);
    return ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
}
