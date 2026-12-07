#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141818b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_140dc57f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141818bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/network/network_145229600.h"

void sub_141818b00(uint32_t a1, struct s_141818b00_1 *a2)
{
    struct s_141818b00_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v7, v8, v10;
    struct s_141818b00_33 *v9;
    uint32_t local_34;

    v1 = (struct s_141818b00_32 *)sub_145162130(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = sub_141818bc0(a2);
    v5 = (uint64_t)v2 << 3;
    if ((uint8_t)v4 == 0) {
        v6 = 0;
        for (;;) {
            v7 = *(uint64_u *)(v3 + v6);
            sub_140dc57f0(&local_34, a1);
            sub_141818bf0(v7, local_34, 0);
            v6 = v6 + 8;
            if (v5 == v6) {
                return;
            }
        }
    }
    v8 = 0;
    for (;;) {
        v9 = *(ptr_u *)(v3 + v8);
        sub_140dc57f0(&local_34, a1);
        v10 = sub_145229600(*(uint8_t *)(v9->f0xe0_64 + 285));
        sub_141818bf0(v9, local_34, (uint8_t)v10);
        v8 = v8 + 8;
        if (v5 == v8) break;
    }
    return;
}

int32_t sub_141818bc0(struct s_141818bc0_0 *a1)
{
    struct s_141818bc0_32 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141818bc0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return sub_1426176e0(0);
    }
    return sub_1426176e0(v1->f0x60_64);
}
