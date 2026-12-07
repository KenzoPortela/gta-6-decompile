#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d01130.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"

int8_t sub_142d01130(struct s_142d01130_0 *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1, v4, v9;
    uint64_t v2, v3, v5;
    struct s_142d01130_0 *v6;
    int64_t v7;
    void *v8;
    uint32_t local_1c;

    sub_1403acf50(&local_1c, a3);
    v1 = local_1c;
    if (v1 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v2 = a2;
    v3 = v2 * 88 + (uint64_t)a1;
    v4 = v1;
    do {
        v5 = v2;
        v6 = a1;
        v7 = v2;
        do {
            v5 = v5 >> 1;
            v8 = (void *)v6 + v5 * 88;
            if (*(uint32_u *)v8 < v4) {
                v5 = ~v5 + v7;
                v6 = v8 + 88;
            }
            v7 = v5;
        } while (v7 > 0);
        if ((uint64_t)v6 == v3 || v6->f0x0_32 != v4) break;
        if ((v6->f0xc_8 & 1) != 0) {
            return 1;
        }
        v9 = v6->f0x8_32;
        local_1c = v9;
        v4 = v9;
    } while (v4 != 0);
    return 0;
}
