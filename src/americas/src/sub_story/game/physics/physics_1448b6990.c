#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b6990.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"

int32_t sub_1448b6990(struct s_1448b6990_0 *a1, uint16_t a2, void *a3)
{
    uint32_t v1;
    uint8_t local_18[8];

    sub_1440a7ce0(*(uint64_u *)(a1->f0x40_64 + 24), local_18, a2);
    v1 = *(uint32_u *)&local_18[4];
    *(uint32_u *)a3 = v1;
    return v1;
}
