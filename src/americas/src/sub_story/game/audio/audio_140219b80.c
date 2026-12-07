#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140219b80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_140c40c20.h"
#include "americas/src/sub_story/game/network/network_1414794a0.h"
#include "americas/src/sub_story/game/audio/audio_1417a8be0.h"
#include "americas/src/sub_story/game/audio/audio_1417e1b60.h"
#include "americas/src/sub_story/game/audio/audio_1417e1c50.h"
#include "americas/src/sub_story/game/audio/audio_141ad82f0.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144eddcc0.h"
#include "americas/src/sub_story/game/audio/audio_144fd3f20.h"
#include "americas/src/sub_story/game/network/network_145086410.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"

void sub_140219b80(struct s_140219b80_0 *a1)
{
    uint16_t v1;
    struct s_140219b80_32 *v2;
    void *v3;
    double v4, v10, v16;
    struct s_140219b80_34 *v5;
    uint64_t v6, v11, v13;
    uint32_t v7, v9, v12, v14;
    struct s_140219b80_37 *v8;
    struct s_140219b80_35 *v15;
    struct s_140219b80_36 *v17;

    v1 = a1->f0x8_16;
    if ((uint8_t)sub_144ddb170(v1) == 0) {
        sub_1417e1b60((void *)a1 + 8);
        v2 = (struct s_140219b80_32 *)sub_1451d3c50(a1->f0x8_16);
        if (v2 == NULL) {
            return;
        }
        sub_1417e1c50(v2, 2);
        sub_141ad82f0(v2, (uint32_t)(f32_to_i64_trunc(f32_round_ceil(*(float_u *)&g_14abbef4c * 187.5f)) * 3) + *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448));
    } else {
        v2 = (struct s_140219b80_32 *)sub_1451d3c50(v1);
        if (v2 == NULL) {
            return;
        }
    }
    v3 = (void *)a1 + 344;
    sub_140004b40(v3);
    v4 = v2->f0x0_f64;
    v5 = (struct s_140219b80_34 *)sub_144eddcc0(a1);
    if (v5 != NULL) {
        v6 = v5->f0x2f0_64;
        if (v6 == sub_145086410()) {
            v7 = v5->f0x54_32;
            if (v7 != 5) {
                if (v7 == 4) {
                    if ((uint8_t)sub_1451cca70(v5->f0x50_16) != 0) goto L_b7;
                }
                v8 = *(ptr_u *)&g_14ab5cdf8;
                if ((uint8_t)sub_1417a8be0(v8->f0x87c_32, v8->f0x880_64, *(uint32_u *)(v5->f0x2f8_64 + 8)) == 0) {
                    sub_14245f1d0(a1);
                }
            }
        }
    }
L_b7:
    v9 = a1->f0x14_32;
    if (v9 == 0) {
        sub_144d9dab0(v3); return;
    }
    v10 = v4 + 5.0;
    v11 = v9 - 1;
    v12 = v9;
    do {
        v13 = v11 << 3;
        v14 = (uint32_t)sub_144fd3f20(*(uint64_u *)(a1->f0x18_64 + v13)) - 1;
        if (v14 <= 4) {
            switch ((uint64_t)v14) {
            case 0:
                v15 = *(ptr_u *)(a1->f0x18_64 + v13);
                v16 = v15->f0x80_f64;
                if (!(v16 >= 0.0) || !(v10 > v16)) goto continue_b17;
                if ((uint32_t)sub_1401276e0(v15) != 2) goto continue_b17;
                break;
            case 1: case 3: case 4:
                goto continue_b17;
            case 2:
                v17 = *(ptr_u *)(a1->f0x18_64 + v13);
                if (!(v17->f0x80_f64 >= 0.0)) goto continue_b17;
                sub_140c40c20(a1->f0x8_16, v17);
                goto continue_b17;
            default:
                __unreachable();
            }
        }
        sub_1414794a0(a1, (uint32_t)v11);
    continue_b17:
        v11 = v11 - 1;
        v12 = v12 - 1;
    } while (v12 != 0);
    sub_144d9dab0(v3); return;
}
