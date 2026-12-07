#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1412864b0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/stats/stats_14026ba00.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f5b0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_14669ee68 *class_14669ee68::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14669ee68_vtbl *)((void *)&g_14669ee68));
    ((struct class_1465a3018 *)((struct class_1465a3018 *)((uint64_t)this + 56)))->dtor();
    this->f0x20_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)this)) + 32)));
    this->vt = ((struct class_14669ee68_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
