#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2c370.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/text/text_141beebd0.h"

uint64_t sub_143c2c370(struct s_143c2c370_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    struct s_143c2c370_32 *v3;
    void *v4;
    uint128_t v6, v7;
    uint32_t v8;
    uint8_t local_68[32];
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_143c2c370_32 *)sub_1407ba630(local_68);
    }
    v4 = (void *)sub_1415a98f0(a2);
    if (v3 == NULL || v4 == NULL) {
        v5 = 0;
    } else if ((uint8_t)sub_141beebd0(v3, a3) == 0) {
        v5 = 0;
    } else {
        VCALL(v3, 71)(v3, local_68);
        v6 = *(uint128_t *)local_68;
        v7 = *(uint128_t *)&local_68[16];
        VCALL(v4, 12)(v4, local_68, &local_48);
        v8 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_68, v7) & v_fcmp_ole32x4(v6, local_48));
        v5 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v8 & 7) == 0);
    }
    return v5;
}
