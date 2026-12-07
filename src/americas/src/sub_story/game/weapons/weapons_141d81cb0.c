#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d81cb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int32_t sub_141d81cb0(uint32_t a1)
{
    uint64_t v1;
    struct s_141d81cb0_32 *v2;
    uint8_t v3, v4, v6;
    float v5;
    uint32_t v7;
    uint8_t local_20[16];

    v1 = a1;
    v2 = (struct s_141d81cb0_32 *)sub_144e59150(a1);
    if (v2 != NULL) {
        v3 = v2->f0x2a_8;
        v4 = 1;
        if (v3 <= 34 && ((uint64_t)0x420000040 >> ((uint64_t)v3 & 0x3f)) & 1) goto L_b5;
        if ((uint8_t)sub_144e238f0(a1) != 0) goto L_b5;
    }
    sub_144da3570(local_20);
    v4 = (uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]);
    v1 = (uint64_t)local_20;
L_b5:
    sub_140004b40(&g_1478a9848);
    v5 = *(float_u *)&g_1478a9840;
    v6 = !(1.0f > v5) | v4;
    v7 = (v1 & 0xffffffffffffff00) | v6;
    if (v6 == 1) {
        *(float_u *)&g_1478a9840 = v5 + -1.0f;
    }
    sub_144d9dab0(&g_1478a9848);
    return v7;
}
