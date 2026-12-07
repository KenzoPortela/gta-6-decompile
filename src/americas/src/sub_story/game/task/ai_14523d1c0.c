#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523d1c0.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/audio/audio_1451d88f0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

void sub_14523d1c0(struct s_14523d270_0 *a1)
{
    struct s_14523d1c0_32 *v1, *v2;
    uint64_t v3, v4;
    struct s_14523d1c0_33 *v5;
    int32_t v6, v8;
    uint32_t v7;

    v1 = (void *)a1 + 848;
    v2 = v1;
    v3 = 96;
    do {
        v4 = *(uint64_u *)(v2->f0x0_64 + 16);
        if (v4 != (uint64_t)class_146661690__vf2) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(v2)   == 0) goto continue_b4;
        } else if ((v2->f0x54_8 & 1) == 0) goto continue_b4;
        v5 = (struct s_14523d1c0_33 *)v2->f0xa0_64;
        if (v5 == NULL) goto continue_b4;
        if ((uint8_t)sub_1453d8230(v5->f0x9c_32) != 0) {
            sub_144ff6d50(v2, 0);
        }
    continue_b4:
        v2 = (void *)v2 + 272;
        v3 = v3 - 1;
    } while (v3 != 0);
    v6 = *(uint32_u *)&g_1492dcfc0;
    if (v6 >= 1) {
        v7 = v6;
        do {
            v8 = (uint32_t)sub_14523d270(a1);
            if (v8 < 0) break;
            sub_1403b3cb0((void *)v1 + (uint64_t)(uint32_t)v8 * 272);
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    return;
}

int32_t sub_14523d270(struct s_14523d270_0 *a1)
{
    struct s_14523d270_32 *v1, *v2;
    uint32_t v3, v12;
    uint64_t v4, v5, v6, v10;
    float v7, v8, v9, v11;

    a1->f0x7658_8 = a1->f0x7658_8 ^ 1;
    v1 = (void *)a1 + 848;
    v2 = v1;
    v3 = 0xffffffff;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(v2->f0x0_64 + 16);
        if (v5 != (uint64_t)class_146661690__vf2) {
            v6 = ((fn_t)v5)(v2);
            v3 = v3;
            if ((uint8_t)v6 == 0) goto continue_b10;
        } else if ((v2->f0x54_8 & 1) == 0) goto continue_b10;
        v7 = v2->f0x60_f32;
        if (a1->f0x7658_8 == 1 && v7 >= 100000000.0f) goto continue_b10;
        v8 = *(float_u *)&g_1492dcfac;
        if ((*(uint8_t *)(a1->f0x340_64 + 0x2a096) & 2) == 0) {
            v9 = v8;
        } else {
            v9 = v8 * *(float_u *)&g_1492dcfb0;
        }
        if (v9 > v7) goto continue_b10;
        if ((int32_t)v3 >= 0) {
            v10 = v3;
            v11 = *(float_u *)((void *)v1 + v10 * 272 + 96);
            v12 = v7 > v11;
            if ((uint8_t)(f32_unordered(v7, v11) ? v12 : (f32_lessgreater(v7, v11) ? v12 : (uint32_t)(v4 < v10))) != 1) goto continue_b10;
        }
        v3 = v4;
    continue_b10:
        v2 = (void *)v2 + 272;
        v4 = v4 + 1;
    } while (v4 != 96);
    return v3;
}
