#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145568cd0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_145568cd0(struct s_145568cd0_0 *a1, uint16_t a2, struct s_145568cd0_2 *a3)
{
    struct s_145568cd0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_2c[6];
    uint8_t local_26[6];

    v1 = (struct s_145568cd0_32 *)a3->f0x8_64;
    if ((v1->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b4;
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_26 = 0xffffffff;
        *(uint16_u *)&local_26[4] = 0xffff;
        v2 = (uint64_t)local_26;
    } else {
        if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b4;
        *(uint16_u *)&local_2c[4] = a3->f0x16_16;
        *(uint32_u *)local_2c = a3->f0x12_32;
        a1->f0x121a4_8 = 1;
        v2 = (uint64_t)local_2c;
    }
    sub_144dbce00(a1, 0, v1, v2, 259);
L_b4:
    if (a2 != 0) {
        v3 = (uint32_t)a2 >> 2;
        v4 = (uint64_t)a1 + (v3 << 3) + 64;
        if (*(uint64_u *)v4 != (uint64_t)a3) {
            *(ptr_u *)v4 = a3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)a2 & 3));
            sub_144d9dcb0(a1, a2, 0);
            *(uint16_u *)((void *)a1 + (v3 << 1) + 0x6200) = 0;
        }
    }
    return;
}
