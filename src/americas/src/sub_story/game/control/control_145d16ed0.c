#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145d16ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

void sub_145d16ed0(struct s_145d16ed0_0 *a1, void *a2)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4, v5;
    struct s_145d16ed0_33 *v6;
    struct s_145d16ed0_34 *v7;

    if (__builtin_expect(!!((a1->f0xae_8 & 2) != 0), 0)) {
        *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
    }
    v1 = *(ptr_u *)&g_146dd5860;
    v2 = a1->f0x58_16;
    if (v2 >= (uint16_t)*(uint8_t *)(v1 + 125)) {
        *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
        return;
    }
    if (*(uint8_t *)(v1 + 129) != 1 || v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x50_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(*(uint64_u *)(v3 + v5) + 8);
        if (v6 == NULL) goto continue_b8;
        v7 = (struct s_145d16ed0_34 *)sub_144e59150(v6->f0x9c_32);
        if (v7 != NULL) {
            if (((uint32_t)*(uint16_u *)(sub_144ef6450(v7->f0x15c_16) + 116) & 0x160) != 0) break;
        }
    continue_b8:
        v5 = v5 + 8;
        if (v4 == v5) {
            return;
        }
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
    return;
}
