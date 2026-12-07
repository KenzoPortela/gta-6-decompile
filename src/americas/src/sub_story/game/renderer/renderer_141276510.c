#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141276510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd640.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_1441ad310.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"

int8_t sub_141276510(struct class_1463fc300 *a1)
{
    struct s_141276510_32 *v1;
    struct s_141276510_33 *v2;
    struct s_1412765c0_0 *v3;
    struct s_141276510_34 *v4;
    struct s_141276510_35 *v5;
    uint8_t local_58[64];

    v1 = (struct s_141276510_32 *)a1->f0x10_64;
    v2 = (struct s_141276510_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 2) != 0) {
        return 0;
    }
    if (a1->f0x68_32 >= 2) {
        v3 = (struct s_1412765c0_0 *)a1->f0x28_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_1412765c0(v3) != 0) goto L_b12;
        }
    }
    v4 = (struct s_141276510_34 *)a1->f0x740_64;
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1454c57f0(v4->f0x90_32, v4->f0x284_8) == 0) {
        return 0;
    }
    v5 = (struct s_141276510_35 *)v4->f0x4a0_64;
    if (v5 == NULL || v5->f0x14_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1441ad310(v4) == 0) {
        return 0;
    }
L_b12:
    sub_1408fd640(a1, local_58, v1);
    sub_140e27cd0(a1, (__clobbered_rdx & 0xffffffffffff0000) | 2, local_58);
    return 1;
}

uint64_t sub_1412765c0(struct s_1412765c0_0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2;
    struct s_1412765c0_33 *v4;
    struct s_1412765c0_32 *v5;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 8) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(a1->f0x9a0_64 != 0);
    } else if (v1 == 10) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = a1->f0x758_32;
        if (__builtin_expect(!!(v3 != 1), 0)) {
            if (v3 == 4) {
                v4 = (struct s_1412765c0_33 *)a1->f0x38_64;
                if (((v4 == NULL) | (a1->f0x68_32 < 4)) == 0) {
                    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((v4->f0xd0_32 & 0x1fc0000) == 0x100000);
                }
            }
            v2 = 0;
        } else if (a1->f0x68_32 == 0) {
            v2 = 0;
        } else {
            v5 = (struct s_1412765c0_32 *)a1->f0x20_64;
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v6 = ((int32_t)(v5->f0xd0_32 << 7) >> 25) - 3;
                v2 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 < 2);
            }
        }
    }
    return v2;
}
