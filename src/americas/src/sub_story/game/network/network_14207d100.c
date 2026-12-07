#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14207d100.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed07e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/peds/peds_14546cbb0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14207d100(void *a1, struct s_14534beb0_0 *a2)
{
    uint64_t rsi;
    uint64_t v1, v5, v6, v8, v10;
    struct s_14207d100_32 *v2;
    int32_t v3;
    uint128_t v4, v15, v16, v18;
    void *v7;
    struct s_144f01450_0 *v9;
    struct s_144f3add0_0 *v11;
    uint8_t v12, v13, v14;
    float v17;
    uint8_t local_40d8[64];
    uint8_t local_4098[16];
    uint128_t local_4088;
    uint128_t local_4078;
    uint128_t local_4068;
    uint8_t local_4058[16384];

    __chkstk();
    v1 = (rsi & 0xffffffffffffff00) | 1;
    *(ptr_u *)&local_40d8[56] = a1;
    if (a2 == NULL) {
        return v1;
    }
    v2 = (struct s_14207d100_32 *)sub_14534beb0(a2);
    if (v2 == NULL) {
        return v1;
    }
    if (v2->f0x30_8 == 3) {
        if ((uint8_t)sub_14546cbb0(v2->f0x9c_32) != 0) {
            return 0;
        }
    }
    local_4068 = *(uint128_t *)(*(uint64_u *)&local_40d8[56] + 112);
    sub_144dc3790(&local_4068, &local_4088);
    v3 = (uint32_t)sub_144f8d270(*(uint64_u *)&g_14ab72e08, &local_4088, *(uint32_u *)&g_149298a74, local_4058, 1024, 0);
    if (v3 < 1) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v4 = local_4088;
    v1 = (uint64_t)(uint32_t)v3 << 4;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(*(uint64_u *)(local_40d8 + v5 + 128) - 32) & 0xfffffffffffffff0;
        if (v6 == *(uint64_u *)&local_40d8[56]) goto continue_b11;
        v7 = (void *)(v6 + 156);
        v8 = sub_144f01400(*(uint32_u *)v7);
        if (v8 == 0) goto continue_b11;
        sub_140133280(local_4098, 1, 1);
        v9 = (struct s_144f01450_0 *)(v8 + 16);
        v10 = sub_144ed07e0(v9);
        v11 = (struct s_144f3add0_0 *)sub_144f01450(v9);
        if (v11 != NULL) {
            v12 = (uint8_t)sub_144f3add0(v11, 25);
            v13 = (uint8_t)sub_144f3add0(v11, 26);
            v14 = (uint8_t)sub_144f3add0(v11, 1);
        } else {
            v14 = 0;
            v12 = 0;
            v13 = 0;
        }
        sub_140133500(*(uint8_t *)local_4098, *(uint8_t *)&local_4098[1]);
        if (v10 != (uint64_t)v2) goto continue_b11;
        if ((v14 | v12) == 1) {
            local_4078 = *(uint128_t *)(v6 + 112);
            sub_144dc3790(&local_4078, local_4098);
            v15 = v_fsub32x4(*(uint128_t *)local_4098, v4);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = *(float_u *)&g_149298a84;
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (v17 * v17 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                return 0;
            }
        }
        if ((v12 | (v13 | v14)) == 1) {
            if ((uint8_t)sub_14546cbb0(*(uint32_u *)v7) != 0) {
                return 0;
            }
        }
    continue_b11:
        v5 = v5 + 16;
    } while (v1 != v5);
    return (v1 & 0xffffffffffffff00) | 1;
}
