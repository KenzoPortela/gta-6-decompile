#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458678e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_146416460 *class_146416460::deleting_dtor(uint32_t a2)
{
    struct s_1458678e0_32 *v1;

    sub_145867930(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145867930(struct class_146416460 *a1)
{
    uint16_t v1;
    void *v2;

    v1 = a1->f0x1e0_16;
    if (v1 <= 2047) {
        sub_140c3b8f0(v1);
        a1->f0x1e0_16 = 0xffff;
    }
    v2 = ((char *)((void *)a1)) + 592;
    sub_140d83a90(((struct class_146400d50 *)(v2)));
    sub_140a2ab30(((struct class_146400d50 *)(v2)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
