#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fc4730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"

uint64_t sub_141fc4730(struct s_141fc4730_0 *a1)
{
    struct s_141fc4730_0 *v1;
    uint32_t v2, v4, v5;
    struct s_141fc4730_32 *v3;

    for (;;) {
        if ((a1->f0x0_32 & 0xfffffffb) != 0 || a1->f0x48_16 != 1) break;
        v1 = (struct s_141fc4730_0 *)sub_140c5f790(*(uint32_u *)a1->f0x40_64);
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    v2 = a1->f0x78_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14a943ce0;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    return 0;
}
