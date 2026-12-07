#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417af450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1417af1f0(struct class_1463b0020 *a1)
{
    struct s_1452dfd90_0 *v1;
    uint64_t v2;
    struct s_1452dfd90_0 *v3;
    void *v4;
    uint32_t v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[31];

    sub_140e8d500(a1);
    if (a1->f0x20_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x20_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 32);
        }
        a1->f0x20_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    sub_145118560((void *)a1 + 48);
    a1->f0x74_32 = 0x1ffff;
    a1->f0x78_64 = 0;
    a1->f0x70_16 = 0;
    a1->f0x84_32 = 0;
    v2 = a1->f0x88_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x80_32 = 0;
    *(uint128_u *)&a1->f0x88_64 = 0;
    *(uint128_u *)((void *)a1 + 152) = *(uint128_t *)&g_14abb6900;
    a1->f0xa8_32 = 0;
    a1->f0xac_16 = 0;
    a1->f0xb0_32 = 0;
    if (a1->f0xe0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v3 = (struct s_1452dfd90_0 *)a1->f0xe0_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, (void *)a1 + 224);
        }
        a1->f0xe0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x330_32 = 0;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    a1->f0x350_32 = 0xffffffff;
    a1->f0x3f60_32 = 0;
    a1->f0x7b70_32 = 0;
    a1->f0x9380_32 = 0;
    a1->f0x9590_32 = 0;
    a1->f0x9598_64 = 0xffffffffffffffff;
    a1->f0x95a0_32 = 0;
    sub_1417af450((void *)a1 + 0x9620);
    a1->f0xacf0_32 = 0;
    a1->f0xad00_32 = 0x1ffff;
    sub_140b90060((void *)a1 + 0xad04);
    *(uint128_t *)((void *)a1 + 0xad10) = 0;
    a1->f0xad38_64 = 0;
    local_88 = u128(0x3f80000000000000, 0x0);
    local_78 = 0;
    local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0x1ffff;
    *(uint64_u *)&local_58[20] = 0;
    *(uint16_u *)&local_58[28] = 255;
    *(uint8_t *)&local_58[30] = 0;
    v4 = (void *)a1 + 0xad50;
    *(uint128_u *)v4 = local_78;
    *(uint128_u *)((void *)a1 + 0xad60) = local_68;
    *(uint128_u *)((void *)a1 + 0xad40) = local_88;
    *(uint128_u *)v4 = local_78;
    sub_144fdafd0((void *)a1 + 0xad70, local_58);
    v5 = *(uint32_u *)&local_58[27];
    a1->f0xad88_32 = *(uint32_u *)&local_58[24];
    a1->f0xad8b_32 = v5;
    a1->f0xad90_32 = 4;
    return;
}
