#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145deecc0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/stats/stats_141cb41e0.h"
#include "americas/src/sub_story/game/audio/audio_143236840.h"
#include "americas/src/sub_story/game/camera/camera_14595fc40.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"

struct class_1465af7b0 *class_1465af7b0::ctor(struct s_141c80690_1 *a2)
{
    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)this))->ctor(a2);
    this->vt = ((struct class_1465af7b0_vtbl *)((void *)&g_1465af7b0));
    this->f0x2d0_64 = (uint64_t)a2;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 728)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 756)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 784)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 812)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 840)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 868)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 896)));
    *(uint128_t *)(((char *)((void *)this)) + 928) = 0;
    this->f0x3b0_32 = 0;
    this->f0x3b4_64 = 0xffffffffffffffff;
    this->f0x3bc_32 = 0;
    this->f0x3c0_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 968) = 0;
    this->f0x3e0_64 = 127;
    this->f0x3d8_64 = 0xffffffff00000000;
    this->f0x3e8_32 = 0;
    this->f0x3f4_32 = 1000;
    return this;
}
