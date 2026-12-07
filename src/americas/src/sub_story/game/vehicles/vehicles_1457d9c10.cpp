#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_1457d9c10(struct class_146516590 *a1)
{
    struct s_1457d9c10_32 *v1;
    struct s_1457d9c10_33 *v2;
    uint64_t v3, v5, v10;
    uint32_t v4, v7, v8;
    struct s_1457d9c10_34 *v6;
    void *v9;
    struct s_140264ac0_0 *v11;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68;

    a1->f0x334_32 = 0;
    a1->f0x33c_32 = 1;
    v1 = (struct s_1457d9c10_32 *)a1->f0x10_64;
    v2 = (struct s_1457d9c10_33 *)sub_14130ca10();
    sub_145071840(((struct s_1400ff690_0 *)(&local_68)));
    ((struct class_146404bd0 *)((struct class_146404bd0 *)v2))->ctor(((struct s_1401013c0_1 *)(&local_68)), -1.0f, 0xffffffff);
    sub_140d16ee0(((struct class_146404bd0 *)(v2)), 10);
    v3 = v2->f0x7b8_64;
    if ((~(uint32_t)v3 & 0x8000040) != 0) {
        v2->f0x7b8_64 = v3 | 0x8000040;
    }
    v4 = a1->f0x2b0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 != NULL) {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                v8 = v6->f0x30_32;
                if ((v7 & v8) == v8) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        sub_145224aa0(((struct s_1400ff690_0 *)(&local_68)), ((struct s_1400016d0_33 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32)));
                        goto L_1457d9ce9;
                    }
                }
            }
        }
    }
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, local_78);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_68)), local_78);
L_1457d9ce9:
    sub_140d17a40(v2, ((struct s_1401013c0_1 *)(&local_68)), -1.0f, 0);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v2, 0);
    v10 = sub_144e6ea40(v1->f0x9c_32);
    if (v10 != 0) {
        v11 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v10)));
        local_68 = 1;
        sub_140264ac0(v11, 0xa94035f0, &local_68, 0x8000);
    }
    return;
}
