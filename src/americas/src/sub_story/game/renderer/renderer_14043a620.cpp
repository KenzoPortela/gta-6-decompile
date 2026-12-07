#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a620.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9ac0.h"
#include "americas/src/sub_story/game/audio/audio_14043a710.h"
#include "americas/src/sub_story/game/audio/audio_14043a730.h"
#include "americas/src/sub_story/game/peds/peds_14526f790.h"

uint64_t class_1466d21b0::vf11(void *a2, struct s_14000b830_32 *a3)
{
    return sub_14043a630(this, a2, a3);
}

uint64_t sub_14043a630(struct class_1466d21b0 *a1, void *a2, struct s_14526f7b0_2 *a3)
{
    struct s_14043a630_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7;
    int32_t v4;
    struct s_14043a630_33 *v5;

    v1 = (struct s_14043a630_32 *)sub_14043a730(((void *)(*(uint64_u *)a2)), 0);
    v2 = a1->f0x10_32;
    while (v1 != NULL) {
        if (v1->f0x0_8 != 3) goto continue_b5;
        v3 = (int64_t)(int16_t)v1->f0x2_16 << 7;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a934b30 + v3), v2) != 0) {
            sub_14526f790(((void *)(*(uint64_u *)a2)), a3, ((struct s_14526f7b0_0 *)(v3 + 0x14a934ae0)));
        }
    continue_b5:
        v1 = (struct s_14043a630_32 *)v1->f0x8_64;
    }
    v4 = *(uint32_u *)&g_14a938ae0;
    if (__builtin_expect(!!(v4 <= 0), 1)) {
        return v4;
    }
    v5 = ((struct s_140082520_32 *)(((char *)((void *)&g_14a938ae0)) - ((int64_t)v4 << 7)));
    v6 = 129 - (int64_t)v4;
    for (;;) {
        if ((uint8_t)sub_14043a710(v5->f0x50_32, v2) != 0) {
            sub_14526f790(((void *)(*(uint64_u *)a2)), a3, ((struct s_14526f7b0_0 *)(v5)));
        }
        v5 = ((struct s_140082520_32 *)(((char *)((void *)v5)) + 128));
        v7 = v6 + 1;
        if ((uint32_t)v6 == 128) break;
        v6 = v7;
    }
    return v7;
}
