#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8e9e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_141949c60.h"
#include "americas/src/sub_story/game/camera/camera_142f8eb00.h"
#include "americas/src/sub_story/game/camera/camera_142f8eb80.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

struct class_1463b5c60 *class_1463b5c60::ctor()
{
    void *v1, *v2;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 0x2950;
    this->vt = ((struct class_1463b5c60_vtbl *)((void *)&g_1463b5c60));
    this->f0x2940_32 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    this->f0x2990_64 = 0;
    this->f0x2998_64 = 0xbf800000;
    this->f0x29b8_64 = 0;
    this->f0x29c0_64 = 0xffffffff00000000;
    this->f0x29c8_16 = 0;
    this->f0x29ca_8 = 0;
    sub_142f8eb00(((struct s_1400ff690_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 0x29d0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    this->f0x2a20_64 = 0xffffffff00000000;
    sub_142f8eb80(((struct s_1401013c0_1 *)(v2)));
    *(uint64_u *)(((char *)((void *)this)) + 0x2a30) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x2a38) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x2a40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 0x2a48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x2a50) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x2a58) = 0x3f800000;
    this->f0x2a60_32 = 0xbf800000;
    this->f0x2aa8_32 = 0;
    this->f0x2aa0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2a68) = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 0x2ab0)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 0x2ac8)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 0x2ae0)));
    return this;
}
