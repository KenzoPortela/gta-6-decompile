#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140c8def0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

int8_t sub_140c8def0(struct s_140c8df00_0 *a1, uint32_t a2)
{
    return sub_140c8df00(a1, a2);
}

int8_t sub_140c8df00(struct s_140c8df00_0 *a1, uint32_t a2)
{
    struct s_140c8df00_32 *v1;
    uint32_t v2;
    float v3, v4, v5;
    uint64_t v6;

    v1 = (struct s_140c8df00_32 *)sub_140cebb50(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0xd0_32;
        if ((uint8_t)sub_140c8dfb0(v2) != 0) {
            v3 = v1->f0x2d0_f32;
            v4 = f32_max_x86(f32_max_x86(a1->f0x34c_f32, a1->f0x358_f32), v3);
            v5 = as_f32((uint32_t)sub_140c8dfd0(v1->f0x244_32));
            if (v5 > v4) {
                v6 = sub_140c39da0((uint32_t)((int32_t)(v2 << 7) >> 25));
                return !(v3 > v5) | ((uint8_t)v6 ^ 1);
            }
        }
    }
    return 0;
}

int8_t sub_140c8dfb0(uint32_t a1)
{
    return sub_140c8dfc0((uint32_t)((int32_t)(a1 << 7) >> 25));
}

int8_t sub_140c8dfc0(uint32_t a1)
{
    return a1 - 1 < 4;
}

float sub_140c8dfd0(int32_t a1)
{
    uint32_t v1;

    if (a1 < 0) {
        v1 = 0;
    } else {
        v1 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0((uint32_t)a1, *(uint32_u *)&g_14abbef40) * 0.001f);
    }
    return as_f32(v1);
}
