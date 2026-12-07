#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459bed30.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/stats/stats_141caad00.h"

int8_t sub_1459bed30(struct s_1459bed30_0 *a1)
{
    struct class_1464ecb40 *v1;
    void *v2;
    uint32_t v3;

    if (a1->f0x8c_32 == 0) {
        return 0;
    }
    v1 = (struct class_1464ecb40 *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 1;
    }
    ((struct class_1464ecb40 *)(v1))->sub_1459bedb0();
    if (a1->f0x8c_32 != 0) {
        for (;;) {
            sub_141caad00(((struct s_140d005c0_0 *)(a1->f0x68_64)), ((struct class_1464ecb40 *)(a1->f0x70_64)), *(uint32_u *)a1->f0x90_64);
            v2 = (void *)a1->f0x90_64;
            memmove(v2, ((char *)(v2)) + 4, ((uint64_t)a1->f0x8c_32 << 2) - 4);
            v3 = a1->f0x8c_32;
            a1->f0x8c_32 = v3 - 1;
            if (v3 == 1) {
                return 0;
            }
        }
    }
    return 0;
}

void class_1464ecb40::sub_1459bedb0()
{
    if (this != NULL) {
        sub_1405e70a0(((struct s_1401a8010_35 *)(this))); return;
    }
    return;
}
