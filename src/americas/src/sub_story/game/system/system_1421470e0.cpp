#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421470e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/system/system_1417b83b0.h"
#include "americas/src/sub_story/game/system/system_142147090.h"

struct class_146718720 *sub_1421470e0(struct s_1421470e0_0 *a1, void *a2)
{
    struct class_146718720 *v1;

    v1 = ((struct class_146718720 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(a1);
    v1->vt = ((struct class_146718720_vtbl *)((void *)&g_146718720));
    v1->f0x98_32 = a1->f0x3c_32;
    v1->f0x9c_64 = 0xffffffff0fffffff;
    v1->f0xa4_32 = 0;
    v1->f0xa8_8 = 1;
    v1->f0xbc_32 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 192;
    return v1;
}
