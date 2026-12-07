#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419c770.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/camera/camera_14080a710.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"
#include "americas/src/sub_story/game/camera/camera_1417508b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"

void class_1465b08e0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465b08e0_vtbl *)((void *)&g_1465b08e0));
    this->vf14();
    this->f0x44_32 = 0;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor(); return;
}
