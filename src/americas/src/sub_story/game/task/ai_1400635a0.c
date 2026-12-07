#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1400635a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b565b0.h"
#include "americas/src/sub_story/game/camera/camera_144784650.h"

uint64_t sub_1400635a0(void *a1, uint32_t a2, struct s_1400635a0_2 *a3)
{
    uint64_t v1, v2, v5;
    void *v3, *v6;
    uint32_t v4;
    uint8_t local_c8[12];
    uint64_t local_b8;
    uint8_t local_99[89];

    v1 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a1;
        *(uint32_u *)(v1 + 8) = a2;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_144784650;
    *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    if (a2 == 0) {
        v2 = (uint64_t)sub_140004380;
        v2 = ((fn_t)v2)(v1);
        return v2;
    }
    v3 = a1 + ((uint64_t)a2 << 2);
    do {
        v4 = *(uint32_u *)a1;
        sub_140b56a70(a3->f0xb4_32, a3->f0xb8_64, local_c8);
        v5 = ((uint64_t)*(uint32_u *)&local_c8[8] << 2) + *(uint64_u *)local_c8;
        sub_140b56a70(a3->f0xb4_32, a3->f0xb8_64, &local_b8);
        v6 = (void *)local_b8;
        for (; (uint64_t)v6 != v5; v6 = (uint64_t)v6 + 4) {
            if (*(uint32_u *)v6 == v4) {
                v5 = (uint64_t)v6;
                break;
            }
        }
        sub_140b56a70(a3->f0xb4_32, a3->f0xb8_64, local_c8);
        if (v5 != ((uint64_t)*(uint32_u *)&local_c8[8] << 2) + *(uint64_u *)local_c8) {
            sub_140b56a70(a3->f0xb4_32, a3->f0xb8_64, local_c8);
            sub_1400636f0(a3, (uint32_t)((v5 - *(uint64_u *)local_c8) >> 2));
        }
        a1 = a1 + 4;
    } while (a1 != v3);
    v2 = *(uint64_u *)&local_99[81];
    if (v2 == 0) {
        return v2;
    }
    v2 = ((fn_t)v2)(v1);
    return v2;
}

void sub_1400636f0(struct s_1400636f0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7;

    v1 = a2;
    v2 = (void *)a1->f0xa8_64;
    v3 = v2 + (v1 << 3);
    v4 = v3 + 8;
    memmove(v3, v4, v2 + ((uint64_t)a1->f0xa4_32 << 3) - (uint64_t)v4);
    a1->f0xa4_32 = a1->f0xa4_32 - 1;
    v5 = (void *)a1->f0xb8_64;
    v6 = v5 + (v1 << 2);
    v7 = v6 + 4;
    memmove(v6, v7, v5 + ((uint64_t)a1->f0xb4_32 << 2) - (uint64_t)v7);
    a1->f0xb4_32 = a1->f0xb4_32 - 1;
    return;
}
