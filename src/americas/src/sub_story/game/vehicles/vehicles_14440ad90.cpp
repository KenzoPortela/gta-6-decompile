#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14440ad90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd7e0.h"
#include "americas/src/sub_story/game/text/text_14189d3d0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14440ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t class_1466109d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440ad90_32 *v1;
    uint8_t v2;
    struct s_14440ad90_33 *v3;
    uint32_t v4, v6, v7;
    struct s_14440ad90_34 *v5;
    void *v8, *v9;
    struct s_1405cd7e0_0 *v10;
    struct s_1405cd7e0_0 *v11;
    uint32_t local_30;
    uint8_t local_2c[4];
    uint32_t local_28;
    uint8_t local_24[4];

    v1 = (struct s_14440ad90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    L_b11:
        return v2;
    }
    v3 = (struct s_14440ad90_33 *)sub_145226dc0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1439a6a70(v3->f0x680_32) > 1) {
        return 0;
    }
    v4 = v3->f0x660_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 != NULL) {
        v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
        v10 = (struct s_1405cd7e0_0 *)sub_145234a80(v1, 1, 1);
        v11 = (struct s_1405cd7e0_0 *)sub_145234a80(((struct s_1400016d0_33 *)(v9)), 1, 1);
        if (v10 != NULL && v11 != NULL) {
            sub_1405cd7e0(v10, local_24, &local_28);
            sub_1405cd7e0(v11, local_2c, &local_30);
            if (as_f32(local_28) - this->f0x14_f32 > as_f32(local_30)) {
                v2 = 1;
                goto L_b11;
            }
        }
    }
    return 0;
}
