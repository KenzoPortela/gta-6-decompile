#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c9200.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"

int32_t sub_1407c9200(struct s_1407c9200_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1407c9200_32 *v6;

    v1 = a1->f0x6c_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v2;
    }
    v3 = (void *)a1->f0x70_64;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 == NULL) break;
        if ((uint8_t)sub_1452b2e40(v6->f0x10_64, v6->f0x1c_32) == 0) break;
        v5 = v5 + 8;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            return v2;
        }
    }
    return 0;
}
