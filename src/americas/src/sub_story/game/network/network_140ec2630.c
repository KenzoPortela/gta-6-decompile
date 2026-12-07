#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140ec2630.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140ec2630(struct s_140ec2630_0 *a1)
{
    sub_140ec2640(a1->f0x8_64, a1); return;
}

void sub_140ec2640(struct s_140ec2640_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = *(uint16_u *)&g_147c2a908;
    if (v1 == 0) {
        a1->f0x8_32 = 0xffffffff;
        return;
    }
    v2 = *(ptr_u *)&g_147c2a900;
    v3 = (uint32_t)v1 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v2 + v4);
        if ((*(uint32_u *)(a2 + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1) {
            sub_144d9dab0(g_147c2a890 + ((int64_t)(int32_t)v5 << 5));
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    a1->f0x8_32 = 0xffffffff;
    return;
}
