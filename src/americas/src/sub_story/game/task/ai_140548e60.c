#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140548e60.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140548f00.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"

int8_t sub_140548e60(struct s_140548e60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (void *)a5;
    *(uint8_t *)a4 = 0;
    v2 = (uint32_t)sub_140b8fe70(a1->f0x4_32, 1);
    if (v2 != 1) {
        if (v2 != 2) {
            v3 = 0;
            v4 = 0;
            *(uint32_u *)a2 = v3;
            return v4;
        }
        a1->f0x4_32 = 0;
        a1->f0x0_8 = 0;
        v4 = 0;
    } else {
        a1->f0x0_8 = 0;
        *(uint32_u *)a2 = 1;
        v5 = sub_140548f00(a1->f0x4_32, a3, v1);
        v4 = 1;
        a1->f0x4_32 = 0;
        if ((uint32_t)v5 == 0) {
            return v4;
        }
        if ((uint32_t)v5 - 9 < 3) {
            *(uint8_t *)a4 = 1;
        }
    }
    *(uint8_t *)a3 = 0;
    v3 = 2;
    v4 = 1;
    *(uint32_u *)a2 = v3;
    return v4;
}
