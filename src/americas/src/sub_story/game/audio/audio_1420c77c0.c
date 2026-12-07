#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c77c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

int32_t sub_1420c77c0(void *a1, struct s_1420c77c0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint128_t v2, v3, v5, v6, v7, v8;
    struct class_1463ce850 *v4;
    uint64_t local_50;
    uint128_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    v2 = *(uint128_t *)(*(uint64_u *)a1 + 704);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
    sub_14026db50(&local_48, a2, (uint32_t)(uint16_t)v3 | 0x10000);
    v4 = *(ptr_u *)&g_14a9b1b48;
    v5 = local_48;
    if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf37)(v4, a2, 0)   == 0) {
        if (a2->f0x156_8 == 3) {
            return v1;
        }
        sub_144e43930(a2, &local_50);
        v1 = ((uint64_t)&local_50 & 0xffffffffffffff00) | 1;
        if (!(50.0f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2, local_50, 1, 0, 0)))) {
            v6 = v_fsub32x4(v5, v2);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return v1;
            }
        }
    }
    return 0;
}
