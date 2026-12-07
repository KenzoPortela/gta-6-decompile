#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1405f37d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1404ab480.h"
#include "americas/src/sub_story/game/camera/camera_1405f39c0.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/script/script_145170650.h"

uint64_t sub_1405f37d0(struct s_14077b0f0_0 *a1, struct s_14077b0f0_1 *a2, struct s_1405f37d0_2 *a3)
{
    void *v1, *v4, *v16;
    uint64_t v2, v3, v7;
    uint128_t v5, v8, v18, v19;
    int8_t v6;
    uint32_t v9, v14, v20;
    uint8_t v10, v12, v13, v15, v17, v21;
    struct s_140066dc0_0 *v11;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    *(ptr_u *)local_78 = a2;
    v1 = (void *)sub_145170650(local_78);
    if (a1 == NULL || v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_1404ab550(a1, a2);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    local_68 = *(uint128_t *)((void *)a2 + 112);
    v3 = sub_1405f39c0(a1, a3, &local_68);
    v4 = (void *)a3 + 192;
    v5 = *(uint128_t *)v4;
    v6 = a3->f0x28c_8;
    v7 = (v3 & 0xffffffffffffff00) | (uint8_t)v6;
    if ((v6 & 0x20) == 0) {
        if ((a3->f0x70_8 & 1) != 0) {
            v8 = *(uint128_t *)a3;
            v9 = movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v10 = ~(uint8_t)v9;
            v7 = ((uint64_t)v9 & 0xffffffffffffff00) | v10;
            if ((v10 & 7) == 0) {
                v5 = v8;
                v11 = (struct s_140066dc0_0 *)v7;
                *(uint128_t *)((void *)a1 + 80) = v5;
                return (uint64_t)v11;
            }
        }
        v12 = *(uint8_t *)(v1 + 0x30510);
        v11 = (struct s_140066dc0_0 *)((v7 & 0xffffffffffffff00) | v12);
        if ((v12 & 4) == 0) {
            if ((v12 & 2) != 0) {
                *(uint128_t *)((void *)a1 + 80) = v5;
                return (uint64_t)v11;
            }
            v13 = *(uint8_t *)(v1 + 0x35c16) & 0x18;
            if (v13 == 0) {
                v11 = (struct s_140066dc0_0 *)((v7 & 0xffffffffffffff00) | v13);
                *(uint128_t *)((void *)a1 + 80) = v5;
                return (uint64_t)v11;
            }
        }
        v5 = *(uint128_t *)(v1 + 0x306f0);
        v14 = movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v15 = ~(uint8_t)v14;
        if ((v15 & 7) == 0) {
            v11 = (struct s_140066dc0_0 *)(((uint64_t)v14 & 0xffffffffffffff00) | v15);
            *(uint128_t *)((void *)a1 + 80) = v5;
            return (uint64_t)v11;
        }
        v16 = v1 + 0x35740;
        v11 = (struct s_140066dc0_0 *)sub_140066dc0(v16);
        v17 = (uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
        if (v17 == 7) {
            v11 = (struct s_140066dc0_0 *)sub_140066dc0(v16);
        }
        v5 = *(uint128_t *)(v17 == 7 ? (uint64_t)v16 : (uint64_t)v1 + 0x30560);
        *(uint128_t *)((void *)a1 + 80) = v5;
        return (uint64_t)v11;
    }
    v18 = *(uint128_t *)(v6 > -1 ? (uint64_t)v4 : (uint64_t)a3 + 624);
    local_58 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    *(uint128_t *)local_78 = v18;
    sub_140e1ab80(a2, local_78, &local_58, 0);
    v19 = local_58;
    v20 = movemask32x4(v_fcmp_olt32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v21 = ~(uint8_t)v20;
    v11 = (struct s_140066dc0_0 *)(((uint64_t)v20 & 0xffffffffffffff00) | v21);
    if ((v21 & 7) == 0) {
        v5 = v19;
        *(uint128_t *)((void *)a1 + 80) = v5;
        return (uint64_t)v11;
    }
    *(uint128_t *)((void *)a1 + 80) = v5;
    return (uint64_t)v11;
}
