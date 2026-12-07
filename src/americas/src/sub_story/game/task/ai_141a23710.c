#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a23710.h"

int8_t sub_141a23710(struct s_141a23710_0 *a1, struct s_141a23710_1 *a2)
{
    int32_t v1, v2, v3, v4;
    uint8_t v5;

    v1 = a1->f0x16c_32;
    v2 = a2->f0x16c_32;
    if (v1 < v2) {
        return 1;
    }
    if (v1 <= v2) {
        v4 = a2->f0x170_32;
        v3 = a1->f0x170_32;
        if (((v3 ^ v4) | (v1 ^ v2)) == 0) {
            return (int32_t)a1->f0x174_32 < (int32_t)a2->f0x174_32;
        }
        v5 = v3 < v4;
    } else {
        v5 = 0;
    }
    return v5;
}
