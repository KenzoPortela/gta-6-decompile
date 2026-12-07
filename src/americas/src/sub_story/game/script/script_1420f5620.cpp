#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f5620.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14181aaa0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"

struct class_146627bd0 *class_146627bd0::ctor(struct class_146627e80 *a2)
{
    void *v1, *v2;

    ((struct class_146307460 *)((struct class_146307460 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 104;
    this->vt = ((struct class_146627bd0_vtbl *)((void *)&g_146627bd0));
    memset(v1, 0, 1044);
    sub_140bf2610(((struct s_140bf2610_0 *)(v1)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1176)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1232)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1288)));
    v2 = ((char *)((void *)this)) + 1488;
    *(v256_u *)(((char *)((void *)this)) + 1376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1396) = v256(0, 0, 0, 0);
    this->f0x594_32 = 0xffffffff;
    this->f0x598_8 = 0;
    this->f0x5a0_64 = 2;
    this->f0x5b8_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 1472) = 0;
    sub_144e65ca0(v2, 0xffffffff);
    this->f0x5e0_64 = 0x1c00000000;
    *(v256_u *)(((char *)((void *)this)) + 1512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1524) = v256(0, 0, 0, 0);
    this->f0x618_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1568) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1576) = 0x3f80000000000000;
    this->f0x630_32 = 0;
    this->f0x634_16 = 0;
    *(uint64_u *)v2 = 0x3ffffffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x200000000;
    return this;
}
