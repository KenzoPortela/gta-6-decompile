#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14028b690.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"

void sub_14028b690(struct s_14028b690_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    struct s_1401e3be0_0 *v1;
    uint128_t v2;
    uint64_t v3;
    struct s_1401e3b80_0 *v4;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[16];

    if (a1 != NULL && a1->f0x10_32 != 0 && a1->f0x156_8 == 2) {
        v1 = (struct s_1401e3be0_0 *)sub_144faf160(a2);
        if (v1 != NULL) {
            v2 = *(uint128_t *)a3;
            v3 = (uint64_t)local_28;
            goto L_b5;
        }
    }
    if (a4 != 0) {
        v4 = (struct s_1401e3b80_0 *)sub_144db7a10(a2);
        if (v4 == NULL) {
            return;
        }
        local_38 = *(uint128_t *)a3;
        sub_1401e3b80(v4, &local_38);
        return;
    }
    v1 = (struct s_1401e3be0_0 *)sub_144faf160(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)a3;
    v3 = (uint64_t)local_48;
L_b5:
    *(uint128_t *)v3 = v2;
    sub_1401e3be0(v1, v3);
    return;
}
