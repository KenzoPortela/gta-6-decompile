#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429de920.h"

int8_t sub_1429de920(struct s_1429de940_0 *a1, void *a2)
{
    if ((uint8_t)sub_1429de940(a1) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
    }
    return 1;
}

int32_t sub_1429de940(struct s_1429de940_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        if ((a1->f0xb4_32 & 0x3e) == 10) {
            return 1;
        }
    } else if (v1 == 3 || v1 == 2) {
        if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
            return 1;
        }
    }
    return 0;
}
