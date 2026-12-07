#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414bf880.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/camera/camera_140188070.h"
#include "americas/src/sub_story/game/renderer/renderer_140311260.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_1414bf880(void *a1, struct s_1414bf880_1 *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v5;
    struct s_1414bf880_32 *v3;
    struct s_140847700_0 *v4;

    v1 = a2->f0x8_32;
    if (v1 <= 0) {
        return;
    }
    v2 = v1 + 1;
    for (;;) {
        v3 = (struct s_1414bf880_32 *)sub_140188010(a2);
        sub_1414bf910(v3, *(uint64_u *)a3);
        v4 = (struct s_140847700_0 *)sub_140188070(a1, v3->f0x2c_8);
        if ((void *)v4 != a2) {
            sub_1403112f0(a2, v3);
            if (v4 != NULL) {
                sub_140847700(v4, v3);
            }
        }
        v5 = v2 - 1;
        if (v5 < 2) break;
        v2 = v5;
    }
    return;
}

void sub_1414bf910(struct s_1414bf910_0 *a1, uint64_t a2)
{
    if (a1->f0x2c_8 == 1) {
        if ((uint8_t)sub_1414bf970(a1->f0x30_64, a1->f0x38_16) != 0) {
            a1->f0x2c_8 = 2;
            a1->f0x40_64 = (uint64_t)sub_1423c8ad0;
            a1->f0x48_32 = 0;
            a1->f0x4c_16 = 1280;
            a1->f0x50_64 = (uint64_t)a1;
            a1->f0x58_64 = a2;
            sub_1450f6bb0((void *)a1 + 64); return;
        }
    }
    return;
}

int8_t sub_1414bf970(void *a1, uint16_t a2)
{
    uint64_t rax;
    void *v1;
    uint64_t v2, v3;

    if (a2 != 0) {
        v1 = a1 + 4;
        v2 = ((uint64_t)a2 << 3) - 8;
        for (;;) {
            v3 = sub_144e7ac10(v1);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            if (v2 == 0) {
                return v3;
            }
            v1 = v1 + 8;
            v2 = v2 - 8;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
