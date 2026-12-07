#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ce220.h"
#include "americas/src/sub_story/game/system/system_14032a8a0.h"
#include "americas/src/sub_story/game/system/system_14032a920.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"

void sub_1420ce220(struct s_1420ce220_0 *a1, uint128_t a2)
{
    struct s_1420ce220_32 *v1;
    struct s_1420ce220_33 *v2;
    uint8_t local_448[48];
    uint8_t local_418[1024];

    sub_144e52aa0(local_448, 0xf0a244ef, local_418, 1024);
    v1 = (struct s_1420ce220_32 *)sub_1451d3c50(a1->f0x3b78a_16);
    if (v1 != NULL) {
        sub_14032a920(v1->f0x45e_16, a2);
    }
    v2 = (struct s_1420ce220_33 *)sub_1451d3c50(a1->f0x3b78e_16);
    if (v2 != NULL) {
        sub_14032a920(v2->f0x45e_16, a2);
    }
    sub_144e529a0(local_448);
    return;
}
