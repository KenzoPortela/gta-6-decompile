#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a7b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/task/ai_140159250.h"
#include "americas/src/sub_story/game/peds/peds_1407baa90.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_1456a7b80(struct s_1456a7b80_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_1456a7ba0(a1); return;
    }
    *(uint8_t *)(a1->f0x10_64 + 223) = 1;
    sub_1456a7ba0(a1); return;
}

void sub_1456a7ba0(void *a1)
{
    struct s_1456a7ba0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aae50;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 40), v3, v2); return;
}
