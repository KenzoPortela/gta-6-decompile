#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140fdbd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"

int32_t sub_140fdbd80(uint64_t a1)
{
    if (a1 == 0) {
        return 0;
    }
    return sub_140fdbda0(&g_147595624, a1);
}

int32_t sub_140fdbda0(struct s_140fdbda0_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint32_t v1, v5, v6, v10, v11, v12;
    void *v2, *v4;
    uint64_t v3, v7, v8;
    struct s_140fdbda0_32 *v9;
    uint64_t local_48;

    sub_140347fd0(&local_48, &g_149e58260);
    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 8;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    v4 = (void *)a1 + v3 + 8;
    if (v1 == 0) {
        v5 = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
        sub_1402c59f0(local_48);
        return v5;
    }
    do {
        v6 = *(uint32_u *)v2;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = 0;
            rbx = v6;
        } else {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                v8 = 0;
                rbx = v6;
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v11 = v9->f0x30_32;
                v12 = ((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11);
                v8 = v12 != 0 ? 0 : v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64;
                rbx = v12;
            }
        }
        if (v8 == a2) {
            v5 = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
            sub_1402c59f0(local_48);
            return v5;
        }
        v2 = v2 + 12;
        v3 = v3 - 12;
    } while (v3 != 0);
    v2 = v4;
    v5 = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
    sub_1402c59f0(local_48);
    return v5;
}
