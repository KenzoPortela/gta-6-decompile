#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1500.h"
#include "americas/src/sub_story/game/network/network_1419001f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_146330fe0 *class_146330fe0::deleting_dtor(uint32_t a2)
{
    struct s_1457db130_32 *v1;

    sub_1457db180(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_1457db180(struct class_146330fe0 *a1)
{
    struct s_1457db180_32 *v1;
    uint32_t v2;
    struct s_1450cb0e0_0 *v3;

    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1432)));
    sub_1419001f0(((struct s_141900350_0 *)(((char *)((void *)a1)) + 864)));
    v1 = (struct s_1457db180_32 *)a1->f0x320_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 704)))->dtor();
    v3 = (struct s_1450cb0e0_0 *)a1->f0x2b0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 688);
    }
    a1->f0x2b0_64 = 0;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)));
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
