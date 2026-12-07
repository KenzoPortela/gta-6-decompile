#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14528fe00.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142ad8430.h"
#include "americas/src/sub_story/game/audio/audio_14528fa70.h"

void sub_14528fe00(struct s_14528fe00_0 *a1, struct s_14528fe00_1 *a2)
{
    struct s_14528fe00_1 *v1, *v3, *v4, *v5, *v6, *v8, *v14;
    struct s_14528fe00_32 *v2, *v11;
    uint32_t v7;
    uint64_t v9;
    void *v10, *v12, *v13, *v15, *v16, *v17;

    v1 = (struct s_14528fe00_1 *)a2->f0x10_64;
    v2 = (struct s_14528fe00_32 *)a2->f0x18_64;
    v3 = (struct s_14528fe00_1 *)a1->f0x68_64;
    if (__builtin_expect(!!(v2 != NULL || v1 != NULL || v3 == a2), 0)) {
        if (__builtin_expect(!!(v3 != a2), 0)) {
            v4 = (struct s_14528fe00_1 *)a1->f0x70_64;
            if (v4 == a2) {
                a2->f0x18_64 = 0;
                v5 = (struct s_14528fe00_1 *)a1->f0x70_64;
                a1->f0x70_64 = v4->f0x18_64;
                if (v5 != NULL) {
                    v5->f0x10_64 = 0;
                }
            } else {
                v2->f0x10_64 = (uint64_t)v1;
                *(uint128_t *)&a2->f0x10_64 = 0;
                v1->f0x18_64 = a2->f0x18_64;
            }
        } else {
            a2->f0x10_64 = 0;
            v6 = (struct s_14528fe00_1 *)a1->f0x68_64;
            a1->f0x68_64 = v3->f0x10_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                a1->f0x70_64 = 0;
            } else {
                v6->f0x18_64 = 0;
            }
        }
        a1->f0x78_64 = a1->f0x78_64 - 1;
        v3 = (struct s_14528fe00_1 *)a1->f0x68_64;
    }
    v7 = a2->f0x34_32;
    v8 = v3;
    while (v8 != NULL) {
        if (v7 >= v8->f0x34_32) goto continue_14528fe36;
        if (__builtin_expect(!!(v3 == v8), 0)) {
            a2->f0x10_64 = (uint64_t)v3;
            v9 = a1->f0x68_64 + 24;
            v10 = (void *)a1 + 104;
            *(ptr_u *)v9 = a2;
            *(ptr_u *)v10 = a2;
            a1->f0x78_64 = a1->f0x78_64 + 1;
            return;
        }
        a2->f0x10_64 = (uint64_t)v8;
        v11 = (struct s_14528fe00_32 *)v8->f0x18_64;
        a2->f0x18_64 = (uint64_t)v11;
        v12 = (void *)v11 + 16;
        v13 = (void *)v8 + 24;
        *(ptr_u *)v12 = a2;
        *(ptr_u *)v13 = a2;
        a1->f0x78_64 = a1->f0x78_64 + 1;
        return;
    continue_14528fe36:
        v8 = (struct s_14528fe00_1 *)v8->f0x10_64;
    }
    v14 = (struct s_14528fe00_1 *)a1->f0x70_64;
    if (v14 == NULL) {
        v15 = (void *)a1 + 112;
        v16 = (void *)a1 + 104;
        *(ptr_u *)v15 = a2;
        *(ptr_u *)v16 = a2;
        a1->f0x78_64 = a1->f0x78_64 + 1;
        return;
    }
    v14->f0x10_64 = (uint64_t)a2;
    a2->f0x18_64 = a1->f0x70_64;
    a1->f0x70_64 = (uint64_t)a2;
    if (a1->f0x68_64 != 0) {
        a1->f0x78_64 = a1->f0x78_64 + 1;
        return;
    }
    v17 = (void *)a1 + 104;
    *(ptr_u *)v17 = a2;
    a1->f0x78_64 = a1->f0x78_64 + 1;
    return;
}
