#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456beb30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be510.h"

void sub_1456beb30(struct class_146636ac0 *a1)
{
    struct s_1456beb30_32 *v1;
    uint64_t v2, v4, v5, v6;
    void *v3, *v9;
    struct s_1456beb30_33 *v7, *v8;

    v1 = (struct s_1456beb30_32 *)a1->f0x4c48_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_1456be510((void *)a1 + 0x4c48); return;
    }
    v2 = v1->f0x8_64;
    v3 = (void *)v1 + 16;
    v4 = 0;
    do {
        if (*(uint64_u *)v3 != -2) break;
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 <= v2);
    do {
        v5 = v1->f0x8_64;
        if (__builtin_expect(!!((int64_t)v4 > (int64_t)v5), 0)) {
            sub_1456be510((void *)a1 + 0x4c48); return;
        }
        v6 = v4 * 24;
        v7 = *(ptr_u *)((void *)v1 + v6 + 32);
        if (v7 != NULL) {
            do {
                v8 = (struct s_1456beb30_33 *)v7->f0x10_64;
                VCALL(v7, 0)(v7, 1);
                v7 = v8;
            } while (v7 != NULL);
            v1 = (struct s_1456beb30_32 *)a1->f0x4c48_64;
            v5 = v1->f0x8_64;
        }
        if ((int64_t)v4 > (int64_t)v5) continue;
        v4 = v4 + 1;
        v9 = (void *)v1 + v6 + 40;
        while (v4 <= v5) {
            if (*(uint64_u *)v9 != -2) break;
            v4 = v4 + 1;
            v9 = v9 + 24;
        }
    } while (v1 != NULL);
    sub_1456be510((void *)a1 + 0x4c48); return;
}
