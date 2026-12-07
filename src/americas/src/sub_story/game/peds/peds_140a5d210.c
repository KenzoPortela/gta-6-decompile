#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5d210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_140a5d040.h"
#include "americas/src/sub_story/game/peds/peds_140a5d810.h"

void sub_140a5d210(struct s_140a5d210_0 *a1, uint32_t a2)
{
    struct s_140a5d210_32 *v1;
    struct s_140a5d210_33 *v2, *v3;
    uint32_t v4, v8, v9;
    uint8_t v5;
    uint64_t v6;
    struct s_140a5d210_34 *v7;

    v1 = (struct s_140a5d210_32 *)sub_140a5d810(a1->f0x8_64, a1->f0x10_16, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140a5d210_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 0) {
        return;
    }
    v3 = (struct s_140a5d210_33 *)v1->f0x8_64;
    v4 = a1->f0x1c_32;
    v5 = a1->f0x28_32;
    if (v4 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v4 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v9 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    }
    VCALL(v3, 2)(v3, v6, a2, v5 & 1, a1);
    *(uint8_t *)(v1->f0x8_64 + 8) = 1;
    return;
}
