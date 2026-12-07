#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ed780.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

int32_t sub_1442ed780(struct s_1442ed780_0 *a1, void *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0x56f30b68)   != 0) {
        *(uint32_u *)a1->f0x0_64 = *(uint32_u *)(a2 + ((uint64_t)*(uint8_t *)a1->f0x8_64 << 2) + 8);
        *(uint8_t *)a1->f0x10_64 = 1;
    }
    return 0;
}
