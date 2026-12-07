#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d2dc0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"

int32_t sub_1443d2dc0(uint8_t a1, uint16_t a2)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1 * 0x8ad0 + 0x8ac0);
    if (v1 == NULL) {
        return 0;
    }
    return *(uint32_u *)(v1 + a2 * *(uint32_u *)&g_14ab73a8c);
}
