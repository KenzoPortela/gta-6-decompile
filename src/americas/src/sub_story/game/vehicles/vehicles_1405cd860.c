#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd860.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_1405cd860(void)
{
    sub_1405cd870(); return;
}

void sub_1405cd870(void)
{
    struct s_1405cd870_33 *v1;
    uint64_t v2, v6, v7, v8;
    struct s_1405cd870_35 *v3, *v5;
    uint16_t v4;
    uint8_t local_16[6];

    v1 = *(ptr_u *)&g_1475ead08;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3 = *(ptr_u *)v2;
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        sub_144dbce00(v3, 0, v1, local_16, 259);
        v1 = *(ptr_u *)&g_1475ead08;
    }
    v4 = *(uint16_u *)&g_1475eae70;
    if (v4 != 0) {
        v5 = *(ptr_u *)v2;
        v6 = v1->f0x28_64;
        v7 = (uint32_t)v4 >> 2;
        v8 = (uint64_t)v5 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v6) {
            *(uint64_u *)v8 = v6;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(v5, v4, 0);
            *(uint16_u *)((void *)v5 + (v7 << 1) + 0x6200) = 0;
        }
    }
    return;
}
