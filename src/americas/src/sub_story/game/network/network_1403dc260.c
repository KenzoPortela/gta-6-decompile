#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403dc260.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a3b20.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_1403dc260(struct s_1450a3b20_0 *a1, struct s_1452bfb50_0 *a2, struct s_1403dc270_2 *a3)
{
    sub_1403dc270(a1, a2, a3); return;
}

void sub_1403dc270(struct s_1450a3b20_0 *a1, struct s_1452bfb50_0 *a2, struct s_1403dc270_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint8_t local_15;
    uint8_t local_14[4];

    if (a2 == NULL) {
        return;
    }
    sub_1450a3b20(a1, 0xf03e8f9f, &local_15);
    v1 = a3->f0x149c_32;
    if (v1 != 0) {
        if (v1 - 1 < 4) {
            sub_1452bfb50(a2, &local_15);
            return;
        }
        v2 = (void *)a3 + 5264;
        if ((uint8_t)sub_140a422f0(sub_144e2d5a0(v2, a3->f0x8_64 & 0xfffffffffffffff0, local_14, 0, 0)) != 0) {
            sub_1452bfb50(a2, &local_15);
            return;
        }
    }
    local_15 = 0;
    sub_1452bfb50(a2, &local_15);
    return;
}
