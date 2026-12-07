#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141569e60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151f7c0.h"
#include "americas/src/sub_story/game/audio/audio_14151fb60.h"
#include "americas/src/sub_story/game/audio/audio_14156a060.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_141569e60(struct s_141569e60_0 *a1, struct s_141569e60_1 *a2, void *a3, void *a4)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12;
    struct s_141569e60_32 *v5;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (__builtin_expect(!!(sub_1450fb340(a1->f0x270_32) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 640;
        sub_140004b40(v2);
        sub_14156a660(a2, &local_b8);
        v3 = *(uint128_t *)a4;
        v4 = *(uint32_u *)&g_1499a3c6c;
        v5 = (struct s_141569e60_32 *)a1->f0x230_64;
        if (v5 == NULL) {
            v1 = 0;
        } else {
            v6 = local_b8;
            v7 = v_select32x4(v_fcmp_ole32x4(0, v3), v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0));
            v1 = 0;
            do {
                if ((uint8_t)sub_14156a020((void *)v5 + 16, a2->f0x4c_32) == 0) goto continue_b4;
                sub_140ddbe80(v5, &local_a8, 0);
                v8 = v_fsub32x4(v6, local_a8);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fmul32x4(v7, v7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v11 = v5->f0x1c_32;
                    if ((v_fcmp_uge32x4(0, v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v11, v11, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b4;
                    v12 = *(uint128_t *)a3;
                    local_98 = local_b8;
                    sub_14151fb60(v5, &local_88, &local_98, 0);
                    if ((v_fcmp_uge32x4(local_88, v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b4;
                }
                sub_14156a060(v5, a2);
                v1 = (v1 & 0xffffffffffffff00) | 1;
            continue_b4:
                v5 = (struct s_141569e60_32 *)v5->f0x0_64;
            } while (v5 != NULL);
        }
        sub_144d9dab0(v2);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_14156a020(struct s_14156a020_0 *a1, uint128_t a2)
{
    uint8_t v1;
    uint128_t v2;

    v1 = a1->f0xa4_8;
    if (__builtin_expect(!!((~v1 & 0x30) == 0), 0)) {
        v2 = a1->f0x84_32;
        return (v1 > -1) & (uint8_t)(v_fcmp_une32x4((uint128_t)a1->f0x80_32, v2) | v_fcmp_olt32x4(v2, a2));
    }
    return 0;
}
