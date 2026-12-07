#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b03bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da7a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144edcbf0.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"

void sub_144b03bf0(struct class_1466d3810 *a1)
{
    struct s_144b03bf0_32 *v1;
    uint64_t v2, v5, v7, v11, v12, v15, v17, v20, v21;
    uint32_t v3, v9;
    int32_t v4, v6, v10, v14, v16, v19;
    struct s_144b03bf0_35 *v8;
    struct s_144b03bf0_33 *v13;
    struct s_144b03bf0_34 *v18;
    uint8_t local_158[32];
    uint128_t local_138;
    uint8_t local_128[272];

    v1 = (struct s_144b03bf0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144edcbf0(v1) == 0) {
        return;
    }
    v2 = sub_1410976a0(v1);
    v3 = v1->f0x9c_32;
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)sub_140d15e70(v3) == 0) {
            v4 = a1->f0x68_32;
            if (v4 < 1) {
                return;
            }
            v5 = (int64_t)v4 + 1;
            v6 = 0;
            do {
                v7 = *(uint64_u *)((void *)a1 + (v5 << 3) + 16);
                if (v7 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v6 << 3) + 48) = v7;
                    v6 = v6 + 1;
                }
                v5 = v5 - 1;
            } while (v5 > 1);
            if (v6 == 0) {
                return;
            }
            for (;;) {
                v8 = *(ptr_u *)(local_158 + ((int64_t)v6 << 3) + 40);
                v9 = v8->f0xd0_32 & 0x7ff;
                if (v9 == 191) break;
                v10 = v8->f0x68_32;
                v6 = v6 - 1;
                if (v10 < 1) goto continue_b35;
                v11 = (int64_t)v10 + 1;
                do {
                    v12 = *(uint64_u *)((void *)v8 + (v11 << 3) + 16);
                    if (v12 != 0) {
                        *(uint64_u *)(local_158 + ((int64_t)v6 << 3) + 48) = v12;
                        v6 = v6 + 1;
                    }
                    v11 = v11 - 1;
                } while (v11 > 1);
            continue_b35:
                if (v6 == 0) {
                    return;
                }
            }
            VCALL(v8, 11)(v8, 2047, v9); return;
        }
    }
    v13 = (struct s_144b03bf0_33 *)sub_144dd7540(v3);
    if (v13 != NULL) {
        v13->f0x3e_8 = v13->f0x3e_8 | 2;
    }
    if (!(a1->f0xd4_f32 >= a1->f0xae0_f32)) {
        return;
    }
    v14 = a1->f0x68_32;
    if (v14 < 1) {
        return;
    }
    v15 = (int64_t)v14 + 1;
    v16 = 0;
    do {
        v17 = *(uint64_u *)((void *)a1 + (v15 << 3) + 16);
        if (v17 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v16 << 3) + 48) = v17;
            v16 = v16 + 1;
        }
        v15 = v15 - 1;
    } while (v15 > 1);
    if (v16 == 0) {
        return;
    }
    for (;;) {
        v18 = *(ptr_u *)(local_158 + ((int64_t)v16 << 3) + 40);
        if ((v18->f0xd0_32 & 0x7ff) == 191) break;
        v19 = v18->f0x68_32;
        v16 = v16 - 1;
        if (v19 < 1) goto continue_b20;
        v20 = (int64_t)v19 + 1;
        do {
            v21 = *(uint64_u *)((void *)v18 + (v20 << 3) + 16);
            if (v21 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v16 << 3) + 48) = v21;
                v16 = v16 + 1;
            }
            v20 = v20 - 1;
        } while (v20 > 1);
    continue_b20:
        if (v16 == 0) {
            return;
        }
    }
    local_138 = 0x4120000000000000;
    sub_145430d40(local_128, v1, &local_138, 1);
    sub_1410966e0(v18, local_128);
    return;
}
