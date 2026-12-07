#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140070d00.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"

uint64_t sub_140070d00(struct s_140070d00_0 *a1)
{
    struct s_140070d00_32 *v1, *v6;
    uint64_t v2, v8, v11, v12;
    void *v3;
    struct s_140070d00_34 *v4;
    struct s_140070d00_35 *v5;
    uint32_t v7, v9;
    bool v10;

    a1->f0xc56_8 = a1->f0xc56_8 & 0xfe;
    v1 = (struct s_140070d00_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (((a1->f0xc59_8 | a1->f0xc58_8) & 1) != 0) {
            if (v1->f0x40_16 != 0) {
                v2 = 0;
                v3 = (void *)a1 + 8;
                do {
                    if (*(uint32_u *)(*(uint64_u *)(v1->f0x38_64 + (v2 << 3)) + 12) != 0) goto continue_b5;
                    v4 = (struct s_140070d00_34 *)sub_144ed1510(*(uint32_u *)v3);
                    if (v4 == NULL) goto continue_b5;
                    v5 = (struct s_140070d00_35 *)v4->f0x90_64;
                    if (v5 == NULL) goto continue_b5;
                    if ((uint8_t)sub_144de57e0(v5->f0x370_64, v5->f0x378_16, 5) == 0) goto continue_b5;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 5))(v4)   != 0) {
                        a1->f0xc56_8 = a1->f0xc56_8 | 1;
                        goto L_b12;
                    }
                continue_b5:
                    v2 = v2 + 1;
                    v3 = v3 + 12;
                } while (v2 < v1->f0x40_16);
            }
        }
    }
L_b12:
    v6 = (struct s_140070d00_32 *)a1->f0x0_64;
    if ((v6->f0x5b_8 & 2) == 0) {
        return (uint64_t)v6;
    }
    v6 = (struct s_140070d00_32 *)sub_144e98420(a1);
    if ((uint32_t)(uint64_t)v6 == 0) {
        return (uint64_t)v6;
    }
    v7 = *(uint32_u *)&g_149df2490;
    v8 = *(uint32_u *)&g_149df2494;
    for (;;) {
        if ((uint32_t)v8 == v7) {
            return v8;
        }
        v9 = atomic_cas32((uint64_t)&g_149df2494, (uint32_t)v8, (uint32_t)(v8 + 1));
        v10 = (uint32_t)v8 == v9;
        v11 = v10 ? v8 : (uint64_t)v9;
        if ((uint32_t)v8 != v9) {
            v8 = v11;
        } else {
            break;
        }
    }
    v12 = (uint32_t)v11;
    *(uint32_u *)(g_149df2498 + (v12 << 2)) = (uint32_t)(uint64_t)v6;
    return v12;
}
