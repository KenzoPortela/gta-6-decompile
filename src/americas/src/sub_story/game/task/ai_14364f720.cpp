#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14364f720.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_14364f660.h"
#include "americas/src/sub_story/game/task/ai_1453b77f0.h"

void class_14647c010::vf1()
{
    uint64_t v1, v3, v6, v8;
    struct s_14364f720_32 *v2;
    uint32_t v4, v5, v7;

    v1 = this->f0x10_64;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v3 = ((uint64_t)(sub_1453b77f0(v2->f0x0_32, ((void *)(v2->f0x8_64)), v1)));
    if (v3 == 0) {
        return;
    }
    v4 = -(uint32_t)this->f0x38_8;
    v5 = 0;
    do {
        v6 = (uint64_t)(v5 >> 5) << 2;
        if ((*(uint32_u *)(((char *)((void *)this)) + v6 + 24) >> (v5 & 0x1f)) & 1) {
            v7 = (uint32_t)1 << ((uint8_t)v5 & 0x1f);
            v8 = v3 + v6 + 80;
            *(uint32_u *)v8 = (v7 & v4) | (~v7 & *(uint32_u *)v8);
        }
        v5 = v5 + 1;
    } while (v5 != 256);
    return;
}
