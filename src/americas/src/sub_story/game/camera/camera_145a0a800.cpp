#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0a800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ed960.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/renderer/renderer_141cc42b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/system/system_145823f10.h"

struct class_1465bab80 *class_1465bab80::deleting_dtor(uint32_t a2)
{
    struct s_145a0a800_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465bab80::dtor()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_1465bab80_vtbl *)((void *)&g_1465bab80));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 272)))->dtor();
    v1 = (struct s_1452e2b10_0 *)this->f0x80_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x78_16);
    }
    this->f0x80_64 = 0;
    ((struct class_1465bf610 *)((struct class_1465bf610 *)this))->deleting_dtor(); return;
}
