#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403928d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_1403928d0(uint64_t a1, struct s_1452bfb50_0 *a2, uint64_t a3)
{
    sub_1403928e0(a2, a3); return;
}

void sub_1403928e0(struct s_1452bfb50_0 *a1, uint64_t a2)
{
    struct s_1403928e0_32 *v1;
    uint32_t v2;
    float v3;
    uint8_t v4;
    uint8_t local_9;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1403928e0_32 *)sub_144edcaf0(a2);
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        if (v2 == 5) {
            v3 = v1->f0x0_f32;
            v4 = 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3);
        } else {
            v4 = 0;
        }
    } else {
        v4 = 1;
    }
    local_9 = v4;
    sub_1452bfb50(a1, &local_9);
    return;
}
