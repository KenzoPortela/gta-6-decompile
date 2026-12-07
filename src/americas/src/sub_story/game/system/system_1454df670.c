#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454df670.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/system/system_140fb0050.h"
#include "americas/src/sub_story/game/system/system_140fb0060.h"
#include "americas/src/sub_story/game/system/system_140fb00b0.h"
#include "americas/src/sub_story/game/system/system_140fb0110.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb0180.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb0420.h"
#include "americas/src/sub_story/game/audio/audio_140fb0490.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"
#include "americas/src/sub_story/game/scene/scene_144e98ab0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/system/system_14501f9c0.h"

void sub_1454df670(struct s_1454df670_0 *a1)
{
    uint64_t v1, v7, v8;
    struct s_1454df670_32 *v2;
    uint8_t v3;
    bool v4;
    void *v5, *v9;
    uint32_t v6;
    float v10, v11;
    uint8_t local_78[36];

    v1 = a1->f0x8_64;
    v2 = (struct s_1454df670_32 *)sub_144e98ab0(v1);
    v3 = a1->f0x29c_8 & a1->f0x278_8;
    if (v2 == NULL && v3 == 1) {
        return;
    }
    v4 = v2 == NULL;
    if ((v3 | v4) == 0) {
        v5 = (void *)sub_144e98af0(v1);
        VCALL(v5, 52)(v5); return;
    }
    if (v4) {
        return;
    }
    v6 = (uint32_t)sub_140fb0050(v2->f0x78_64);
    if (v6 != 0) {
        v7 = 0;
        do {
            if ((*(uint8_t *)((void *)a1 + v7 + 669) & 1) != 0) goto continue_b8;
            v8 = sub_14501f9c0(v2->f0x78_64, (uint32_t)v7);
            if ((uint8_t)sub_14048f6d0(v2->f0x12c_32, v2->f0x130_64, (uint32_t)v8) != 0) {
                sub_140fb0490(a1, (uint32_t)v8, ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v8 == 0));
            }
        continue_b8:
            v7 = v7 + 1;
        } while (v6 != v7);
    }
    if (*(uint8_t *)&g_1492e14fc != 0) {
        v9 = (void *)v2->f0x130_64;
        if ((uint8_t)sub_14048f6d0(v2->f0x12c_32, v9, 0) != 0) {
            v10 = *(float_u *)&g_1492e1500;
            if (v10 > 0.0f) {
                if (as_f32((uint32_t)sub_140fb0420(v2->f0xe0_64, *(uint8_t *)v9, 0)) > v10) {
                    sub_140fb0490(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    goto L_b11;
                }
            }
            v11 = *(float_u *)&g_1492e1504;
            if (v11 > 0.0f) {
                if (as_f32((uint32_t)sub_140fb0420(v2->f0xe0_64, *(uint8_t *)v9, 1)) > v11) {
                    sub_140fb0490(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                }
            }
        }
    }
L_b11:
    if (v2->f0xe0_64 != 0) {
        if ((uint8_t)sub_140fb0060(sub_144e98af0(a1->f0x8_64)) != 0) {
            sub_140fb0110(*(uint64_u *)&g_1499a9f80, a1);
            *(uint32_u *)&local_78[32] = a1->f0x298_32;
            *(v256_u *)local_78 = *(v256_u *)&a1->f0x278_8;
            sub_140fb0180(a1, local_78);
            sub_140fb00b0(a1, local_78);
        }
    }
    return;
}
