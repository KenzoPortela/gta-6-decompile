#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145750860.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"

int32_t sub_145750860(struct s_145750860_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_1457508a0_1 *v4;

    v1 = (a1->f0x158_32 >> 18) & 1;
    v2 = a1->f0xd0_32;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & a2);
    if (a1->f0x68_32 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1457508a0_1 *)a1->f0x20_64;
    }
    return sub_1457508a0((uint32_t)((int32_t)(v2 << 7) >> 25), v4, v3);
}

int32_t sub_1457508a0(uint32_t a1, struct s_1457508a0_1 *a2, uint32_t a3)
{
    uint64_t rax;
    uint32_t v1, v2;

    if (a1 == 2) {
        v1 = a3;
    } else if (a1 == 5) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        if (__builtin_expect(!!(a1 == 4 && a2 != NULL), 0)) {
            v2 = a2->f0xd0_32;
            if ((v2 & 0x7ff) == 447) {
                return sub_140c39da0((uint32_t)((int32_t)(v2 << 7) >> 25));
            }
        }
        v1 = 0;
    }
    return v1;
}
