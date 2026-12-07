#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e55e60.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/frontend/frontend_1414958d0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

struct s_145e55e60_16 *class_14662e7b0::vf29()
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    struct s_145e55e60_32 *v2;
    struct s_145e55e60_16 *v11;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = ((char *)((void *)this)) + 360;
    v2 = ((struct s_145e55e60_32 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_144dd3330(((void *)(v2->f0x98_32)), &local_24);
    sub_144f86e10(((struct s_140004c80_0 *)(v1)), local_24);
    v3 = ((char *)((void *)this)) + 416;
    sub_144dd3330(((void *)(v2->f0x9c_32)), &local_28);
    sub_144f86e10(((struct s_140004c80_0 *)(v3)), local_28);
    v4 = ((char *)((void *)this)) + 472;
    sub_144dd3330(((void *)(v2->f0xa0_32)), &local_2c);
    sub_144f86e10(((struct s_140004c80_0 *)(v4)), local_2c);
    v5 = ((char *)((void *)this)) + 528;
    sub_144dd3330(((void *)(v2->f0xa4_32)), &local_30);
    sub_144f86e10(((struct s_140004c80_0 *)(v5)), local_30);
    v6 = ((char *)((void *)this)) + 584;
    sub_144dd3330(((void *)(v2->f0xa8_32)), &local_34);
    sub_144f86e10(((struct s_140004c80_0 *)(v6)), local_34);
    v7 = ((char *)((void *)this)) + 640;
    sub_144dd3330(((void *)(v2->f0xac_32)), &local_38);
    sub_144f86e10(((struct s_140004c80_0 *)(v7)), local_38);
    v8 = ((char *)((void *)this)) + 304;
    sub_144dd3330(((void *)(v2->f0xb0_32)), &local_3c);
    sub_144f86e10(((struct s_140004c80_0 *)(v8)), local_3c);
    v9 = ((char *)((void *)this)) + 192;
    sub_144dd3330(((void *)(v2->f0x90_32)), &local_40);
    sub_144f86e10(((struct s_140004c80_0 *)(v9)), local_40);
    v10 = ((char *)((void *)this)) + 248;
    sub_144dd3330(((void *)(v2->f0x90_32)), &local_44);
    sub_144f86e10(((struct s_140004c80_0 *)(v10)), local_44);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 120)), *(uint32_u *)(g_149e2f710 + ((uint64_t)*(uint8_t *)&g_149e2f71c << 2)), *(uint32_u *)(g_149e2f720 + ((uint64_t)*(uint8_t *)&g_149e2f72c << 2)), 0);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 140)), *(uint32_u *)(g_149e2f730 + ((uint64_t)*(uint8_t *)&g_149e2f73c << 2)), *(uint32_u *)(g_149e2f740 + ((uint64_t)*(uint8_t *)&g_149e2f74c << 2)), 0);
    v11 = (struct s_145e55e60_16 *)this->f0x48_64;
    v11->f0x1e_16 = v11->f0x1e_16 | 0x200;
    return v11;
}
