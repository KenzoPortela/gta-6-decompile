#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d2df0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"

void sub_1443d2df0(uint8_t a1, uint16_t a2, uint32_t a3)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1 * 0x8ad0 + 0x8ac0);
    if (v1 != NULL) {
        *(uint32_u *)(v1 + a2 * *(uint32_u *)&g_14ab73a8c + 4) = a3;
    }
    return;
}
