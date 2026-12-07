#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d27550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void *sub_145d27550(struct s_145d27550_0 *a1, uint8_t a2, uint8_t a3)
{
    bool v1;
    uint8_t v2, v3;
    void *v4, *v5;
    uint64_t v6, v7, v8, v10;
    struct s_145d27550_34 *v9;

    v1 = a2 == 0;
    if (!v1) {
        if ((uint8_t)sub_140887bf0(a1) != 0) {
            v2 = a1->f0x1_8;
            goto L_b3;
        }
    }
    if (a3 == 0) {
        return NULL;
    }
    v3 = a1->f0x1_8;
    v2 = v3;
    if (v3 == (uint8_t)sub_140887bf0(a1)) {
        return NULL;
    }
L_b3:
    if (v2 == 0) {
        return NULL;
    }
    v4 = (void *)a1 + 16;
    v5 = NULL;
    v6 = (uint64_t)((uint32_t)v2 << 7) * 3;
    for (;;) {
        if (v1 || (*(uint8_t *)(v4 + 226) & 4) == 0) {
            if (a3 == 0) goto L_b8;
            if ((*(uint8_t *)(v4 + 226) & 4) != 0) goto L_b8;
        }
        if (v5 != NULL) {
            v7 = VCALL(v5, 3)(v5);
            if ((int32_t)v7 <= ((int32_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)) {
                v8 = VCALL(v5, 3)(v5);
                if ((uint32_t)v8 != ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)) {
                    v5 = v4;
                } else if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)(v5 + 336) + 12), 3) != 0) {
                    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)(v4 + 336) + 12), 3) != 0) {
                        v9 = (struct s_145d27550_34 *)((void * (*)(FD_ANYARGS))sub_1405e46f0)(*(uint32_u *)(v4 + 280), 3);
                        if (v9 != NULL) {
                            v5 = (uint8_t)sub_144e23920(v9->f0x9c_32) != 0 ? v4 : v5;
                        }
                    }
                }
            }
        } else {
            v5 = v4;
        }
    L_b8:
        v4 = v4 + 384;
        v10 = v6 - 384;
        if (v6 == 384) {
            return v5;
        }
        v6 = v10;
    }
}
