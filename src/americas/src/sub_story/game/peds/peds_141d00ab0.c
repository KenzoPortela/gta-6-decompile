#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d00ab0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17dc0.h"

void sub_141d00ab0(struct s_141d00ab0_0 *a1, void *a2, struct s_141d00ab0_2 *a3)
{
    uint32_t v1, v3, v7, v8;
    struct s_141d00ab0_32 *v2;
    struct s_141d00ab0_33 *v4;
    uint64_t v5;
    struct s_145d17dc0_0 *v6;
    uint32_t local_a4;
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint8_t local_88[104];

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x8_32;
    sub_144f61f00(&local_a4);
    if (v1 == 0) {
        VCALL(a1, 1)(a1);
        return;
    }
    v2 = (struct s_141d00ab0_32 *)sub_144f61f30(v1);
    if (v2 != NULL && v2->f0x344_8 != 7) {
        v3 = local_a4;
        if (v3 != 0) {
            (void)(sub_144f61f30(v3) == 0);
        }
    }
    v4 = (struct s_141d00ab0_33 *)sub_144f61f30(v1);
    if (v4 == NULL) {
        VCALL(a1, 1)(a1);
        return;
    }
    if (v4->f0x344_8 == 7) {
        VCALL(a1, 1)(a1);
        return;
    }
    v5 = sub_144f61f30(v1) + 836;
    if (*(uint8_t *)v5 != 4 && *(uint8_t *)v5 != 5 && *(uint8_t *)v5 != 6) {
        sub_140644b10(local_a0, 2);
        v6 = (struct s_145d17dc0_0 *)sub_144f61f30(v1);
        v7 = *(uint32_u *)a2;
        *(uint32_u *)local_98 = a3->f0x0_32;
        *(uint64_u *)&local_98[4] = a3->f0x4_64;
        v8 = a3->f0xc_32;
        *(uint128_u *)&local_88[80] = 0;
        *(uint64_u *)&local_88[96] = 0;
        *(uint32_u *)&local_98[12] = v8;
        sub_145d17dc0(v6, v7, local_88, local_98);
        sub_140644920(local_a0);
        return;
    }
    VCALL(a1, 1)(a1);
    return;
}
