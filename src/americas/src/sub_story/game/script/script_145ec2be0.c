#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec2be0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/script/script_14174b070.h"
#include "americas/src/sub_story/game/text/text_141be6c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ec2be0(struct s_145ec2be0_0 *a1, struct s_145ec2be0_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = v2 * 48 + (uint64_t)v1;
    if (v3 != (uint64_t)a2) {
        *(uint128_u *)a2 = *(uint128_u *)v3;
        a2->f0x10_32 = *(uint32_u *)(v3 + 16);
        a2->f0x14_32 = *(uint32_u *)(v3 + 20);
        a2->f0x18_64 = *(uint64_u *)(v3 + 24);
        sub_141be6d10((void *)a2 + 32, v3 + 32);
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    v4 = v1 + v2 * 48;
    sub_14174b070(v4 + 32);
    v5 = v4 + 40;
    v6 = *(uint64_u *)v5;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)v5 = 0;
    return;
}
