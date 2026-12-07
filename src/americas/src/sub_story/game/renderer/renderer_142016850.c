#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142016850.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_1420165a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_142016850(struct s_142016850_0 *a1)
{
    struct s_142016850_33 *v1;
    uint16_t v2, v3;
    struct s_142016850_35 *v4;
    struct s_142016850_36 *v5;
    struct s_142016850_37 *v6;
    struct s_142016850_38 *v7;
    struct s_142016850_39 *v8;
    struct s_142016850_40 *v9;
    struct s_142016850_41 *v10;
    struct s_142016850_42 *v11;
    struct s_142016850_43 *v12;
    struct s_142016850_44 *v13;
    struct s_142016850_45 *v14;
    uint8_t local_10[6];

    v1 = *(ptr_u *)(*(uint64_u *)&g_148617e30 + 8);
    v2 = *(uint16_u *)&g_14a943ab8;
    if ((uint16_t)(v1->f0x12_16 - 1) >= v2) {
        v3 = v2;
    } else {
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        sub_144dbce00(a1, 0, v1, local_10, 259);
        v3 = *(uint16_u *)&g_14a943ab8;
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_148617e40 + 8);
    if ((uint16_t)(v4->f0x12_16 - 1) < v3) {
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        sub_144dbce00(a1, 0, v4, local_10, 259);
        v3 = *(uint16_u *)&g_14a943ab8;
    }
    v5 = *(ptr_u *)&g_148617dc8;
    v6 = (struct s_142016850_37 *)v5->f0x8_64;
    if ((uint16_t)(v6->f0x12_16 - 1) < v3) {
        *(uint16_u *)&local_10[4] = v5->f0x1c_16;
        *(uint32_u *)local_10 = v5->f0x18_32;
        a1->f0x121a4_8 = 1;
        sub_144dbce00(a1, 0, v6, local_10, 259);
        v3 = *(uint16_u *)&g_14a943ab8;
    }
    v7 = *(ptr_u *)&g_148617dd8;
    v8 = (struct s_142016850_39 *)v7->f0x8_64;
    if ((uint16_t)(v8->f0x12_16 - 1) < v3) {
        *(uint16_u *)&local_10[4] = v7->f0x1c_16;
        *(uint32_u *)local_10 = v7->f0x18_32;
        a1->f0x121a4_8 = 1;
        sub_144dbce00(a1, 0, v8, local_10, 259);
        v3 = *(uint16_u *)&g_14a943ab8;
    }
    v9 = *(ptr_u *)&g_148617de8;
    v10 = (struct s_142016850_41 *)v9->f0x8_64;
    if ((uint16_t)(v10->f0x12_16 - 1) < v3) {
        *(uint16_u *)&local_10[4] = v9->f0x1c_16;
        *(uint32_u *)local_10 = v9->f0x18_32;
        a1->f0x121a4_8 = 1;
        sub_144dbce00(a1, 0, v10, local_10, 259);
        v3 = *(uint16_u *)&g_14a943ab8;
    }
    v11 = *(ptr_u *)&g_148617df8;
    v12 = (struct s_142016850_43 *)v11->f0x8_64;
    if ((uint16_t)(v12->f0x12_16 - 1) < v3) {
        *(uint16_u *)&local_10[4] = v11->f0x1c_16;
        *(uint32_u *)local_10 = v11->f0x18_32;
        a1->f0x121a4_8 = 1;
        sub_144dbce00(a1, 0, v12, local_10, 259);
        v3 = *(uint16_u *)&g_14a943ab8;
    }
    v13 = *(ptr_u *)&g_148617e08;
    v14 = (struct s_142016850_45 *)v13->f0x8_64;
    if ((uint16_t)(v14->f0x12_16 - 1) < v3) {
        *(uint16_u *)&local_10[4] = v13->f0x1c_16;
        *(uint32_u *)local_10 = v13->f0x18_32;
        a1->f0x121a4_8 = 1;
        sub_144dbce00(a1, 0, v14, local_10, 259);
    }
    return;
}
