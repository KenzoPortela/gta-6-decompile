#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145008950.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1401416e0.h"

int8_t sub_145008950(struct s_145008950_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;

    if (a2 == 0) {
        v1 = sub_1401416e0(a1);
    } else {
        v1 = sub_1450089b0(a1);
    }
    if ((uint8_t)v1 == 0 && a1->f0x42ed_8 != 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 856;
        v2 = (a1->f0x42ac_8 ^ 1) | (*(uint64_u *)(a2 != 0 ? (uint64_t)v3 : (uint64_t)a1 + 384) == 0);
    }
    return v2;
}

int8_t sub_1450089b0(struct s_145008a20_0 *a1)
{
    if ((uint8_t)sub_145008a20(a1, 1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_145008a20(a1, 2) == 0) {
        if ((uint8_t)sub_145008a20(a1, 3) == 0) {
            if ((uint8_t)sub_145008a20(a1, 4) == 0) {
                return sub_145008a20(a1, 5);
            }
        }
    }
    return 1;
}

int8_t sub_145008a20(struct s_145008a20_0 *a1, uint8_t a2)
{
    int32_t v1;
    uint8_t v2, v3;
    uint64_t v4;
    void *v5;
    bool v6;

    v1 = a1->f0x25dc_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (uint32_t)1 << (a2 & 7);
        v4 = (int64_t)v1 + 1;
        v2 = 1;
        do {
            v5 = (void *)a1 + (v4 << 2);
            v6 = (*(uint8_t *)(v5 + 9669) & v3) != 0;
            v2 = v6;
            if (v6 || ((*(uint8_t *)(v5 + 9670) & v3) != 0 && *(uint8_t *)(v5 + 9671) != 1)) {
                return v2;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
    }
    return v2;
}
