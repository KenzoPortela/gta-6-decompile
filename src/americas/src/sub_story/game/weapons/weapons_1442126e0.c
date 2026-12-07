#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442126e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_144201b70.h"
#include "americas/src/sub_story/game/weapons/weapons_1442125e0.h"

void sub_1442126e0(struct s_1442126e0_0 *a1)
{
    uint32_t v1;

    if (a1->f0xc_32 == 0) {
        v1 = a1->f0xa4_32;
        if ((uint8_t)sub_140006170(v1) == 0) {
            return;
        }
    }
    sub_144212720((void *)a1 + 112); return;
}

float sub_144212720(struct s_144212720_0 *a1)
{
    uint64_t v1;
    struct s_144212720_32 *v2;
    void *v3, *v4;

    if (a1->f0x64_32 == 0) {
        return 0.0f;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a1->f0x38_64 + (v1 << 3));
        v3 = *(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v2->f0xc_32 - 1) << 3)) + 8);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3)   != 0) break;
        v4 = *(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v2->f0xc_32 - 1) << 3)) + 8);
        if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 7))(v4)) > 1e-6f) break;
        v1 = v1 + 1;
        if (v1 >= a1->f0x64_32) {
            return 0.0f;
        }
    }
    return sub_144202440(a1->f0x38_64, a1->f0x68_64, (uint32_t)v1);
}
