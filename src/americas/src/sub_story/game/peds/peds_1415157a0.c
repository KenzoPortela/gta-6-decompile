#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1415157a0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1409750a0.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/network/network_1411cc8d0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

void sub_1415157a0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147c324a8 != 0) {
        v1 = 0;
        do {
            sub_1415157e0(*(uint64_u *)(*(uint64_u *)&g_147c324a0 + (v1 << 3)) + 0x7680);
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&g_147c324a8);
    }
    return;
}

void sub_1415157e0(struct s_1415157e0_0 *a1)
{
    sub_141515800((void *)a1 + 0x227e8, a1->f0x22818_32); return;
}

void sub_141515800(struct s_141515800_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_141515850_0 *v2;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_141515850_0 *)sub_144eae960(*(uint64_u *)*(uint64_u *)&g_149975a58);
        sub_141515850(v2, v1, a1->f0x8_64, a2);
        a1->f0x4_32 = 0;
    }
    return;
}

void sub_141515850(struct s_141515850_0 *a1, uint32_t a2, struct s_144eae720_0 *a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_141515850_32 *v3;
    struct s_141515850_33 *v4;
    uint16_t local_32;

    if (a2 == 0) {
        return;
    }
    if (a1->f0x0_32 + *(uint32_u *)((uint64_t)a1 + 0x101d14) - a1->f0x4_32 < a2) {
        return;
    }
    v1 = a2;
    local_32 = 0;
    v2 = (v1 << 3) + (v1 << 5);
    do {
        v3 = (struct s_141515850_32 *)sub_144eae720(a3);
        if (v3 == NULL) goto continue_b7;
        v4 = (struct s_141515850_33 *)v3->f0x0_64;
        if (v4 == NULL || v4->f0x74_16 == 0xffff) {
            sub_140c4d640(a1, v3, a4, &local_32);
            sub_140c4d880(a1, local_32, v3);
        } else {
            sub_1411cc970(sub_1451c6b80(v4, v3->f0x10_32), a4);
        }
    continue_b7:
        a3 = (void *)a3 + 40;
        v2 = v2 - 40;
    } while (v2 != 0);
    return;
}
