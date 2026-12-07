#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d31c0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"

void *sub_1443d31c0(struct s_1443d31c0_0 *a1, uint32_t a2)
{
    uint16_t v1;

    if (a2 <= 15) {
        v1 = *(uint16_u *)((void *)a1 + ((uint64_t)a2 << 1) + 264);
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            return (void *)(v1 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0));
        }
    }
    return NULL;
}
