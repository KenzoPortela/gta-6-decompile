#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/network/network_1412e4550.h"

void class_1466861c0::vf7()
{
    sub_1402b5a90(((struct class_146688960 *)(((char *)((void *)this)) + 448))); return;
}

void sub_1402b5a90(struct s_1402b5a90_0 *a1)
{
    struct s_1402b5a90_33 *v1;

    if (*(int8_t *)(a1->f0x8_64 + 694) <= -1) {
        v1 = (struct s_1402b5a90_33 *)a1->f0x378_64;
        if (v1 != NULL) {
            if ((v1->f0x6c_32 & 0x409) == 1024) {
                sub_1412e4550(a1); return;
            }
        }
    }
    return;
}
