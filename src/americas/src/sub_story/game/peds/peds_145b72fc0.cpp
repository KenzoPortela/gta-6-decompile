#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b72fc0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_140304320.h"
#include "americas/src/sub_story/game/peds/peds_1403050b0.h"
#include "americas/src/sub_story/game/network/network_1407de650.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/peds/peds_141d8bf40.h"
#include "americas/src/sub_story/game/peds/peds_141d8c070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144840130.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_145b72fc0(void)
{
    sub_145b73080(&g_149e8e210);
    sub_145b73080(&g_149eb2ee0);
    ((struct class_146681e90 *)((struct class_146681e90 *)&g_149ed7c28))->ctor_2();
    *(ptr_u *)&g_149ed7c28 = (void *)&g_146681fd0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ed8000)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ed8010)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ed8020)));
    sub_145b73240();
    *(v256_u *)&g_149ed8460 = v256(0, 0, 0, 0);
    ((struct class_146681e90 *)((struct class_146681e90 *)&g_149ed8480))->ctor_2();
    *(ptr_u *)&g_149ed8480 = (void *)&g_146681f30;
    *(v256_u *)&g_149ed8858 = v256(0, 0, 0, 0);
    sub_140891d40(((struct s_140223560_0 *)(&g_149ed887c)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149ed8890))); return;
}

void *sub_145b73080(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 992;
    memset(a1, 0, 944);
    ((struct class_146681ab0 *)((struct class_146681ab0 *)v1))->ctor();
    ((struct class_146681ae0 *)((struct class_146681ae0 *)((uint64_t)a1 + 0x12c50)))->ctor();
    *(uint64_u *)(((char *)(a1)) + 0x24c60) = 0x3f800000;
    *(uint64_u *)(((char *)(a1)) + 0x24c68) = 0;
    *(uint64_u *)(((char *)(a1)) + 0x24c70) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a1)) + 0x24c78) = 0;
    *(uint64_u *)(((char *)(a1)) + 0x24c80) = 0;
    *(uint64_u *)(((char *)(a1)) + 0x24c88) = 0x3f800000;
    *(v256_u *)(((char *)(a1)) + 0x24c90) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 0x24ca0) = v256(0, 0, 0, 0);
    return a1;
}

struct class_146681e90 *class_146681e90::ctor_2()
{
    this->vt = ((struct class_146681e90_vtbl *)((void *)&g_146681e90));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_16 = 257;
    this->f0x42_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 68) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 100) = 0;
    this->f0x74_32 = 0xfffffff;
    sub_144fefc30(((char *)((void *)this)) + 116);
    this->f0x80_32 = 0xfffffff;
    this->f0x78_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 128);
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    this->f0xb0_32 = 0xfffffff;
    this->f0xa8_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 176);
    this->f0xbc_32 = 0xfffffff;
    this->f0xb4_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 188);
    this->f0x100_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    this->f0x108_64 = (uint64_t)this + 272;
    this->f0x100_32 = 8;
    this->f0x258_64 = (uint64_t)this + 608;
    this->f0x250_64 = 8;
    *(v256_u *)(((char *)((void *)this)) + 928) = v256(0, 0, 0, 0);
    this->f0x3c0_32 = 0;
    this->f0x3c8_64 = 127;
    this->f0x3d0_64 = 127;
    return this;
}

void sub_145b73240(void)
{
    ((struct class_146681e90 *)((struct class_146681e90 *)&g_149ed8030))->ctor_2();
    *(ptr_u *)&g_149ed8030 = (void *)&g_146682170;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ed8408)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ed8418)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149ed8428)));
    *(uint32_u *)&g_149ed8438 = 0xbee66666;
    *(v256_u *)&g_149ed8440 = v256(0, 0, 0, 0);
    return;
}
