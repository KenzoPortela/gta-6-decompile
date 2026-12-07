#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451b3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/text/text_14451ad00.h"
#include "americas/src/sub_story/game/animation/animation_145a60020.h"
#include "americas/src/sub_story/game/system/system_145e53950.h"

void sub_14451b3a0(uint8_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    struct s_14361eaf0_0 *v1;
    uint32_t v2;
    void *v3, *v4, *v5, *v6;
    uint64_t v7, v8, v9, v10;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14361eaf0_0 *)sub_145e53950(a1);
    if (v1 == NULL) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0 || *(uint16_u *)(*(uint64_u *)a4 + 112) != 24) {
        return;
    }
    v2 = a9;
    v3 = (void *)a7;
    v4 = (void *)a6;
    v5 = (void *)a5;
    v6 = (void *)sub_145a60020(a4 + 8);
    v7 = *(uint64_u *)&g_14abce178;
    local_58 = 0;
    local_68 = *(uint128_u *)v3;
    local_78 = *(uint128_t *)v4;
    local_88 = *(uint128_t *)a2;
    v8 = *(uint64_u *)v5;
    local_90 = v8;
    if (((v7 + 0x1fffff >= v8) & (v7 <= v8)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_90 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&local_90 < v9)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
        }
    }
    sub_14451ad00(v1, a3, v6, &local_90, &a8, v2, &local_88, 0, &local_78, &local_68, &local_58);
    return;
}
