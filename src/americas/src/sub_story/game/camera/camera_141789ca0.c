#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141789ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

int32_t sub_141789ca0(struct s_141789ca0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rax;
    bool v1;
    uint8_t local_18[9];

    v1 = a2 == NULL;
    if (!v1) {
        *(uint64_u *)local_18 = a1->f0x8_64;
        *(uint8_t *)&local_18[8] = a3;
        rax = VCALL(a2, 17)(a2, local_18);
        a1 = (struct s_141789ca0_0 *)__clobbered_rcx;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((v1 | (uint8_t)rax) & 1);
}
