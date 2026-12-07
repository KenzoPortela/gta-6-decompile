#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4e650.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/network/network_141a4e720.h"
#include "americas/src/sub_story/game/peds/peds_141c349b0.h"
#include "americas/src/sub_story/game/peds/peds_141c34b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"

void sub_141a4e650(struct s_141a4e650_0 *a1)
{
    void *v1;
    uint64_t v2, v5;
    uint16_t v3;
    struct s_141c34b00_0 *v4;
    uint32_t local_34;
    uint8_t local_30[16];

    a1->f0x7a_32 = 256;
    a1->f0x7e_8 = 0;
    a1->f0x28_16 = 0;
    v1 = (void *)a1 + 16;
    a1->f0x18_8 = 1;
    local_34 = 0x5c6a2490;
    v2 = sub_144d9c140(4, 4);
    *(uint64_u *)&local_30[8] = v2;
    *(uint64_u *)local_30 = 0x100000001;
    *(uint32_u *)v2 = 0xb2f35c25;
    sub_141a4e720((void *)a1 + 24, &local_34, local_30);
    if (a1->f0x18_8 == 0) {
        v3 = a1->f0x28_16;
        if (v3 != 0) {
            v4 = (struct s_141c34b00_0 *)a1->f0x20_64;
            sub_141c34b00(v4, (void *)v4 + (uint64_t)v3 * 24, v3);
        }
        a1->f0x18_8 = 1;
    }
    sub_141c349b0(v1);
    sub_1451e8820(a1);
    a1->f0x6c_32 = 0;
    *(uint32_u *)&local_30[4] = 0;
    v5 = *(uint64_u *)&local_30[8];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    return;
}
