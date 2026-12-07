#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fd0b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1406260a0.h"
#include "americas/src/sub_story/game/audio/audio_143c644b0.h"

int8_t sub_140fd0b60(void)
{
    sub_140fd0b70();
    return 1;
}

void sub_140fd0b70(void)
{
    struct s_140fd0b70_32 *v1;
    int32_t v2, v3, v5, v11;
    uint64_t v4;
    void *v6, *v8;
    uint32_t v7, v9, v10;

    v1 = *(ptr_u *)&g_1492db3b8;
    *(uint32_u *)&g_146c291a0 = *(uint32_u *)&g_14abbef40 + 33;
    v2 = v1->f0xc_32;
    v3 = v1->f0x10_32;
    if (((v3 > 0) & (v2 > 0)) != 1) {
        return;
    }
    v4 = 1;
    v5 = 0;
    do {
        v6 = (void *)v1->f0x0_64;
        v7 = (uint32_t)(v4 - 1) & 0x1ffff;
        if (((v6 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v5 = v5 + 1;
            v8 = v6 + v7 * v1->f0x8_32;
            if (*(uint8_t *)(v8 + 6344) == 0) {
                if ((uint8_t)sub_143c64c50(v8) == 0) {
                    VCALL(v8, 0)(v8, 1);
                } else {
                    sub_143c688d0(v8);
                    v9 = *(uint32_u *)(v8 + 6964);
                    v10 = *(uint32_u *)(v8 + 7036);
                    v11 = v9 + v10;
                    if ((v11 == 0) | ((v11 < 0) ^ add_overflow_s32(v9, v10))) {
                        VCALL(v8, 0)(v8, 1);
                    } else {
                        sub_143c69430(v8);
                    }
                }
            }
        }
        if ((int32_t)v4 >= v2) break;
        v4 = (uint32_t)v4 + 1;
    } while (v5 < v3);
    return;
}
