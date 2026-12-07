#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172c8a0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_14172c920.h"

uint64_t sub_14172c8a0(uint32_t a1, float a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    struct class_14669b950 *v3;

    v1 = a5;
    v2 = a6;
    v3 = (struct class_14669b950 *)sub_1407f2880(80);
    v3->vt = (void *)&g_14669b950;
    sub_1411b3760(v3);
    v3->f0x2c_32 = as_u32(a2);
    v3->f0x30_32 = a3;
    v3->f0x34_32 = a4;
    v3->f0x3c_32 = v1;
    return sub_14172c920(a1, v3, v2);
}
