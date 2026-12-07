#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450dfb20.h"

uint64_t sub_1450dfb20(struct s_1450dfb20_0 *a1)
{
    uint64_t rax;
    void *v1;

    v1 = (void *)a1->f0xe0_64;
    if (v1 != NULL) {
        rax = VCALL(v1, 0)(v1, 0x64156488);
        if ((uint8_t)rax != 0) {
            return VCALL(v1, 53)(v1);
        }
    }
    return (rax & 0xffffffffffffff00) | a1->f0xc8_8;
}
