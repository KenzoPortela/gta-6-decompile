#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140209c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/scene/scene_1450dd450.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

int32_t class_1465fb190::vf34(uint32_t a2)
{
    uint64_t v1;
    struct s_140209d40_0 *v2;
    int64_t v3;

    v1 = sub_140209ca0(this, a2);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_140209d40_0 *)this->vt->vf45__purecall(this);
        if (v2 != NULL) {
            v3 = (int16_t)this->f0xa2_16;
            sub_140209d40(v2, ~(v3 >> 63) & (v3 * 144 + (uint64_t)g_149eddf08));
        }
    }
    return v1;
}

int32_t sub_140209ca0(struct class_1465fb190 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0xa2_16 == 0xffff) {
        v2 = sub_1404ccdd0(((uint64_t)(a1)));
        if ((int16_t)v2 < 0) {
            v1 = 0;
        } else {
            a1->f0xa2_16 = v2;
            sub_1404ccdb0((uint16_t)v2);
            sub_140209cf0(a1, a2);
        }
    }
    return v1;
}

void sub_140209cf0(struct class_1465fb190 *a1, uint32_t a2)
{
    struct s_1452ce0a0_1 *v1;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_1452ce0a0_1 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(5))), a2, 7);
    sub_1452ce0a0(a1, v1); return;
}

void sub_140209d40(struct s_140209d40_0 *a1, uint64_t a2)
{
    struct s_140209d40_32 *v1;
    uint32_t v2;
    struct s_140209d40_33 *v3;
    uint16_t v4;
    void *v5, *v6;
    int32_t v7;

    if (a2 == 0 || a1->f0x20_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 16));
    v2 = 0;
    do {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14758fc30));
        v4 = *(uint16_u *)(v1->f0x8_64 + ((uint64_t)v2 << 3) + 4);
        if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & v3->f0x30_32) == 0) {
            v5 = (void *)v3->f0x0_64;
            if (v5 != NULL) {
                v6 = (void *)sub_1450dd450(((struct s_1400b2010_0 *)(((char *)(v5)) + v4 * v3->f0x8_32)), a1);
                if (v6 != NULL) {
                    sub_1452ce040(v6, ((struct class_1465fb190 *)(a1->f0x48_64)));
                }
            }
        }
        v7 = v2 + 1;
        if (v7 < v1->f0x10_16) {
            v2 = v7;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}
