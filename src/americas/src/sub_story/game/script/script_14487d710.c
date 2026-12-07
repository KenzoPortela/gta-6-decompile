#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487d710.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/text/text_141be2ff0.h"
#include "americas/src/sub_story/game/task/ai_141cf7840.h"
#include "americas/src/sub_story/game/script/script_14487d850.h"

void sub_14487d710(struct class_146688fa0 *a1)
{
    uint32_t v1, v11;
    void *v2, *v4;
    uint64_t v3, v5, v9, v10;
    struct s_14487d710_32 *v6;
    uint8_t v7;
    int32_t v8;
    bool v12;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = a1->f0x68_32;
    v2 = (void *)a1->f0x70_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                a1->f0x13c_32 = 2;
                return;
            }
            v4 = v4 + 48;
        }
    }
    if ((uint32_t)v3 == v1) {
        a1->f0x13c_32 = 2;
        return;
    }
    v5 = (uint32_t)v3;
    v6 = v2 + v5 * 48;
    v7 = 1;
    do {
        v8 = v6->f0x8_32;
        if (v8 > 3) {
            if (v8 == 4) {
                if (v6->f0x28_8 == 0) {
                    v9 = v6->f0x0_64;
                    *(ptr_u *)local_70 = a1;
                    *(ptr_u *)local_60 = local_70;
                    *(ptr_u *)&local_60[8] = (void *)sub_14487d850;
                    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    *(uint64_u *)&local_70[8] = v9;
                    sub_140242550(local_60);
                    v7 = 0;
                }
                v6->f0x8_32 = 5;
            }
        } else {
            v7 = 0;
        }
        if ((uint32_t)v3 == v1) {
            v10 = v1;
            v11 = v1;
            goto continue_b21;
        }
        v11 = (uint32_t)v3 + 1;
        for (;;) {
            v12 = v11 == v1;
            if (v11 >= v1) {
                if (v12) break;
            } else {
                v10 = v11;
                if (*(uint64_u *)(v2 + v10 * 48) != 0) goto continue_b21;
            }
            v11 = v11 + 1;
        }
        v10 = v1;
        v11 = v1;
    continue_b21:
        v6 = v2 + v10 * 48;
        v3 = v11;
    } while ((uint64_t)v6 != (uint64_t)a1->f0x68_32 * 48 + a1->f0x70_64);
    if ((v7 & 1) == 0) {
        return;
    }
    a1->f0x13c_32 = 2;
    return;
}
