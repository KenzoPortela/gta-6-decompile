#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ffd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_142239c30.h"
#include "americas/src/sub_story/game/peds/peds_1446ec5b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

int8_t class_1464d67f0::vf24(struct s_140001440_32 *a2)
{
    struct s_1436ffd70_32 *v1;
    struct s_140563400_0 *v2, *v3, *v4;
    struct s_1436ffd70_33 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    uint32_t v11;
    void *v13, *v14;

    v1 = (struct s_1436ffd70_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140563400_0 *)v1->f0x1098_64;
    v3 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 320));
    v4 = v2 != NULL ? v3 : v2;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140563400(v3) == 0) {
        return 0;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1466699e0 *)((struct class_1466699e0 *)v14))->ctor(v4);
            sub_1452dfc40(((char *)((void *)this)) + 144, ((struct class_1463ca1c0 *)(v14)));
            return 1;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}
