#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/stats/stats_142dc82a0.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/network_1454c0530.h"

void sub_140306380(struct s_140306380_0 *a1)
{
    void *v1, *v2, *v8, *v9, *v13, *v14, *v22, *v23, *v24;
    uint32_t v3;
    uint64_t v4, v7, v10, v12, v16, v17, v20, v21;
    struct s_140306380_32 *v5;
    struct s_140306380_33 *v6;
    uint8_t v11, v15, v19;
    int32_t v18;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = sub_144e238f0(v3);
    v5 = (struct s_140306380_32 *)sub_144d9f7c0(v3);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_140306380_33 *)v5->f0x1f30_64;
    }
    v7 = sub_1449923b0(v3);
    v8 = (void *)a1 + 1600;
    if ((uint8_t)v7 == 0) {
        sub_14047f7a0(v8);
        if (a1->f0x17c0_8 == 1) {
            if ((uint8_t)v4 == 0) {
                if (v6 != NULL) {
                    VCALL(v6, 3)(v6, v1);
                    v6->f0x99_8 = 1;
                }
                sub_142dc82a0(a1, v1, v5->f0x1eb0_64);
            }
            sub_142dc8680(a1);
        }
        v9 = (void *)a1 + 5968;
        if (a1->f0x17b0_16 != 0) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = v10 << 3;
                v13 = *(ptr_u *)(a1->f0x17a8_64 + v12);
                VCALL(v13, 13)(v13, 0);
                v14 = *(ptr_u *)(a1->f0x17a8_64 + v12);
                VCALL(v14, 1)(v14, &local_4c);
                v10 = v10 + 1;
                v15 = v11 | (local_4c == 0x9770d86a);
                v11 = v15;
            } while (v10 < a1->f0x17b0_16);
            if ((v15 & 1) != 0) {
                sub_142c2efb0(v9, v1);
                return;
            }
        }
        sub_140da9860(v8);
        sub_142c2efb0(v9, v1);
        return;
    }
    sub_1454c0530(v8);
    v16 = sub_144d9fa40(*(uint32_u *)v2);
    v17 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v18 = 0xff000000;
    do {
        v19 = *(uint8_t *)(v16 + ((v18 >> 24) + v17) + 24);
        v18 = v18 + 16777216;
    } while (v19 == 30);
    if (((uint8_t)v4 | ((*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)v19 << 3) + 160) + 232) & 9) == 0)) != 0) {
        return;
    }
    if (v6 != NULL && a1->f0x17c0_8 != 0) {
        VCALL(v6, 3)(v6, v1, v19);
        v6->f0x99_8 = 1;
    }
    if (a1->f0x17b0_16 == 0) {
        return;
    }
    v20 = 0;
    do {
        v21 = v20 << 3;
        v22 = *(ptr_u *)(a1->f0x17a8_64 + v21);
        VCALL(v22, 1)(v22, &local_44);
        if (local_44 != 0x113b7bc6) {
            v23 = *(ptr_u *)(a1->f0x17a8_64 + v21);
            VCALL(v23, 1)(v23, &local_48);
            if (local_48 != 0xb38a92c7) goto continue_b15;
        }
        v24 = *(ptr_u *)(a1->f0x17a8_64 + v21);
        VCALL(v24, 13)(v24, 1);
    continue_b15:
        v20 = v20 + 1;
    } while (v20 < a1->f0x17b0_16);
    return;
}
