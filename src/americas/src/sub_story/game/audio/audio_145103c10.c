#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145103c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_14488ecf0.h"

void sub_145103c10(struct s_145103c10_0 *a1, void *a2)
{
    struct s_145103c10_32 *v1;
    uint64_t v2, v3;
    struct s_14488ecf0_0 *v4, *v5;
    uint64_t local_20;

    sub_14023e330(a1->f0x93c_32, a1->f0x940_64, &local_20, a1->f0x9a8_32, 1, 0, 1, 0);
    v1 = (struct s_145103c10_32 *)local_20;
    if (v1 != NULL) {
        sub_1402499a0(a1, &local_20, v1->f0x320_32, 1, 0);
        v2 = local_20;
        *(uint64_u *)a2 = v2;
        if (v2 != 0) {
            return;
        }
    }
    sub_1402499a0(a1, &local_20, 0x7106ba11, 1, 0);
    v3 = local_20;
    *(uint64_u *)a2 = v3;
    if (v3 != 0) {
        return;
    }
    sub_1402499a0(a1, &local_20, 0xac126d4e, 1, 0);
    v4 = (struct s_14488ecf0_0 *)local_20;
    *(ptr_u *)a2 = v4;
    if (v4 != NULL) {
        if ((uint8_t)sub_14488ecf0(v4) != 0) {
            return;
        }
    }
    sub_1402499a0(a1, &local_20, 0xdcc70dda, 1, 0);
    v5 = (struct s_14488ecf0_0 *)local_20;
    *(ptr_u *)a2 = v5;
    if (v5 != NULL) {
        if ((uint8_t)sub_14488ecf0(v5) != 0) {
            return;
        }
    }
    sub_1402499a0(a1, &local_20, 0xb80c6ae8, 1, 0);
    *(uint64_u *)a2 = local_20;
    return;
}
