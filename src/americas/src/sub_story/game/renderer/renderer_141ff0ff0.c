#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_141ff0ff0(uint32_t a1)
{
    uint64_t v1, v8, v9, v11;
    struct s_141ff0ff0_32 *v2;
    struct s_141ff0ff0_33 *v3;
    uint32_t v4;
    uint16_t v5, v10;
    void *v6, *v7, *v12;

    v1 = sub_144f3aef0(a1);
    v2 = (struct s_141ff0ff0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141ff0ff0_33 *)v2->f0x478_64;
    if (((v3 == NULL) | (v1 == 0)) != 0) {
        return;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = v3->f0x28_16;
    v6 = (void *)(v1 + 16);
    if (v5 == 0) {
        sub_145478af0(v6, 241, v4); return;
    }
    v7 = (void *)v3->f0x20_64;
    v8 = (uint64_t)v5 << 2;
    v9 = 0;
    for (;;) {
        if (*(uint32_u *)(v7 + v9) != 0xa34b1939) goto continue_141ff1058;
        sub_145478af0(v6, 239, v4);
        v10 = v3->f0x28_16;
        if (v10 == 0) {
            sub_145478af0(v6, 241, v4); return;
        }
        v7 = (void *)v3->f0x20_64;
        v11 = v10;
        break;
    continue_141ff1058:
        v9 = v9 + 4;
        if (v8 == v9) {
            v11 = v5;
            break;
        }
    }
    v12 = v7 + (v11 << 2);
    while (*(uint32_u *)v7 != 0x5c538ea2) {
        v7 = v7 + 4;
        if (v7 == v12) {
            sub_145478af0(v6, 241, v4); return;
        }
    }
    sub_145478af0(v6, 240, v4);
    sub_145478af0(v6, 241, v4); return;
}
