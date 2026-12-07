#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ab780.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb6b00.h"
#include "americas/src/sub_story/game/network/network_141851980.h"
#include "americas/src/sub_story/game/task/ai_144c9dfe0.h"
#include "americas/src/sub_story/game/task/ai_144c9e100.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/task/ai_1457f5a60.h"

void sub_1419ab780(struct s_1419ab780_0 *a1, uint32_t a2)
{
    struct class_1462b03e0 *v1;
    struct class_146706290 *v2;
    uint8_t local_c8[168];

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146249160 *)((struct class_146249160 *)local_c8))->ctor_2(a1->f0x188_32, a2);
    v1->vt->vf1(v1, local_c8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
    v2 = (struct class_146706290 *)a1->f0xf8_64;
    if (v2 == NULL) {
        return;
    }
    if (a2 != 2) {
        if (a2 != 6) {
            if (a2 - 3 <= 1) {
                ((struct class_146706290 *)(v2))->sub_144c9dfe0();
            }
        } else {
            sub_144c9e100(v2);
        }
    } else {
        ((struct class_146706290 *)(v2))->sub_1457f5a60();
    }
    return;
}

struct class_146249160 *class_146249160::ctor_2(uint32_t a2, uint32_t a3)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 438;
    this->vt = ((struct class_146249160_vtbl *)((void *)&g_146249160));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    return this;
}
