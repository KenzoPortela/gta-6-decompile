#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145318210.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/physics/physics_145318280.h"

int8_t sub_145318210(struct s_145318210_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t v5;
    bool v6;

    if ((uint8_t)sub_145318280(a1->f0x8_64 & 0xfffffffffffffff0, a2) == 0) {
        return 0;
    }
    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 * 24 - 24;
        v4 = 0;
        v5 = (uint64_t)v1 * 3;
        for (;;) {
            v6 = *(uint32_u *)(v2 + v4 + 20) == a2;
            v5 = v6;
            if (__builtin_expect(!!(v6), 1)) {
                return v5;
            }
            if (v3 == v4) {
                return v5;
            }
            v4 = v4 + 24;
        }
    }
    return 0;
}
