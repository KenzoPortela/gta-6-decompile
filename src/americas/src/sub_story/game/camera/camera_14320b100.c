#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14320b100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_14013d370.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/network/network_145491cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40090.h"

int8_t sub_14320b100(struct s_14320b100_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v9;
    struct s_14320b100_32 *v2;
    void *v3, *v14, *v15;
    uint128_t v4, v7, v8;
    uint8_t v6, v10, v11, v13;
    struct s_14320b100_33 *v12;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[32];

    *(uint64_u *)a2 = 0x7f8000007f800000;
    *(uint64_u *)(a2 + 8) = 0x7f8000007f800000;
    *(uint64_u *)a3 = 0x7f8000007f800000;
    *(uint64_u *)(a3 + 8) = 0x7f8000007f800000;
    v1 = a1->f0x9c_32;
    v2 = (struct s_14320b100_32 *)sub_1450bd950(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        v3 = (void *)v2 + 672;
        sub_140be5a10(v3, &local_a8);
        sub_14013d370(v3, &local_b8);
        v4 = local_a8;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_b8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v5 = movemask32x4(v_fcmp_oeq32x4(v4, 0));
                v6 = ~(uint8_t)v5;
                if ((v6 & 7) != 0) {
                    *(uint128_t *)a3 = local_a8;
                    v7 = local_b8;
                    *(uint128_t *)a2 = v7;
                    return 1;
                }
            }
        }
        sub_140be59a0(v3, &local_a8);
        sub_145a40690(v3, &local_b8);
        v8 = local_a8;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_b8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v9 = movemask32x4(v_fcmp_oeq32x4(v8, 0));
            v10 = ~(uint8_t)v9;
            if ((v10 & 7) != 0) {
                *(uint128_t *)a3 = local_a8;
                v7 = local_b8;
                *(uint128_t *)a2 = v7;
                return 1;
            }
        }
        if ((v2->f0x1d85_8 & 1) == 0 && v2->f0x76c_32 == 0) {
            return 0;
        }
        v11 = v2->f0x1d80_8;
        if (v11 != 255) {
            v12 = (struct s_14320b100_33 *)sub_14528cc50((void *)v2 + (uint64_t)v11 * 24 + 1904);
            if (v12 != NULL) goto L_b20;
        }
        v13 = v2->f0x1d81_8;
        if (v13 == 255) {
            return 0;
        }
        v12 = (struct s_14320b100_33 *)sub_14528cc50((void *)v2 + (uint64_t)v13 * 24 + 1904);
        if (v12 == NULL) {
            return 0;
        }
    L_b20:
        local_98 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_98, local_88);
        sub_145491cd0(v12->f0x1204_32, v12->f0x1208_64, local_78, local_88);
        *(uint128_t *)a3 = *(uint128_u *)&local_78[16] ^ u128(0x8000000080000000, 0x8000000080000000);
        v7 = *(uint128_t *)local_78;
        *(uint128_t *)a2 = v7;
        return 1;
    }
    v14 = (void *)v2 + 4416;
    sub_140066dc0(v14);
    v15 = (void *)v2 + 4512;
    *(uint128_t *)a2 = *(uint128_t *)v14;
    sub_140066dc0(v15);
    *(uint128_t *)a3 = *(uint128_t *)v15;
    return 1;
}
