#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccadf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/audio/audio_1426f2260.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void sub_143ccadf0(uint64_t a1, uint64_t a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1 & 0xfffffffffffffff0;
    *(uint64_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_143ccae40;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_143ccae40(struct s_143ccae40_0 *a1)
{
    struct s_143ccae40_32 *v1;

    sub_1414029f0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 37, ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    v1 = (struct s_143ccae40_32 *)a1->f0x8_64;
    if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) == 0) {
        return;
    }
    sub_143ccae90(v1, a1->f0x0_64); return;
}

void sub_143ccae90(struct s_143ccae90_0 *a1, uint64_t a2)
{
    struct class_14621f120 *v1;
    uint64_t v2;
    struct s_143ccae90_32 *v3;
    uint32_t v4;

    v1 = (struct class_14621f120 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        ((struct class_14621f120 *)(v1))->ctor((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

int32_t sub_143ccaf00(struct s_143ccaf00_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v9;
    void *v5, *v6;
    struct s_143ccaf00_32 *v7;
    uint8_t v8;
    struct s_143ccaf00_33 *v10;

    v1 = a1->f0x2604_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 << 4;
        v4 = 0;
        v2 = 0;
        do {
            v5 = ((char *)((void *)a1)) + v4;
            v6 = ((char *)(v5)) + 9744;
            if (*(uint8_t *)v6 != 1) goto continue_b11;
            v7 = ((struct s_14011c6a0_32 *)(*(ptr_u *)(((char *)(v5)) + 9736)));
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v9 = ((uint64_t)(sub_144f98d80(v7)));
                if (v9 == 0) {
                    v8 = 0;
                } else {
                    v10 = (struct s_143ccaf00_33 *)sub_144ed0b20(v7->f0xc_32);
                    if (v10 == NULL) {
                        v8 = v7->f0x18_8;
                    } else {
                        v8 = 1;
                        if ((v10->f0x215_8 & 2) != 0 && (int32_t)v10->f0x208_32 <= 1) {
                            sub_143ccadf0(a1->f0x8_64, v9);
                            v8 = 0;
                        }
                    }
                }
            }
            *(uint8_t *)v6 = v8 & 1;
            v2 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 | v8) & 1);
        continue_b11:
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
