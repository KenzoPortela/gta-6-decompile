#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ac140.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1436294a0.h"

int8_t sub_1438ac140(struct class_146519000 *a1)
{
    uint32_t v1;

    sub_143629580((void *)a1 + 1480, a1->f0x10_64);
    v1 = a1->f0x5cc_32;
    if (v1 == 3) {
        a1->f0x64a_8 = a1->f0x64a_8 & 0xfd;
    } else {
        if (v1 != 2) {
            return 0;
        }
        a1->f0x64a_8 = a1->f0x64a_8 | 2;
    }
    return 1;
}
