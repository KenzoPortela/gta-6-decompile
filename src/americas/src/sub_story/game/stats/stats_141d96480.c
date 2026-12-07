#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d96480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145b83a90.h"

void sub_141d96480(struct s_141d96480_0 *a1, struct s_1450caf90_0 *a2)
{
    uint32_t v1, v5, v6;
    void *v2, *v8, *v10;
    uint64_t v3, v4, v7;
    struct s_1450caf90_0 *v9;
    uint64_t local_10;

    v1 = a1->f0x96c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x970_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(v2 + v4) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    local_10 = (uint64_t)a2;
    sub_1450caf90(a2, &local_10);
    v5 = a1->f0x96c_32;
    if (v5 == a1->f0x968_32) {
        v6 = v5 >> 1;
        ((void (*)(FD_ANYARGS))sub_145b83a90)((void *)a1 + 2408, (v5 > 1 ? v6 : 1) + v5, (uint8_t)v6);
        v7 = a1->f0x96c_32;
    } else {
        v7 = v5;
    }
    v8 = (void *)a1->f0x970_64;
    a1->f0x96c_32 = v7 + 1;
    v9 = (struct s_1450caf90_0 *)local_10;
    if (v8 != NULL) {
        v10 = v8 + ((uint64_t)(uint32_t)v7 << 3);
        *(ptr_u *)v10 = v9;
        if (v9 == NULL) {
            return;
        }
        sub_1450caf90(v9, v10);
        v9 = (struct s_1450caf90_0 *)local_10;
    }
    if (v9 == NULL) {
        return;
    }
    sub_1450cb0e0(v9, &local_10);
    return;
}
