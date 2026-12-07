#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f65c70.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"

void sub_142f65c70(struct class_1463a0480 *a1, uint64_t a2)
{
    int32_t v1, v5, v9;
    void *v2, *v10;
    uint64_t v3, v8;
    struct s_142f65c70_32 *v4;
    struct s_142f65c70_33 *v6;
    struct s_142f65c70_34 *v7;
    int64_t v11;
    uint64_t local_38;

    v1 = a1->f0x50_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    v5 = v1;
    do {
        v6 = (struct s_142f65c70_33 *)v4->f0x8_64;
        if (v6 != NULL) {
            VCALL(v6, 3)(v6, &local_38);
            if (local_38 == a2) {
                v7 = (struct s_142f65c70_34 *)v6->f0x8_64;
                if (v7->f0x44_32 != 0) {
                    return;
                }
                if (v7->f0x78_16 != 0 && v7->f0x5c_8 == 1) {
                    v6 = (struct s_142f65c70_33 *)sub_140504440(a1->f0x48_64, a1->f0x50_32, *(uint32_u *)v7->f0x70_64);
                    if (v6 == NULL) {
                        return;
                    }
                }
                v8 = VCALL(v6, 4)(v6);
                if ((uint32_t)v8 >= ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)) {
                    return;
                }
                VCALL(v6, 15)(v6, 1, 1);
                return;
            }
            v5 = a1->f0x50_32;
        }
        v4 = (struct s_142f65c70_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v9 = v3 + 1;
        if (v9 >= v5) continue;
        v10 = (void *)a1->f0x48_64;
        v11 = (int64_t)v9 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v10 + (v11 << 3) - 8);
            if (v4 != NULL) break;
            if (v11 < v5) {
                v11 = v11 + 1;
            } else {
                break;
            }
        }
        v3 = v11 - 1;
    } while (v4 != NULL);
    return;
}
