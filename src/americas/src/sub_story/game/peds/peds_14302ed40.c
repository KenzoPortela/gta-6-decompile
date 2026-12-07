#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302ed40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_1411c4ea0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d270.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_14305dd40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/task/ai_145d27c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2150.h"

int32_t sub_14302ed40(void *a1, struct s_140b07760_0 *a2)
{
    struct s_14302ed40_32 *v1;

    if (__builtin_expect(!!(sub_1411c4f30(a2) == (uint64_t)a1), 0)) {
        v1 = (struct s_14302ed40_32 *)sub_140b07760(a2);
        if (v1 != NULL) {
            return sub_14302ed90(v1->f0x10_64, v1->f0xd0_32, a1);
        }
    }
    return 0;
}

int32_t sub_14302ed90(struct s_144fe47a0_0 *a1, uint32_t a2, uint64_t a3)
{
    if (a1 != NULL) {
        if (__builtin_expect(!!(sub_1452c9e40(a1) == a3), 0)) {
            return sub_140392ba0((uint32_t)((int32_t)(a2 << 7) >> 25));
        }
    }
    return 0;
}

int32_t sub_14302edd0(struct s_14302edd0_0 *a1, struct s_14302edd0_1 *a2, uint8_t a3, struct class_1463bbee0 *a4)
{
    uint64_t rbp;
    uint32_t v1, v3, v6;
    uint64_t v2;
    struct s_141220830_1 *v4;
    struct s_14302edd0_32 *v5;
    struct s_142fec540_0 *v7;

    v1 = (uint32_t)sub_140a0ade0(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint8_t)sub_145d27c40(a1, a2, v1, a4)   == 0) {
            return 0;
        }
        if ((a3 & 1) == 0) {
            if ((uint8_t)sub_14302ed40(a1, a2) == 0) {
                v2 = 46;
                v3 = 0;
                sub_145ed2150(v2, a4, 0);
                return v3;
            }
        }
        if ((a2->f0xed_8 & 1) == 0) {
            if (sub_141f7d270(a1->f0x9c_32, a2, 0) == 0) {
                v2 = 48;
                v3 = 0;
                sub_145ed2150(v2, a4, 0);
                return v3;
            }
        }
        if ((a3 & 2) == 0) {
            if ((uint8_t)sub_14530eff0(a2, 3) == 0) {
                v2 = 18;
                v3 = 0;
                sub_145ed2150(v2, a4, 0);
                return v3;
            }
        }
        v4 = (struct s_141220830_1 *)sub_14546d520(a2);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v5 = (struct s_14302edd0_32 *)sub_141220830(a2, v4);
            if (v5 == NULL || v5->f0x18_16 == 0) {
                v2 = 73;
                v3 = 0;
                sub_145ed2150(v2, a4, 0);
                return v3;
            }
            v6 = a1->f0x9c_32;
            if (sub_144e58980(v6) == 0) {
                rbp = v6;
            } else {
                if ((uint8_t)sub_14302ef70(v6) == 0) {
                    v2 = 39;
                    v3 = 0;
                    sub_145ed2150(v2, a4, 0);
                    return v3;
                }
                if ((uint8_t)sub_14305dd40(v5, 1) == 0) {
                    v2 = 40;
                    v3 = 0;
                    sub_145ed2150(v2, a4, 0);
                    return v3;
                }
                rbp = v6;
            }
        }
        v3 = (rbp & 0xffffffffffffff00) | 1;
        if ((a3 & 4) == 0) {
            return v3;
        }
        v7 = (struct s_142fec540_0 *)sub_144f661b0(a1, 1);
        if (v7 == NULL) {
            return v3;
        }
        if ((uint8_t)sub_142fec540(v7) == 0) {
            return v3;
        }
        sub_145ed2150(139, a4, 1);
        return 0;
    }
    v2 = 7;
    v3 = 0;
    sub_145ed2150(v2, a4, 0);
    return v3;
}

int8_t sub_14302ef70(uint32_t a1)
{
    struct s_14302ef70_32 *v1;
    uint16_t v2;
    struct s_14302ef70_33 *v3;
    struct s_14302ef70_34 *v4;
    struct s_14302ef70_35 *v5;

    v1 = (struct s_14302ef70_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if ((v2 >> 11) & 1) {
        if (v1->f0x8e8_64 != 0) {
            return 1;
        }
    }
    v3 = (struct s_14302ef70_33 *)v1->f0x898_64;
    if (__builtin_expect(!!(((v3 == NULL) | (((uint8_t)v2 & 0x20) == 0)) == 0), 1)) {
        v4 = (struct s_14302ef70_34 *)sub_144eb3780(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_14302ef70_35 *)sub_145305110(v4->f0x8_64, (uint32_t)(int16_t)v1->f0xab0_16);
            if (v5 != NULL) {
                return v5->f0x30_8 & 1;
            }
        }
    }
    return 0;
}
