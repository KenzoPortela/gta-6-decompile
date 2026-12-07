#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143031850.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/text/text_1410fadd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/camera/camera_142f7fdb0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_143031ba0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_143031850(void *a1, void *a2, struct s_143031850_2 *a3)
{
    struct class_146600350 *v1;
    struct s_143031850_32 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_143031850_33 *v5;
    v256_t v6;
    uint128_t v7, v8;
    uint8_t local_1cd[1];
    uint32_t local_1cc;
    uint8_t local_1c8[16];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[258];

    if (a1 == NULL || a2 == NULL || a3 == NULL) {
        return;
    }
    v1 = (struct class_146600350 *)a3->f0x10_64;
    if (v1 != NULL) {
        *(uint16_u *)local_138 = 0;
        *(uint8_t *)&local_138[2] = 1;
        *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_138[72] = 0;
        *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[112] = 0;
        *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_138, 0, a1);
        sub_144ed0120(local_138, 1, a2);
        if ((uint8_t)sub_14519fae0(v1, local_138) != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)&g_14ab7f650;
    sub_1410fadd0(v2->f0x2c8_64, v2->f0x2d0_16, &local_1cc, a3->f0x18_32, a1, a2, 0);
    sub_142f800e0(a1, local_1cc, 0, 0);
    v3 = a3->f0x20_64;
    v4 = a3->f0x1c_32;
    if (v3 == 0) {
        if (v4 == 0) {
            return;
        }
    } else if (v4 == 0) goto L_b11;
    v5 = *(ptr_u *)&g_14ab7f650;
    sub_142fee810(v5->f0x2e0_64, v5->f0x2e8_16, local_138, v4, a1, a2);
    v3 = *(uint64_u *)local_138;
    if (v3 == 0) {
        v3 = a3->f0x20_64;
        if (v3 == 0) {
            return;
        }
    }
L_b11:
    sub_14086e840(local_138, v3, 4);
    *(uint8_t *)&local_138[64] = 1;
    v6 = *(v256_u *)(a1 + 80);
    *(v256_u *)local_138 = *(v256_u *)(a1 + 64);
    *(v256_u *)&local_138[16] = v6;
    v7 = *(uint128_t *)(a1 + 112);
    *(ptr_u *)local_158 = local_1cd;
    *(ptr_u *)local_1c8 = a1;
    *(ptr_u *)&local_1c8[8] = a3;
    *(ptr_u *)&local_158[8] = (void *)sub_140004380;
    *(ptr_u *)&local_158[16] = (void *)sub_140004380;
    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
    *(ptr_u *)local_178 = local_1c8;
    *(ptr_u *)&local_178[8] = (void *)sub_143031ba0;
    *(ptr_u *)&local_178[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_178[24] = (void *)sub_140004380;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    *(uint8_t *)&local_138[145] = *(uint8_t *)&local_138[145] | 1;
    sub_141276fa0(local_138, local_178, local_158, local_1b8, local_198);
    return;
}
