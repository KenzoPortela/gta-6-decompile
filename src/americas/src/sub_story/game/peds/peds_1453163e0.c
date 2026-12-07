#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453163e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_14072e320.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87f10.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/scene/scene_1450068b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_1453163e0(struct s_1453163e0_0 *a1, void *a2, struct s_1453163e0_2 *a3)
{
    uint128_t xmm2;
    float v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1453163e0_38 *v5;
    uint128_t v6;
    uint64_t local_130;
    uint8_t local_126[219];

    v1 = a1->f0xa28_f32;
    if (sub_144da31b0((void *)a1 + 456) == (uint64_t)a2) {
        v2 = as_u32(v1);
    } else {
        *(uint8_t *)local_126 = 255;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v4 = *(uint64_u *)v3;
        if (v4 == 0) {
            *(uint16_u *)&local_126[1] = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint64_u *)v3;
        }
        if (v4 == 0) {
            *(uint32_u *)&local_126[10] = 0;
            *(uint64_u *)&local_126[3] = 0;
        }
        *(uint64_u *)&local_126[14] = 0xaaaaaaaaaaaaaaaa;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint64_u *)v3;
        }
        if (v4 == 0) {
            *(uint32_u *)&local_126[22] = 0;
        }
        *(uint32_u *)&local_126[34] = 0;
        *(uint64_u *)&local_126[26] = 0;
        *(uint16_u *)&local_126[38] = 0xffff;
        *(uint128_u *)&local_126[40] = 0;
        *(uint32_u *)&local_126[56] = 0xffffffff;
        *(uint16_u *)&local_126[60] = 100;
        *(uint32_u *)&local_126[62] = 0;
        *(uint16_u *)&local_126[66] = 0x5dc0;
        *(uint32_u *)&local_126[75] = 0;
        *(uint64_u *)&local_126[68] = 0;
        *(uint16_u *)&local_126[79] = 100;
        *(uint8_t *)&local_126[81] = 0;
        *(uint64_u *)&local_126[82] = 0xffffffff0096001e;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint64_u *)v3;
        }
        if (v4 == 0) {
            *(uint8_t *)&local_126[90] = 0;
        }
        *(v256_u *)&local_126[179] = v256(0, 0, 0, 0);
        *(v256_u *)&local_126[155] = v256(0, 0, 0, 0);
        *(v256_u *)&local_126[123] = v256(0, 0, 0, 0);
        *(v256_u *)&local_126[91] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_126[211] = 0x64006400640064;
        sub_145316670(a1, &local_130);
        v5 = (struct s_1453163e0_38 *)sub_1450068b0(local_130);
        if (v5 == NULL || v5->f0x0_8 != 4) {
            xmm2 = __clobbered_xmm2;
            v2 = as_u32(v1);
        } else {
            sub_144ed7230(v5, local_126);
            xmm2 = __clobbered_xmm2;
            v2 = as_u32(v1 * 0.01f * (float)(int32_t)(uint32_t)*(uint16_u *)&local_126[79]);
        }
    }
    if ((a1->f0xa8e_8 & 0x40) != 0) {
        v6 = sub_144d9ff70(&g_147bd0dd8, insert128(xmm2, as_u32((float)(int32_t)a1->f0xa24_32), 0, 32));
        if (a3 != NULL) {
            v6 = insert128(v6, as_u32(f32_fma(1.0f - as_f32((uint32_t)v6), a3->f0x18_f32, as_f32((uint32_t)v6))), 0, 32);
        }
        v2 = as_u32(as_f32((uint32_t)v6) * as_f32(v2));
    }
    return as_f32(v2);
}

void sub_145316670(struct s_145316670_0 *a1, struct s_145316670_1 *a2)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v7;
    uint8_t local_38[8];

    a2->f0x0_64 = 0xffffffffffffffff;
    sub_145213ee0((void *)a1 + 520, local_38);
    if (*(uint32_u *)local_38 - 1 >= 0xfffffffd) {
        v1 = (struct s_1451fcd90_0 *)a1->f0x1f0_64;
        if (v1 == NULL) {
            sub_1451fcd00(*(uint64_u *)&g_148009230, *(uint32_u *)&g_14800923c, a2, 0x75e4276d); return;
        }
        v2 = (uint32_t)sub_1451fcdb0(v1);
        if (v2 != 0) {
            v3 = 0;
            v4 = v2 - 1;
            do {
                v5 = (uint32_t)(v3 + v4) >> 1;
                v6 = (uint32_t)sub_1451fcd90(v1, v5);
                if (v6 < 0x75e4276d) {
                    v3 = v5 + 1;
                } else {
                    if (v6 == 0x75e4276d) {
                        sub_145213f90(local_38, v1, a1->f0x1fc_32, v5);
                        v7 = *(uint64_u *)local_38;
                        a2->f0x0_64 = v7;
                        return;
                    }
                    v4 = v5 - 1;
                }
            } while ((int32_t)v3 <= (int32_t)v4);
        }
        *(uint64_u *)local_38 = 0xffffffffffffffff;
        v7 = *(uint64_u *)local_38;
        a2->f0x0_64 = v7;
        return;
    }
    v7 = a1->f0x208_64;
    a2->f0x0_64 = v7;
    return;
}
