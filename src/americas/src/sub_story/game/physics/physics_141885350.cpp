#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141885350.h"
#include "americas/src/sub_story/game/frontend/frontend_14086c960.h"
#include "americas/src/sub_story/game/physics/physics_1416aac30.h"
#include "americas/src/sub_story/game/task/ai_1418853f0.h"

struct class_146559660 *class_146559660::ctor()
{
    this->vt = ((struct class_146559660_vtbl *)((void *)&g_146559660));
    sub_14086c960(((struct s_14086c960_0 *)(((char *)((void *)this)) + 8)));
    this->f0x50_64 = 0;
    this->f0x58_16 = 0;
    this->f0x5a_16 = 0;
    this->f0x68_64 = 0x447a000000010000;
    this->f0x60_64 = 0;
    this->f0x70_32 = 0x10000;
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)this)) + 128)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)this)) + 224)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)this)) + 320)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)this)) + 416)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)this)) + 512)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)this)) + 608)));
    this->f0x2c0_32 = 0;
    return this;
}
