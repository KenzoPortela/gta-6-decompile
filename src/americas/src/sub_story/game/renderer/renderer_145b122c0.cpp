#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b122c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_141abcea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/camera/camera_1430490c0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/weapons/weapons_1457bc980.h"

struct class_1463bd850 *class_1463bd850::deleting_dtor(uint32_t a2)
{
    struct s_145b122c0_32 *v1;

    sub_145b12310(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145b12310(struct class_1463bd850 *a1)
{
    struct class_1463bcbe0 *v1;
    struct s_145b12310_32 *v2;

    v1 = (struct class_1463bcbe0 *)a1->f0x168_64;
    if (v1 != NULL) {
        sub_1430490c0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
        sub_14551cc70(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
        a1->f0x168_64 = 0;
    }
    sub_145b12390(a1->f0x170_32);
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_145b12390(int32_t a1)
{
    if (a1 == -1) {
        return;
    }
    sub_1457bc9b0(((struct s_14006a130_0 *)(g_149e1db60 + (int64_t)a1 * 216))); return;
}
