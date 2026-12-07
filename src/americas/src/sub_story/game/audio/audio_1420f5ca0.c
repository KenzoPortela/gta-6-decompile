#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f5ca0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_1411b0b30.h"
#include "americas/src/sub_story/game/scene/scene_1418f9cc0.h"

void sub_1420f5ca0(struct class_146627a50 *a1, struct s_1420f5ca0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    float v3, v4;
    uint32_t v5;

    sub_1411b0b30(a1, 3);
    a1->f0x68_64 = (uint64_t)a2;
    a1->f0x70_64 = a3;
    a1->f0x78_64 = a4;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    v3 = (float)(int32_t)((uint32_t)v2 & 0x7fff) * 3.051851e-5f;
    v4 = a2->f0x18_f32;
    v5 = *(uint8_t *)(!(v4 > v3) ? (uint64_t)a2 + 32 : (uint64_t)a2 + 20);
    a1->f0x88_32 = *(uint32_u *)(v4 > v3 ? (uint64_t)a2 + 16 : (uint64_t)a2 + 28);
    a1->f0x8c_32 = v5;
    sub_140c40cf0((void *)a1 + 144); return;
}
