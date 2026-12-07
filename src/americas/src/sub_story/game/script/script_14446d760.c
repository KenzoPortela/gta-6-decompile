#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14446d760.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/weapons/weapons_1412d1040.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

void sub_14446d760(uint32_t a1, void *a2)
{
    struct s_14446d760_32 *v1;
    struct s_14446d760_33 *v2;
    uint16_t v3;
    struct s_14446d760_34 *v4, *v6;
    uint64_t v5;
    uint32_t local_2c;

    if (*(uint64_u *)a2 == 0) {
        return;
    }
    v1 = (struct s_14446d760_32 *)sub_140203e00();
    v2 = (struct s_14446d760_33 *)sub_143307f40(v1->f0x2c8_64, v1->f0x2d0_16, a1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_16;
    v4 = *(ptr_u *)a2;
    if (v4 != NULL) {
        if (v4->f0xc_32 >= v3) {
            v4->f0x8_32 = v3;
            goto L_b6;
        }
    }
    sub_1414a2360(a2, sub_140aeb590(v3, v3, &g_14abc4288));
L_b6:
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)a2;
            local_2c = *(uint32_u *)(v2->f0x10_64 + (v5 << 2));
            sub_1453c7f30(v6, (uint32_t)v5, &local_2c);
            v5 = v5 + 1;
        } while (v3 != v5);
    }
    return;
}
