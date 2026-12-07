#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_1457cf380(uint32_t a1)
{
    struct s_1457cf380_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_1457cf380_33 *v3;
    void *v7;

    v1 = (struct s_1457cf380_32 *)sub_144eb34d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x118_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14a1e8388;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) <= 0x1ffff && (v6 = v3->f0x30_32, (v5 & v6) == v6)) {
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            sub_140c8c650(v1, 1, 0xffffffff, *(uint32_u *)(v7 + v4 * v3->f0x8_32 + 24), 1, 1, 1);
        }
    }
    return;
}
