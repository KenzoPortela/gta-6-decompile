#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"

int8_t sub_140539a60(struct s_140539a60_0 *a1, struct s_1402b5780_2 *a2)
{
    struct s_140539a60_33 *v1;
    uint32_t v2;

    v1 = (struct s_140539a60_33 *)a1->f0x8_64;
    sub_140539aa0(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 216), a1->f0x0_32);
    v2 = atomic_add32((uint64_t)&v1->f0x1560_32, 0xffffffff);
    if (v2 == 1) {
        sub_140539ac0(v1, a2);
    }
    return 1;
}

void sub_140539aa0(uint64_t a1, uint64_t a2)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2, v3, v4;

    v1 = (uint32_t)a2;
    v2 = v1 << 7;
    v3 = a1 + (v2 + (v1 << 3));
    v4 = *(uint64_u *)(v3 + 80);
    __indirect_jump(v4,   v4,   (v3 + 15) & 0xfffffffffffffff0,   a2,   v2,   r9,   r10,   r11);
}

void sub_140539ac0(struct s_140539ac0_0 *a1, struct s_1402b5780_2 *a2)
{
    sub_1402b5780(*(uint64_u *)&g_1499aad40, (uint32_t)(int16_t)a1->f0x1564_16, a2);
    a1->f0x1568_8 = 1;
    return;
}
