#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203ec40.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_146187b70 *class_146187b70::ctor_7()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    this->f0x10_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_32 = 3;
    this->f0x3c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_32 = 3;
    this->f0x64_8 = 0;
    this->f0x70_64 = 127;
    this->f0x68_64 = 0xffffffff00000000;
    this->f0x78_32 = 0;
    this->f0x84_32 = 1000;
    this->f0x88_64 = 0;
    this->f0x88_8 = 0;
    this->f0x89_8 = 0;
    this->f0x8a_8 = 0;
    this->f0x8b_8 = 0;
    this->f0x8c_8 = 0;
    this->f0x8d_8 = 0;
    this->f0x8e_8 = 0;
    this->f0x8f_8 = 0;
    return this;
}
