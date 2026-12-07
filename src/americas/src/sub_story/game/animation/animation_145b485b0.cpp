#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b485b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/animation/animation_141549b40.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/animation/animation_141b8e670.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"

void class_146186300::sub_145b485b0()
{
    struct s_141b8e670_1 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_31[1];
    uint8_t local_30[32];

    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_1421b8de0;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_30, 0x79dcfdda, 0);
    v2 = ((uint64_t)(sub_141549b40(this->f0x628_32, ((void *)(this->f0x630_64)), 0x36c6dc0)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))), ((void *)(v2)), 1);
    v3 = ((uint64_t)(sub_141549b40(this->f0x628_32, ((void *)(this->f0x630_64)), 0x672fd9d1)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))), ((void *)(v3)), 1);
    v4 = ((uint64_t)(sub_141549b40(this->f0x628_32, ((void *)(this->f0x630_64)), 0xea79f4b6)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))), ((void *)(v4)), 1);
    v5 = ((uint64_t)(sub_141549b40(this->f0x628_32, ((void *)(this->f0x630_64)), 0xb198ec07)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))), ((void *)(v5)), 1);
    v6 = ((uint64_t)(sub_141549b40(this->f0x628_32, ((void *)(this->f0x630_64)), 0x13b28c68)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))), ((void *)(v6)), 1);
    v7 = ((uint64_t)(sub_141549b40(this->f0x628_32, ((void *)(this->f0x630_64)), 0x5fdc36d5)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))), ((void *)(v7)), 1);
    v8 = ((uint64_t)(sub_141549b40(this->f0x628_32, ((void *)(this->f0x630_64)), 0x198352b0)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))), ((void *)(v8)), 1);
    v9 = ((uint64_t)(sub_141549b40(this->f0x628_32, ((void *)(this->f0x630_64)), 0x98d36ca5)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))), ((void *)(v9)), 1);
    v10 = ((uint64_t)(sub_141549b40(this->f0x628_32, ((void *)(this->f0x630_64)), 0x9379afdd)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))), ((void *)(v10)), 1);
    v11 = ((uint64_t)(sub_141549b40(this->f0x628_32, ((void *)(this->f0x630_64)), 0xcbbbc667)));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)))), ((void *)(v11)), 1);
    sub_1412ec180(17, 0, 0);
    sub_1412ec180(11, 0, 0);
    this->sub_141b8e670(v1);
    return;
}
