#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140637fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140161c00.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f630.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/task/ai_140638440.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_141e0d530.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/task/ai_1452f5cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_145386ce0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140637fe0(struct s_140637fe0_0 *a1)
{
    uint32_t v1, v6, v10, v13;
    struct s_140637fe0_32 *v2;
    struct s_140637fe0_33 *v3;
    bool v4;
    struct s_140637fe0_34 *v5;
    void *v7, *v16;
    uint64_t v8, v9, v11, v12, v15;
    struct s_140637fe0_35 *v14;
    uint8_t local_1928[27];
    uint8_t local_1908[48];
    uint8_t local_18d8[32];
    uint8_t local_1878[5632];
    uint8_t local_278[16];

    __chkstk();
    v1 = a1->f0x9c_32;
    v2 = (struct s_140637fe0_32 *)sub_144dd1230(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x10_8 & 1) == 0) {
        return;
    }
    v3 = (struct s_140637fe0_33 *)sub_144db7b80(v1);
    *(uint128_t *)local_1908 = 0;
    *(uint32_u *)&local_1908[16] = 0;
    *(uint128_u *)&local_1908[24] = 0;
    *(uint64_u *)&local_1908[40] = 0;
    sub_1403dd990(local_1908, &g_14a020cb0, a1, 0);
    v4 = v3 == NULL;
    if (v4) {
        ((struct s_14053f620_0 * (*)(FD_ANYARGS))sub_14053f620)(local_1878, 176);
        ((struct s_140638440_0 * (*)(FD_ANYARGS))sub_140638440)(local_278, 176);
        sub_14053f630(local_278, 100.0f);
        sub_14053f610(local_278, 11);
        *(uint64_u *)local_18d8 = 0;
        *(uint64_u *)&local_18d8[8] = 0x3f800000;
        *(uint64_u *)&local_18d8[16] = 0;
        *(uint64_u *)&local_18d8[24] = 0xa4360175;
        sub_1406382b0(local_1878, local_18d8);
        v5 = (struct s_140637fe0_34 *)sub_140389ab0(a1);
        if (*(uint8_t *)sub_145386ce0(*(uint64_u *)&g_149e48748, v5, 0) == 0) {
            if ((uint8_t)sub_140540620(a1, local_1878) != 0) {
                v6 = v5->f0x1c_32;
                if (v6 != 0) {
                    v7 = (void *)v5->f0x20_64;
                    v8 = (uint64_t)v6 * 152;
                    for (;;) {
                        sub_141e0d530(local_18d8, *(uint32_u *)v7, v7);
                        *(ptr_u *)local_1928 = local_18d8;
                        *(uint64_u *)&local_1928[8] = 0;
                        *(uint32_u *)&local_1928[16] = 0;
                        *(uint16_u *)&local_1928[24] = 257;
                        *(uint8_t *)&local_1928[26] = 0;
                        *(ptr_u *)&local_1908[40] = local_1928;
                        v9 = sub_1452f6c00(local_1908);
                        sub_140161c00(local_1928);
                        if ((uint8_t)v9 != 0) break;
                        if (v8 == 152) goto L_b9;
                        v7 = v7 + 152;
                        v8 = v8 - 152;
                    }
                    *(uint64_u *)&local_278[8] = 123;
                    sub_1404b6840(local_1878);
                    goto L_b17;
                }
            }
        }
    L_b9:
        *(uint64_u *)&local_278[8] = 123;
        sub_1404b6840(local_1878);
        return;
    }
    v10 = v3->f0x14c_32;
    if (v10 == 0) {
        return;
    }
    v11 = v3->f0x150_64;
    v12 = (uint64_t)v10 << 5;
    for (;;) {
        *(uint64_u *)&local_1908[40] = v11;
        if ((uint8_t)sub_1452f6c00(local_1908) != 0) break;
        if (v12 == 32) {
            return;
        }
        v11 = v11 + 32;
        v12 = v12 - 32;
    }
L_b17:
    if (v4) {
        v13 = a1->f0x9c_32;
        if ((uint8_t)sub_1451e64e0(v13) == 0) {
            v14 = (struct s_140637fe0_35 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 21, 0, 1, 5);
            if (v14 == NULL) {
                return;
            }
            v15 = v14->f0x70_64;
            v16 = (void *)(((uint64_t)v14 + 31) & 0xfffffffffffffff0);
            if (v15 != 0) {
                ((fn_t)v15)(v16);
            }
            if (v16 != NULL) {
                *(ptr_u *)(v16 + 8) = a1;
            }
            v14->f0x60_64 = (uint64_t)sub_144799750;
            v14->f0x68_64 = (uint64_t)sub_1408d04c0;
            v14->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v3 = (struct s_140637fe0_33 *)sub_145049640(v13);
    }
    sub_1451053e0(v3);
    return;
}

void sub_1406382b0(struct s_1406382b0_0 *a1, void *a2)
{
    if ((uint8_t)sub_1406382f0(a1->f0x15f0_8) != 0) {
        sub_140638300(a1);
    }
    a1->f0x15ea_8 = a1->f0x15ea_8 | 1;
    *(v256_u *)((void *)a1 + 4880) = *(v256_u *)a2;
    return;
}
