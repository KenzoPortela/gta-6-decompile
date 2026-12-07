#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407e0b30.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"

void sub_1407e0b30(struct s_1407e0b30_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v4;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0xffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 != NULL) {
        v3 = *(ptr_u *)(v2 + (uint64_t)a1->f0x10_8 * 0x8ad0 + 0x8ab8);
        if (v3 != NULL) {
            v4 = v3 + v1 * *(uint32_u *)&g_14ab73a88;
            VCALL(v4, 10)(v4, 1);
        }
    }
    a1->f0x0_32 = 0xffff;
    return;
}
