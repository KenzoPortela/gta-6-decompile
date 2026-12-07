#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420c4250.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/script/script_141970b20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"

int8_t sub_1420c4250(struct s_1420c4250_0 *a1)
{
    struct s_1420c4250_32 *v1;
    struct s_1420c4250_33 *v2;
    uint32_t v3;
    struct s_1420c4250_34 *v4;
    struct s_1420c4250_35 *v5;
    uint128_t v6;
    uint8_t local_c[4];

    v1 = (struct s_1420c4250_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420c4250_33 *)v1->f0x10_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if (sub_144dd7510(v3) == 0) {
        return 0;
    }
    v4 = (struct s_1420c4250_34 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        v5 = (struct s_1420c4250_35 *)sub_144edcaf0(v4);
        if ((void *)&v4->f0x1490_64 != v5) {
            v4->f0x1490_64 = v5->f0x0_64;
            v4->f0x1498_64 = v5->f0x8_64;
        }
        v6 = sub_144e2d5a0(v5, v4->f0x8_64 & 0xfffffffffffffff0, local_c, 0, 0);
        v4->f0x14a0_32 = v6;
        return 1;
    }
    return 0;
}
