#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143703040.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_142f78bc0.h"
#include "americas/src/sub_story/game/task/ai_143703010.h"
#include "americas/src/sub_story/game/peds/peds_1446b5220.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

int8_t class_1464d9b30::vf24()
{
    struct s_143703040_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14666d080 *)((struct class_14666d080 *)v10))->ctor(((struct s_140049600_0 *)(sub_144fa4640(this->f0x58_32))));
            sub_1452dfc40(((char *)((void *)this)) + 144, ((struct class_1463ca1c0 *)(v10)));
            return this->f0x90_64 != 0;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
