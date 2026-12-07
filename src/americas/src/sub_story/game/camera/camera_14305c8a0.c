#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14305c8a0.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_145002750.h"

void sub_14305c8a0(struct s_14305c8a0_0 *a1, uint32_t a2)
{
    struct s_145002750_0 *v1;
    uint64_t v2;

    if (a1->f0xb4_8 != 0) {
        a1->f0xb0_32 = a2;
        return;
    }
    if (a1->f0xb0_32 == a2) {
        return;
    }
    if (a1->f0x2c_32 != 0) {
        v1 = (void *)a1 + 48;
        v2 = 0;
        do {
            sub_145002750(v1, a2);
            v2 = v2 + 1;
            v1 = (void *)v1 + 16;
        } while (v2 < a1->f0x2c_32);
    }
    a1->f0xb0_32 = a2;
    return;
}
