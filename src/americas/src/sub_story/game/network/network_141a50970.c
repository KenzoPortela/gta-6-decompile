#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a50970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_141a50970(struct s_141a509c0_1 *a1, struct s_141a50970_1 *a2, struct s_141a509c0_2 *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 != NULL && a2->f0x30_8 == 3), 0)) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v1) != 0) {
            sub_141a509c0(*(uint64_u *)(sub_144da6540(v1) + 4264), a1, a3); return;
        }
    }
    return;
}

void sub_141a509c0(struct s_141a509c0_0 *a1, struct s_141a509c0_1 *a2, struct s_141a509c0_2 *a3)
{
    struct s_140c24aa0_0 *v1;
    uint8_t v2, v5;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_140c24aa0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!((a2->f0x11cb_8 & 2) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a2->f0x338_32;
        a3 = (struct s_141a509c0_2 *)(v3 < a2->f0x330_16 ? (uint64_t)v3 * 20 + a2->f0x328_64 : 0);
        v2 = (a3->f0xc_32 == 1) << 1;
    }
    a1->f0x10_8 = (a1->f0x10_8 & 0xfd) | v2;
    v4 = sub_14089e730(a1, 1, ((uint64_t)a3 & 0xffffffffffffff00) | 1, 0, 0, 1);
    v5 = (a1->f0x10_8 & 0xfe) | (uint8_t)v4;
    a1->f0x10_8 = v5;
    a1->f0x10_8 = (v5 & 0xfb) | ((sub_140c24aa0(v1) != 0) << 2);
    return;
}
