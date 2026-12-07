#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417374a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/script/script_140882080.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_141737670.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145b2b9d0.h"

void sub_1417374a0(struct s_1417374a0_0 *a1, struct s_1417374a0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v13;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9, v12;
    struct s_1417374a0_32 *v11;
    struct s_143024d70_1 *v14;

    if (a1 == NULL || a2 == NULL) {
        return;
    }
    v1 = a2->f0x7d0_32;
    v2 = (void *)a2->f0x7d8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 7184;
    v7 = (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf) * 448;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = v2 + v9;
            v11 = (struct s_1417374a0_32 *)sub_141737670(*(uint32_u *)(v10 + 36), *(uint64_u *)(v10 + 40));
            if (v11 != NULL) {
                v12 = sub_144f3a220(v11->f0x100_32);
                if ((uint8_t)sub_143022410(a1->f0x7d0_32, a1->f0x7d8_64, v11, v12) == 0) {
                    sub_143025110(a1, v11);
                }
            }
            if (v4 == v3) {
                v13 = v3;
            } else {
                v13 = v4 + 1;
                for (;;) {
                    if (v13 >= v3) {
                        if (v13 == v3) {
                            v13 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 7184 + (v13 & 0xf)))) break;
                    v13 = v13 + 1;
                }
            }
            v9 = (uint64_t)(v13 >> 4) * 7184 + (v13 & 0xf) * 448 + 16;
            if (v9 == v8) break;
            v4 = v13;
        }
    }
    v14 = (struct s_143024d70_1 *)sub_140882080((void *)a2 + 48);
    if (v14 != NULL) {
        if ((uint8_t)sub_145b2b9d0(a1->f0x34_32, a1->f0x38_64, v14) == 0) {
            sub_143024d70(a1, v14); return;
        }
    }
    return;
}
