#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138db10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc30.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_14138db10(struct class_1463b0070 *a1)
{
    uint64_t rdi;
    struct s_14138db10_32 *v1;
    struct s_14138db10_33 *v2;
    uint16_t v3;
    struct s_14138db10_34 *v4;
    struct s_14138db10_35 *v5;
    struct s_14138db10_36 *v6;
    uint32_t v7;
    struct s_14138db10_37 *v8;

    v1 = (struct s_14138db10_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_14138db10_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if ((((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) || ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    v4 = (struct s_14138db10_34 *)sub_14138dc30(a1->f0x158_64, a1->f0x3a4_32);
    if (v4 != NULL) {
        if ((v4->f0x328_8 & 0x10) != 0) {
            if ((uint8_t)sub_1417790b0(a1, 1) == 0) {
                return 0;
            }
        }
    }
    if ((a1->f0x153_8 & 4) != 0) {
        v5 = (struct s_14138db10_35 *)sub_14138dc80(a1);
        if (v5 != NULL) {
            v6 = (struct s_14138db10_36 *)v5->f0x50_64;
            if (v6 != NULL && (v6->f0x58_8 & 0x10) != 0) {
                if ((uint8_t)sub_1417790b0(a1, 1) == 0) {
                    return 0;
                }
            }
        }
    }
    v7 = (rdi & 0xffffffffffffff00) | 1;
    if ((~a1->f0x150_64 & 0x800000040) != 0) {
        return v7;
    }
    v8 = (struct s_14138db10_37 *)sub_1412eaca0(a1->f0x10_64, a1->f0x5f0_32);
    if (v8 == NULL || (v8->f0x11_8 & 4) == 0) {
        return v7;
    }
    if (!(*(float_u *)&g_149e43df8 > v8->f0x5c_f32)) {
        return v7;
    }
    return 0;
}
