#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdb830.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14006de60.h"
#include "americas/src/sub_story/game/system/system_140164ee0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"
#include "americas/src/sub_story/game/animation/animation_14554e350.h"

void sub_145bdb830(void)
{
    uint16_t v1;
    struct s_145bdb8c0_16 *v2;
    uint8_t local_34[12];

    v1 = *(uint16_u *)&g_1475df0f6;
    *(uint64_u *)local_34 = 0xffffffff00000000;
    *(uint32_u *)&local_34[8] = 0;
    *(uint16_u *)&g_1475df0f6 = v1 & 0xfffb;
    v2 = (struct s_145bdb8c0_16 *)sub_145bdb8c0(&g_1475df0e8, local_34);
    *(uint64_u *)local_34 = 0xffffffff00000000;
    *(ptr_u *)&g_1475df128 = v2;
    *(uint32_u *)&local_34[8] = 0;
    *(uint64_u *)&g_1475df130 = sub_1406eb740(&g_1475df0e8, local_34, 0);
    *(uint16_u *)&g_1475df0f6 = v1 | 4;
    return;
}

struct class_1461ecda0 *sub_145bdb8c0(struct s_14554e350_0 *a1, struct s_145bdb8c0_1 *a2)
{
    struct class_1461ecda0 *v1;
    uint8_t local_2e[6];
    uint64_t local_28;

    if (a1 == NULL) {
        __trap("bp");
    }
    local_28 = 0;
    sub_140f7d460(&local_28);
    v1 = (struct class_1461ecda0 *)local_28;
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x10_8 = 20;
    v1->f0x12_32 = 0xffffffff;
    v1->f0x16_16 = 0xffff;
    sub_14554e350(a1, local_2e, a2);
    v1->f0x16_16 = *(uint16_u *)&local_2e[4];
    v1->f0x12_32 = *(uint32_u *)local_2e;
    sub_145bdb950(v1, a1, a2->f0x0_32, a2->f0x4_32);
    return v1;
}

void sub_145bdb950(struct class_1461ecda0 *a1, struct s_145bdb950_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_c0[36];
    uint8_t local_98[64];
    uint8_t local_58[52];

    if ((a2->f0xe_8 & 4) != 0) {
        v1 = a2->f0x38_64;
        a1->f0x18_64 = v1;
        sub_144ecc830(v1, 0); return;
    }
    *(uint64_u *)local_c0 = 0x100000027;
    *(uint32_u *)&local_c0[8] = 5768;
    v2 = (uint32_t)a2->f0x10_16 & 0x2040;
    *(uint64_u *)&local_c0[16] = (v2 == 0 ? v2 : a2->f0x14_32 >> 2) + a3;
    *(uint32_u *)&local_c0[24] = (((uint32_t)a2->f0xc_16 & 0xfff) * a4) >> 2;
    *(uint64_u *)&local_c0[28] = 0x100000000;
    sub_14006de60(local_98);
    v3 = *(uint64_u *)local_98;
    a1->f0x18_64 = v3;
    if ((uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        sub_140164ee0(a2->f0x20_64, local_c0, v3);
    } else {
        v4 = ((uint32_t)a2->f0xc_16 & 0xfff) * a2->f0x8_32;
        *(uint32_u *)local_58 = 1;
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)&local_58[16] = v4;
        *(uint64_u *)&local_58[24] = 0x1000100000001;
        *(uint64_u *)&local_58[32] = 0x100000000;
        *(uint64_u *)&local_58[40] = 0x100000000;
        *(uint32_u *)&local_58[48] = 0;
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        sub_144ecc890(local_98, local_c0);
        *(uint64_u *)&local_98[40] = a2->f0x38_64;
        sub_144ecc800(local_58, local_98, v3);
    }
    return;
}
