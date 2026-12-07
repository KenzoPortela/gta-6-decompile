#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526aa10.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/peds/OutroDuration.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/animation/animation_14136ba10.h"
#include "americas/src/sub_story/game/peds/peds_14398fa30.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"

void sub_14526aa10(struct s_14526aa10_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v12;
    struct s_14024c4a0_0 *v4;
    uint32_t v6;
    struct s_14526aa10_32 *v7;
    float v8, v9, v11;
    uint128_t v10;
    struct s_14398fa30_0 *v13;
    uint32_t local_c4;
    uint8_t local_c0[37];

    v1 = (void *)a1 + 664;
    v2 = 0;
    v3 = 760;
    do {
        if ((uint8_t)sub_14526abf0(v1, (uint8_t)v2) == 0) goto continue_b2;
        v4 = (struct s_14024c4a0_0 *)sub_14093dff0(*(uint64_u *)((void *)a1 + (v3 << 2) - 2376));
        v5 = (void *)a1 + v3;
        v6 = *(uint32_u *)(v5 - 32);
        local_c4 = v6;
        if (v6 == 0) {
            sub_140434c00(v4, &local_c4, 1);
        }
        if (v4 != NULL) {
            v7 = (struct s_14526aa10_32 *)sub_1403854c0(v4, &local_c4);
            if (v7 != NULL) {
                v8 = *(float_u *)(v5 - 16);
                *(uint64_u *)local_c0 = 0x3e8000003e800000;
                *(uint64_u *)&local_c0[12] = 0x3f80000000000000;
                *(uint64_u *)&local_c0[20] = 0x3f8000003f800000;
                *(uint8_t *)&local_c0[28] = 0;
                *(uint32_u *)&local_c0[32] = 0;
                *(uint8_t *)&local_c0[36] = *(uint8_t *)&local_c0[36] & 0xfc;
                v9 = *(float_u *)v5;
                *(float_u *)&local_c0[8] = v9;
                v10 = VCALL(v7, 4)(v7);
                v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 == 0.0f), v10, (uint128_t)as_u32(v9)));
                if (v11 > 0.0f) {
                    v12 = a1->f0x8_64 & 0xfffffffffffffff0;
                    if (v12 != 0) {
                        v13 = (struct s_14398fa30_0 *)sub_1450bcca0(*(uint32_u *)(v12 + 156));
                        if (v13 != NULL) {
                            sub_140434cb0(v13, v7, v8 / as_f32((uint32_t)v10));
                        }
                    }
                    if (v11 > v8) {
                        sub_140434eb0(a1, v7, local_c0, 0);
                        sub_14136bb40(a1, v8, (uint32_t)sub_1450bea70(1, (uint32_t)v2), 0);
                    }
                }
            }
        }
        sub_140643230(v1, (uint8_t)v2);
    continue_b2:
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 + 1);
        v3 = v3 + 4;
    } while (v3 != 776);
    return;
}

uint64_t sub_14526abf0(void *a1, uint8_t a2)
{
    return sub_14526ac00(*(uint64_u *)(a1 + ((uint32_t)a2 << 4)));
}
