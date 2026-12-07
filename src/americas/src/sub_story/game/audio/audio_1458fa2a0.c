#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fa2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/text/text_14195b080.h"
#include "americas/src/sub_story/game/audio/audio_141b68710.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/audio/audio_1458fa400.h"

void sub_1458fa2a0(struct class_146673230 *a1)
{
    float v1, v9;
    struct s_1458fa2a0_33 *v2;
    uint64_t v3, v5, v7;
    struct s_1458fa2a0_34 *v4;
    struct s_14195b690_1 *v6;
    struct s_1458fa2a0_32 *v8;
    uint32_t v10;
    uint64_t local_38;

    v1 = *(float_u *)&g_149e44cec;
    if (a1->f0x1e0_32 == 3) {
        v2 = (struct s_1458fa2a0_33 *)a1->f0x10_64;
        v3 = sub_144f3a220(a1->f0x148_32);
        if (v3 != 0) {
            v4 = (struct s_1458fa2a0_34 *)sub_144ef6380(v2->f0x9c_32);
            if (v4 != NULL) {
                if ((uint8_t)sub_140cd9b90(v4->f0x8_64, v3) == 0) {
                    v1 = *(float_u *)&g_149e44ce8;
                }
            }
        }
    }
    if (!(a1->f0x1e4_f32 >= v1)) {
        sub_140438820(&local_38);
        v5 = sub_1458fa400(a1->f0x20_64, a1->f0x68_32);
        if (v5 != 0) {
            v6 = (struct s_14195b690_1 *)(v5 + 800);
        } else {
            v6 = (void *)a1 + 512;
        }
        sub_14195b690(&local_38, v6);
        if ((uint8_t)sub_141b68710(a1) == 0) {
            v7 = sub_140ad9f20(&local_38);
            sub_14068ade0(&local_38);
            if ((uint32_t)v7 != 1) {
                return;
            }
        } else {
            v8 = (struct s_1458fa2a0_32 *)sub_1451dc190(local_38);
            if (v8 == NULL) {
                sub_14068ade0(&local_38);
                return;
            }
            if ((uint8_t)sub_1451dc740(v8, 0) == 0) {
                sub_14068ade0(&local_38);
                return;
            }
            v9 = v8->f0x250_f32;
            sub_14068ade0(&local_38);
            if (!(v9 > 0.75f)) {
                return;
            }
        }
    }
    v10 = a1->f0x178_32;
    if (((uint8_t)v10 & 1) != 0) {
        return;
    }
    a1->f0x178_32 = v10 | 1;
    return;
}
