#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6dc30.h"
#include "americas/src/sub_story/game/task/ai_142d1bd10.h"
#include "americas/src/sub_story/game/task/ai_142d1bd60.h"

int32_t class_14641ac70::vf1(struct s_142d6dc30_1 *a2)
{
    struct s_142d6dc30_32 *v1, *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_142d6dc30_32 *)a2->f0x410_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   != 2) {
        return 0;
    }
    v2 = (struct s_142d6dc30_32 *)a2->f0x410_64;
    v3 = 0;
    for (;;) {
        if (!(((uint32_t)*(uint8_t *)(((char *)((void *)this)) + (v3 >> 3) + 16) >> (v3 & 7)) & 1)) goto continue_142d6dc86;
        if ((uint8_t)sub_142d1bf30(((void *)(v2->f0x108_64)), ((void *)(v2->f0x110_64)), v3) == 0) {
            return 0;
        }
    continue_142d6dc86:
        v4 = v3 + 1;
        if (v3 != 53) {
            v3 = v4;
        } else {
            break;
        }
    }
    return (v4 & 0xffffffffffffff00) | 1;
}
