#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032a8a0.h"
#include "americas/src/sub_story/game/system/system_14032a920.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"

void sub_14032a8a0(void *a1, uint32_t a2, uint128_t a3)
{
    struct s_14032a8a0_32 *v1;
    uint8_t local_458[48];
    uint8_t local_428[1024];

    sub_144e52aa0(local_458, 0xf0a244ef, local_428, 1024);
    v1 = (struct s_14032a8a0_32 *)sub_1451d3c50(*(uint16_u *)(a1 + ((uint64_t)a2 << 1) + 0x3b778));
    if (v1 != NULL) {
        sub_14032a920(v1->f0x45e_16, a3);
    }
    sub_144e529a0(local_458);
    return;
}
