#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588dcc0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/task/ai_14173cac0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct class_1461c9c80 *class_1461c9c80::deleting_dtor(uint32_t a2)
{
    void *v1;

    sub_144fb0750(((void *)(this->f0xd0_64)));
    sub_144fefc30(((char *)((void *)this)) + 192);
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 168)));
    sub_144fefc30(((char *)((void *)this)) + 136);
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 112)));
    this->vt = ((struct class_1461c9c80_vtbl *)((void *)&g_1466259a0));
    this->f0x10_64 = (uint64_t)&g_1466259f8;
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->vt = ((struct class_1461c9c80_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
