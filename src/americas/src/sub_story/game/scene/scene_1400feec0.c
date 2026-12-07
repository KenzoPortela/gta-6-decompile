#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"

void sub_1400feec0(void *a1, uint8_t a2)
{
    uint16_t v1;
    uint32_t v2;
    struct s_1400feec0_32 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint8_t v8;

    v1 = *(uint16_u *)&g_1499a3aa0;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_1499a3a98;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 3);
        v8 = *(uint8_t *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_1400feec0_32 *)(v8 < a2 ? (uint64_t)v7 + 8 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint64_t)v1 << 3) || v5->f0x0_8 != a2) {
        v2 = 0;
    } else {
        v2 = v5->f0x4_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}
