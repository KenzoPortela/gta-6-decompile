#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140051ee0.h"

uint64_t sub_140051ee0(struct s_140051ee0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(((uint8_t)a2 & 0x40) != 0 && a1 != NULL), 0)) {
        v1 = a1->f0x34_8;
        v2 = (a2 & 0xffffffffffffff00) | v1;
        if ((v1 & 1) != 0) {
            return sub_140051f00(a1->f0x18_64, v2);
        }
    }
    return 0;
}

uint64_t sub_140051f00(void *a1, uint64_t a2)
{
    bool v1;
    void *v2;

    v1 = ((uint8_t)a2 & 2) == 0;
    if ((v1 & ((uint8_t)a2 ^ 1)) == 0) {
        if (a1 != NULL) {
            v2 = (void *)VCALL(a1, 15)(a1, v1);
            if (v2 != NULL) {
                return VCALL(v2, 11)(v2);
            }
        }
    }
    return 0;
}
