#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f59580.h"
#include "americas/src/sub_story/game/physics/physics_140674cd0.h"
#include "americas/src/sub_story/game/peds/peds_140f595d0.h"

int32_t sub_140f59580(struct s_140f59580_0 *a1, void *a2)
{
    uint64_t rax;
    struct s_140f59580_0 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = a1;
    } else {
        v2 = sub_140674cd0(a1->f0x7d0_32, a1->f0x7d8_64, a2);
        if ((uint8_t)v2 != 0) {
            v1 = (struct s_140f59580_0 *)__clobbered_rcx;
            rax = (v2 & 0xffffffffffffff00) | 1;
        } else {
            rax = sub_140f595d0(a1->f0x34_32, a1->f0x38_64, a2);
            v1 = (struct s_140f59580_0 *)__clobbered_rcx;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((a1 != NULL) & (uint8_t)rax);
}
