#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145b1cf00.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99540.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0170.h"

struct class_146301120 *class_146301120::ctor()
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_146301120_vtbl *)((void *)&g_146301120));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->sub_145b1cfd0(v1);
    v2 = ((char *)((void *)this)) + 56;
    this->f0x8_64 = (uint64_t)this;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->sub_145b1cfe0(v2);
    this->f0x30_64 = (uint64_t)this;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x66_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xb0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_16 = 0;
    sub_145ad01e0(((struct s_14003ac60_0 *)(((char *)((void *)this)) + 204)), 0x1d4c0);
    sub_141b0bc20(((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 8)));
    sub_141c99540(((struct s_141c99540_0 *)(((char *)((void *)this)) + 48)), 1);
    this->f0xc9_8 = 1;
    return this;
}

struct class_146301120 *class_146301120::sub_145b1cfd0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14292c7c0;
    return this;
}

struct class_146301120 *class_146301120::sub_145b1cfe0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14292c7e0;
    return this;
}
