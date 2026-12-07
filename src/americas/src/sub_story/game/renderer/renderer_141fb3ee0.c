#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb3ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_1403e20d0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eae00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"

void sub_141fb3ee0(struct s_141fb3ee0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_141fb3ee0_32 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_1428eae00_0 *v5;

    v1 = (void *)a5;
    v2 = *(ptr_u *)&g_148fdc570;
    v3 = sub_144fd1a30(v2->f0x8_32, v2->f0x248_64);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        v4 = 1;
    } else {
        v4 = *(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28;
    }
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if ((v4 & 1) != 0) {
            v5 = (struct s_1428eae00_0 *)sub_1401ec990(a2);
            *(uint32_u *)a3 = 0;
            *(uint32_u *)a4 = 0;
            sub_1428eae00(v5, a1->f0x74_32, a3, a4);
            *(uint8_t *)v1 = (uint8_t)(v_fcmp_oeq32x4((uint128_t)a1->f0x78_32, 0x3f800000) & v_fcmp_olt32x4(0, (uint128_t)*(uint32_u *)a4)) & 1;
        }
    }
    return;
}
