#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8aaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0a920.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/system/system_1454dce20.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1466e07f0 *class_1466e07f0::deleting_dtor(uint32_t a2)
{
    struct s_145b8aaf0_32 *v1;

    sub_145b8ab40(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145b8ab40(struct class_1466e07f0 *a1)
{
    struct class_1463cbb20 *v1;
    void *v2;
    struct s_145b8ab40_32 *v3;
    uint32_t v4;
    struct s_1450cb0e0_0 *v5;

    v1 = (struct class_1463cbb20 *)a1->f0x680_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0x680_64 = 0;
    }
    v2 = (void *)a1->f0x688_64;
    if (v2 != NULL) {
        v3 = ((struct s_1400189b0_35 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 8);
        a1->f0x688_64 = 0;
    }
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 1568)))->dtor();
    sub_141d9a9a0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1480)));
    sub_141d0a920(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1392)));
    sub_1454dce20(((struct class_14655f2f0 *)(a1->f0x4a8_64)));
    sub_1454dce20(((struct class_14655f2f0 *)(a1->f0x4a0_64)));
    v5 = (struct s_1450cb0e0_0 *)a1->f0x498_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 1176);
    }
    a1->f0x498_64 = 0;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 280)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
