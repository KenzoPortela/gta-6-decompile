#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414c4c10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

int8_t class_14661fc30__vf11(uint64_t a1, struct s_1414c4c10_1 *a2)
{
    return sub_1414c4c20(a2->f0x8_64);
}

int8_t sub_1414c4c20(struct s_1414c4c20_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    void *v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x348_64;
        if (v2 != NULL) {
            VCALL(v2, 11)(v2,   &rax);
        }
        v1 = (a1->f0x11ca_8 & 0x10) >> 4;
    }
    return v1;
}
