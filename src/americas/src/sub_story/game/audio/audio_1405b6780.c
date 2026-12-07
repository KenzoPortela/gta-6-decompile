#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"

void sub_1405b6780(struct s_1405b6780_0 *a1, struct s_14147e780_1 *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;
    void *v2;
    struct s_1405b6780_32 *v3;

    v1 = a1->f0x0_32;
    if (v1 == 0xffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1405b6780_32 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(v2 + (uint64_t)a1->f0x10_8 * 0x8ad0 + 0x8ab8));
    }
    sub_14147e780(v3, a2, 0, a4);
    a1->f0x4_32 = v3->f0x124_32;
    return;
}
