#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451256d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140263ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/scene/scene_144dd12e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/physics/physics_1451258d0.h"

uint64_t class_1462e68f0::vf9(uint32_t a2)
{
    return sub_1451256e0(((struct s_1400016d0_33 *)(this)), a2);
}

uint64_t sub_1451256e0(struct s_1451256e0_0 *a1, uint32_t a2)
{
    struct s_1451256e0_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v20;
    uint16_t v5, v19;
    uint64_t v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v18;

    v1 = (struct s_1451256e0_32 *)sub_144e929d0(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    ((struct class_146208200 *)((struct class_146208200 *)a1))->vf9(a2);
    v2 = a1->f0x34_32;
    if ((v2 >> 8) & 1 || (v1->f0x99_8 & 0x10) == 0) {
        v3 = v2;
    } else {
        v4 = v2 | 0x100;
        a1->f0x34_32 = v4;
        v3 = v4;
    }
    if ((v1->f0x84_8 & 0x27) == 34) {
        a1->f0x34_32 = v3 | 0x800000;
    }
    v5 = a1->f0x96_16;
    if ((v5 & 0xf) == 5) {
        a1->f0x88_16 = f32_to_i32_trunc(v1->f0x3c_f32);
    }
    v6 = v1->f0x50_64;
    if ((v6 >> 16) & 1) {
        v7 = ((uint32_t)v5 & 0xffffff8f) | 0x30;
        a1->f0x96_16 = v7;
        v6 = v1->f0x50_64;
        v8 = v7;
    } else {
        v8 = v5;
    }
    if (((uint8_t)v6 & 1) != 0) {
        v9 = (v8 & 0xffffff8f) | 0x40;
        a1->f0x96_16 = v9;
        v6 = v1->f0x50_64;
        v8 = v9;
    }
    if ((int8_t)v6 < 0) {
        a1->f0x96_16 = (v8 & 0xffffff8f) | 0x50;
    }
    v10 = *(uint64_u *)(v1->f0x0_64 + 128);
    if (v10 != (uint64_t)sub_144dd12e0) {
        v11 = ((fn_t)v10)(v1, &g_148968100);
    } else {
        v11 = sub_144dd12e0(v1, ((struct s_140001830_35 *)(&g_148968100)));
    }
    if ((uint8_t)v11 != 0) {
        a1->f0x33_8 = a1->f0x33_8 | 0x10;
    }
    v12 = *(uint64_u *)(v1->f0x0_64 + 128);
    if (v12 != (uint64_t)sub_144dd12e0) {
        v13 = ((fn_t)v12)(v1, &g_147c1cbb0);
    } else {
        v13 = sub_144dd12e0(v1, ((struct s_140001830_35 *)(&g_147c1cbb0)));
    }
    v14 = *(uint64_u *)(v1->f0x0_64 + 128);
    if (v14 != (uint64_t)sub_144dd12e0) {
        v15 = ((fn_t)v14)(v1, &g_147c1cb90);
    } else {
        v15 = sub_144dd12e0(v1, ((struct s_140001830_35 *)(&g_147c1cb90)));
    }
    v16 = *(uint64_u *)(v1->f0x0_64 + 128);
    if (v16 != (uint64_t)sub_144dd12e0) {
        v17 = ((fn_t)v16)(v1, &g_147c1cbd0);
    } else {
        v17 = sub_144dd12e0(v1, ((struct s_140001830_35 *)(&g_147c1cbd0)));
    }
    v18 = (uint8_t)v17 | (uint8_t)v13 | (uint8_t)v15;
    if (v18 != 1) {
        return (v17 & 0xffffffffffffff00) | v18;
    }
    a1->f0x98_16 = a1->f0x98_16 & 0x180;
    v19 = a1->f0x32_16;
    if ((uint8_t)v13 != 0) {
        v20 = (uint32_t)v19 | 0x1000;
    } else {
        v20 = (uint32_t)v19 & 0xefff;
    }
    if ((uint8_t)v15 == 0) {
        v1 = (struct s_1451256e0_32 *)(uint64_t)(v20 & 0xdfff);
    } else {
        v1 = (struct s_1451256e0_32 *)(uint64_t)(v20 | 0x2000);
    }
    a1->f0x32_16 = (uint16_t)(uint64_t)v1;
    return (uint64_t)v1;
}
