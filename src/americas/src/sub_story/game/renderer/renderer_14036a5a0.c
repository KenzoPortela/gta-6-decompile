#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a5a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"
#include "americas/src/sub_story/game/system/system_145122740.h"

void sub_14036a5a0(struct s_144ede720_0 *a1, struct s_14036a5a0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14036a5e0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_14036a5e0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_14036a5e0(v1, local_c); return;
        }
    }
    return;
}

int32_t sub_14036a5e0(struct s_14036a5e0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_145122740(a2);
    a1->f0xc5_8 = v1;
    return v1;
}
