#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f210.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

uint64_t sub_14544f210(struct s_14544f210_0 *a1)
{
    uint64_t v1;
    void *v2, *v4, *v5, *v6;
    int64_t v3;

    v1 = a1->f0x48_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v1 = VCALL(v1, 0)(v1, 1);
        a1->f0x48_64 = 0;
    }
    if (__builtin_expect(!!((int32_t)a1->f0x8c_32 > 0), 0)) {
        v2 = (void *)a1 + 272;
        v3 = 0;
        for (;;) {
            v4 = v2 - 24;
            if (*(uint32_u *)v4 != 0) {
                *(uint32_u *)v4 = 0;
            }
            v5 = v2 - 56;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                *(uint64_u *)v5 = 0;
            }
            if (*(uint32_u *)v2 != -1) {
                *(uint32_u *)v2 = 0xffffffff;
            }
            v1 = (int32_t)a1->f0x8c_32;
            v3 = v3 + 1;
            v2 = v2 + 136;
            if (v3 >= (int64_t)v1) break;
        }
    }
    if (a1->f0x320_8 == 0) {
        a1->f0x320_8 = 1;
    }
    return v1;
}
