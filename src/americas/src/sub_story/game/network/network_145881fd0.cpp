#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145881fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/camera/camera_141b36de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_146669180 *class_146669180::deleting_dtor(uint32_t a2)
{
    struct s_145881fd0_32 *v1;

    sub_145882020(((struct class_1463fa7c0 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145882020(struct s_145882020_0 *a1)
{
    uint64_t v1;
    struct s_1450cb0e0_0 *v2;

    sub_141b36de0(a1);
    a1->f0x1f4_32 = 0;
    v1 = a1->f0x1f8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x1f0_32 = 0;
    a1->f0x1f8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x130_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 304);
    }
    a1->f0x130_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
