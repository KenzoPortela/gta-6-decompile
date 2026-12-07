#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b6280.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14554c590.h"

void *sub_1459b6280(void *a1, int32_t a2)
{
    void *v1;

    v1 = a1 + (int64_t)a2 * 112;
    if (*(uint64_u *)(v1 + 96) == 0) {
        return a1;
    }
    *(uint16_u *)(v1 + 153) = 256;
    *(uint8_t *)(v1 + 155) = 1;
    return ((uint64_t (*)(FD_ANYARGS))sub_14554c590)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2472), a1);
}
