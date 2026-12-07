#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383f4b0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"

int32_t sub_14383f4b0(struct s_14383f4b0_0 *a1, int32_t a2, struct s_14383f4b0_2 *a3)
{
    uint64_t v1, v2, v4, v5, v8, v9, v14, v15, v17, v18, v19;
    uint32_t v3, v7, v10, v11, v13, v16, v21;
    struct s_14383f4b0_34 *v6;
    struct s_14383f4b0_32 *v12;
    struct s_14383f4b0_33 *v20;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2;
    v2 = (uint64_t)a1 + (v1 << 2) + 556;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return 2;
    }
    if (a2 != 1) {
        if (a2 != 3) {
            v4 = v1 * 80 + (uint64_t)a1 + 600;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v4 + (v5 << 3));
                if (v6 == NULL) goto continue_14383f65e;
                v7 = v6->f0x20_32;
                if ((uint8_t)sub_1417e4470(v7, (uint32_t)a2) == 0 || v7 == 3) {
                    return 3;
                }
            continue_14383f65e:
                v5 = v5 + 1;
            } while (v3 != v5);
            return 2;
        }
        local_50 = v1;
        local_54 = 2;
        v8 = v1 * 80 + ((uint64_t)a1 + 600);
        local_48 = v8;
        v9 = 0;
        v10 = v3;
        v11 = 2;
        do {
            v12 = *(ptr_u *)(v8 + (v9 << 3));
            if (v12 == NULL) goto continue_b14;
            v13 = v12->f0x20_32;
            if ((uint8_t)sub_1417e4470(v13, 3) == 0 || v13 == 3) {
                return 3;
            }
            if (a1->f0x18a_8 == 0) goto continue_b14;
            if (v12->f0x1e_16 == 0) {
                a3->f0xe0_32 = v9;
                return 2;
            }
            v14 = 0;
            v15 = 0;
            for (;;) {
                if ((uint32_t)sub_1417e7410(a1->f0x90_64, a1->f0xa8_64, v12->f0x0_64 + v14, 3, a3->f0xf8_32, (uint8_t)((a1->f0x54_32 >> 24) & 1), 1) != 2) break;
                v15 = v15 + 1;
                if (v15 >= v12->f0x1e_16) {
                    a3->f0xe0_32 = v9;
                    return 2;
                }
                v14 = v14 + 64;
            }
            a1->f0x20c_32 = v15;
            local_54 = 1;
            v16 = *(uint32_u *)v2;
            if (v9 != v16 - 1) {
                v10 = v16;
                v11 = 1;
                goto continue_b14;
            }
            v17 = 53;
            sub_1414dfc00(a3, v17, 1);
            return 1;
        continue_b14:
            v9 = v9 + 1;
        } while (v9 < v10);
        return v11;
    }
    v18 = v1 * 80 + (uint64_t)a1 + 600;
    v19 = 0;
    for (;;) {
        v20 = *(ptr_u *)(v18 + (v19 << 3));
        if (v20 != NULL) break;
        v19 = v19 + 1;
        if (v3 == v19) {
            return 2;
        }
    }
    v21 = v20->f0x20_32;
    if (((uint8_t)sub_1417e4470(v21, 1) & (v21 != 3)) == 0) {
        return 3;
    }
    if (a1->f0x18a_8 != 1) {
        return 2;
    }
    if (a3->f0xec_32 != 0) {
        return 2;
    }
    v17 = 133;
    sub_1414dfc00(a3, v17, 1);
    return 1;
}
