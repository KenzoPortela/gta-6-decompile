#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/camera/camera_14305f090.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"

int32_t sub_145ed3160(struct s_140debeb0_0 *a1, struct s_145ed3160_1 *a2, struct s_14305f540_1 *a3)
{
    uint64_t rsi;
    uint32_t v1, v5;
    uint64_t v2, v3;
    struct s_145ed3160_33 *v4;
    uint128_t v6;
    uint8_t local_48[32];

    v1 = a2->f0x20_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = *(ptr_u *)v2;
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = v4->f0xf8_64;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)v5 & 4) != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (a3 != NULL) {
        if ((v5 & 0x2080) != 0) {
            sub_14305f540(local_48, a3);
            if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)local_48 - a2->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_1499f74b0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    if ((int8_t)v5 <= -1) {
        if ((uint8_t)sub_1430d55a0(a1) != 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    if (a1 != NULL) {
        if ((uint8_t)sub_140debeb0(a1) != 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if ((v5 >> 13) & 1) {
            *(uint64_u *)local_48 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_48[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_48[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_48[24] = 0xff7fffffff7fffff;
            sub_140ea3660(a1, local_48);
            v6 = v_fsub32x4(*(uint128_t *)&local_48[16], *(uint128_u *)local_48);
            v3 = (uint32_t)(v_fcmp_olt32x4(0x41200000, v_fmul32x4(v6, v_shuffle32x4(v6, v6, 1, 1, 3, 3))) & v_fcmp_olt32x4(0x3f4ccccd, (uint128_t)a2->f0x18_32));
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
