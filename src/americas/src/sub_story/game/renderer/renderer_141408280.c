#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141408280.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/audio/audio_140860bd0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

void sub_141408280(struct s_141408280_0 *a1, struct s_141408280_1 *a2)
{
    uint32_t v1, v3;
    struct s_141408280_33 *v2;
    struct s_141408280_34 *v4;
    v256_t v5;
    struct s_141408280_35 *v6;
    uint8_t v7;

    a1->f0x0_32 = *(uint32_u *)(a2->f0x20_64 + 92);
    a1->f0x14_32 = a2->f0xf8_16;
    v1 = a2->f0x9c_32;
    v2 = (struct s_141408280_33 *)sub_144f855e0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        a1->f0x8_64 = v2->f0x20_64;
        a1->f0x10_32 = v2->f0x28_32;
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_141408280_34 *)sub_1404a90c0(v3);
    v5 = *(v256_u *)((void *)v4 + 32);
    *(v256_u *)((void *)a1 + 24) = *(v256_u *)v4;
    *(v256_u *)((void *)a1 + 56) = v5;
    a1->f0x58_64 = v4->f0x40_64;
    a1->f0x60_32 = v4->f0x48_32;
    a1->f0x4_32 = *(uint32_u *)sub_1401a33a0(a2->f0x9c_32);
    v6 = (struct s_141408280_35 *)sub_144e68150(a2->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = (v6->f0x4e9_8 >> 1) & 1;
    }
    a1->f0x64_8 = v7;
    return;
}
