#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141233890.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff700.h"
#include "americas/src/sub_story/game/task/ai_140f18530.h"
#include "americas/src/sub_story/game/camera/camera_140f60d20.h"
#include "americas/src/sub_story/game/camera/camera_1414963d0.h"

uint64_t class_146337d60::vf30()
{
    sub_1412338d0(this);
    sub_14020f240(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 704)));
    sub_140f60d20(((struct s_14093d2e0_0 *)(((char *)((void *)this)) + 832)));
    sub_140f18640(((char *)((void *)this)) + 1000);
    return sub_1408ff770(((struct class_14632f570 *)(this)));
}

void sub_1412338d0(struct class_146337d60 *a1)
{
    sub_1412338e0(a1); return;
}

void sub_1412338e0(struct class_146337d60 *a1)
{
    struct class_1463382b8 *v1;
    struct class_1463382c8 *v2;

    sub_141496440(a1);
    v1 = (struct class_1463382b8 *)a1->f0x560_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0x560_64 = 0;
    }
    v2 = (struct class_1463382c8 *)a1->f0x568_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        a1->f0x568_64 = 0;
    }
    return;
}
