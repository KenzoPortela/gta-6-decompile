#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225c610.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct class_146209118 *class_1466259f8::ctor(uint32_t a2)
{
    struct s_144faf870_0 *v1;
    void *v2;

    v1 = ((struct class_146209118 *)(((char *)((void *)this)) - 16));
    sub_144fb0750(((void *)(this->f0xc0_64)));
    sub_144fefc30(((char *)((void *)this)) + 176);
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 152)));
    sub_144fefc30(((char *)((void *)this)) + 120);
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 96)));
    *(ptr_u *)v1 = (void *)&g_1466259a0;
    this->vt = ((struct class_1466259f8_vtbl *)((void *)&g_1466259f8));
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    *(ptr_u *)v1 = (void *)&g_146209118;
    sub_144faf870(v1);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}
