#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141feacf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"

int8_t sub_141feacf0(uint32_t a1)
{
    uint8_t v1;
    struct s_141feacf0_32 *v2;
    uint32_t v3, v4;
    void *v5, *v6, *v7, *v8;
    struct s_141feacf0_34 *v9;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = 0;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = 0;
        } else {
            v5 = (void *)v2->f0x0_64;
            if (v5 == NULL) {
                v1 = 0;
            } else {
                v6 = v5 + v3 * v2->f0x8_32;
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v6 + 32) + 612)) == 0) {
                    v1 = 0;
                } else {
                    v7 = v6 + 156;
                    v8 = (void *)sub_145009180(*(uint32_u *)v7);
                    if (v8 != NULL) {
                        if ((uint8_t)sub_1452ec100(v8, 1) != 0) {
                            return 0;
                        }
                    }
                    v9 = (struct s_141feacf0_34 *)sub_1450f21c0(*(uint32_u *)v7);
                    if (v9 != NULL) {
                        v9 = (struct s_141feacf0_34 *)sub_144ead4e0(v9->f0x8_64, v9->f0x28_64);
                        if ((uint8_t)(uint64_t)v9 != 0) {
                            return 0;
                        }
                    }
                    v1 = 1;
                }
            }
        }
    }
    return v1;
}
