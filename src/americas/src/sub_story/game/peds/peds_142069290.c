#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142069290.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"

int32_t sub_142069290(struct s_142069290_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = a1->f0x1a8_8;
        v3 = (void *)a1 + 24;
        v4 = 1;
        v5 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            if ((uint8_t)sub_1414a36a0(v2, *(uint8_t *)v3) == 0 && *(uint8_t *)(v3 + 30) != 0) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v4 < v1);
            if (v4 == v1) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v3 = v3 + 52;
            v4 = v4 + 1;
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
